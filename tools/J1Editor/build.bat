@echo off
setlocal EnableExtensions
cd /d "%~dp0" || goto :fail

set "CLEAN_VENV=0"
set "NO_PAUSE=0"
for %%A in (%*) do (
    if /I "%%~A"=="--clean"    set "CLEAN_VENV=1"
    if /I "%%~A"=="clean"      set "CLEAN_VENV=1"
    if /I "%%~A"=="--no-pause" set "NO_PAUSE=1"
)

call :banner

set "BUILD_DIR=%~dp0Builds"
set "VENV_DIR=%BUILD_DIR%\.buildenv"
set "LOG_FILE=%BUILD_DIR%\build_log.txt"
set "OUT_EXE=%BUILD_DIR%\dist\J1 Editor.exe"
set "VPY=%VENV_DIR%\Scripts\python.exe"

set "PYTHONNOUSERSITE=1"
set "PIP_DISABLE_PIP_VERSION_CHECK=1"

REM Locate Python 3
set "PY="
where py >nul 2>&1 && py -3 -c "import sys; sys.exit(0 if sys.version_info >= (3, 9) else 1)" >nul 2>&1 && set "PY=py -3"
if not defined PY (
    where python >nul 2>&1 && python -c "import sys; sys.exit(0 if sys.version_info >= (3, 9) else 1)" >nul 2>&1 && set "PY=python"
)
if not defined PY (
    echo [ERROR] Python 3.9+ was not found. Install it from python.org and try again.
    goto :fail
)

REM Verify required project inputs
for %%F in (
    "src\main.py"
    "game.ico"
    "Juiced1_FileNames.list"
    "src\jfs_studio\jmod.txt"
) do (
    if not exist "%%~F" (
        echo [ERROR] Missing required file: %%~F
        goto :fail
    )
)

if not exist "src\jfs_studio\themes\*" (
    echo [ERROR] Missing or empty themes folder: src\jfs_studio\themes
    goto :fail
)

if not exist "%BUILD_DIR%" mkdir "%BUILD_DIR%" || goto :fail

REM Reuse existing venv unless --clean / clean was passed
if "%CLEAN_VENV%"=="1" if exist "%VENV_DIR%" (
    echo Removing existing build environment...
    rmdir /s /q "%VENV_DIR%" || goto :fail
)

if not exist "%VPY%" (
    echo Creating build environment...
    %PY% -m venv "%VENV_DIR%" || goto :fail
)

REM Skip pip install if PyQt6 and PyInstaller already load
"%VPY%" -c "import PyInstaller, PyQt6; from PyQt6 import QtCore, QtGui, QtWidgets; print('Qt', QtCore.qVersion())" >nul 2>&1
if errorlevel 1 (
    echo Installing missing PyQt6 and/or PyInstaller...
    "%VPY%" -m pip install --upgrade --upgrade-strategy only-if-needed PyQt6 pyinstaller || goto :fail
    echo Checking PyQt6 runtime...
    "%VPY%" -c "from PyQt6 import QtCore, QtGui, QtWidgets; print('Qt', QtCore.qVersion())" || (
        echo [ERROR] PyQt6 failed to import in the build environment.
        goto :fail
    )
) else (
    echo PyQt6 and PyInstaller already installed; skipping install.
)

if exist "requirements.txt" (
    echo Installing project requirements...
    "%VPY%" -m pip install --upgrade-strategy only-if-needed -r "requirements.txt" || goto :fail
)

echo Building J1 Editor.exe... Log: "%LOG_FILE%"
"%VPY%" -m PyInstaller ^
    --noconfirm ^
    --clean ^
    --onefile ^
    --windowed ^
    --name "J1 Editor" ^
    --icon "%CD%\game.ico" ^
    --hidden-import pkgutil ^
    --collect-binaries PyQt6 ^
    --add-data "%CD%\src\jfs_studio\themes;jfs_studio\themes" ^
    --add-data "%CD%\src\jfs_studio\jmod.txt;jfs_studio" ^
    --add-data "%CD%\Juiced1_FileNames.list;." ^
    --paths "%CD%\src" ^
    --distpath "%BUILD_DIR%\dist" ^
    --workpath "%BUILD_DIR%\build" ^
    --specpath "%BUILD_DIR%" ^
    src\main.py > "%LOG_FILE%" 2>&1

if errorlevel 1 (
    echo [ERROR] PyInstaller failed. Showing last 40 lines of log:
    powershell -NoProfile -Command "Get-Content -LiteralPath '%LOG_FILE%' -Tail 40"
    goto :fail
)

findstr /i /c:"Library not found" /c:"WARNING: hidden import" "%LOG_FILE%" >nul 2>&1 && (
    echo [WARN] Potential PyInstaller warnings found in "%LOG_FILE%":
    findstr /i /c:"Library not found" "%LOG_FILE%"
)

if not exist "%OUT_EXE%" (
    echo [ERROR] Build reported success, but "%OUT_EXE%" was not found.
    goto :fail
)

echo.
echo Done: "%OUT_EXE%"
if "%NO_PAUSE%"=="0" pause
exit /b 0

:fail
echo.
echo Build failed. Check "%LOG_FILE%" if it exists.
if "%NO_PAUSE%"=="0" pause
exit /b 1

:banner
set "BANNER_FILE=%~dp0src\jfs_studio\jmod.txt"
if exist "%BANNER_FILE%" (
    powershell -NoProfile -Command "$raw = [System.IO.File]::ReadAllText('%BANNER_FILE%', [System.Text.Encoding]::UTF8); [Console]::OutputEncoding = [System.Text.Encoding]::UTF8; [Console]::Write($raw)"
    echo.
)
exit /b 0
