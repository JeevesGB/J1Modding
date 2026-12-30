@echo off
cd /d "%~dp0"
python -m pip install PyQt6 pyinstaller || exit /b 1
python -m PyInstaller --noconfirm --clean --onefile --windowed --name J1OBJ --paths src --add-data "data\FileNames.list;data" src\main.py || exit /b 1
echo Built: dist\J1OBJ.exe
