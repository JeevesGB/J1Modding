
import sys
import ctypes
from pathlib import Path

from PyQt6.QtGui import QIcon
from PyQt6.QtWidgets import QApplication

from . import theme
from .window import Main


def main():
    base_dir = Path(__file__).resolve().parent

    png_path = base_dir / "../../game.png"
    ico_path = base_dir / "../../game.ico"

    if sys.platform == "win32":
        ctypes.windll.shell32.SetCurrentProcessExplicitAppUserModelID(
            "J1Editor"
        )

    app = QApplication(sys.argv)
    app.setApplicationName("J1 Editor")

    # Prefer ICO, fall back to PNG
    icon_path = ico_path if ico_path.exists() else png_path

    if not icon_path.exists():
        raise FileNotFoundError("game.ico and game.png were not found.")

    icon = QIcon(str(icon_path))

    app.setWindowIcon(icon)

    theme.apply(theme.saved())

    window = Main()
    window.setWindowIcon(icon)
    window.show()

    sys.exit(app.exec())


if __name__ == "__main__":
    main()
