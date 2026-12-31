import io
import sys
from contextlib import redirect_stdout
from pathlib import Path
from PyQt6.QtCore import QThread, QUrl, pyqtSignal
from PyQt6.QtGui import QColor, QDesktopServices, QIcon
from PyQt6.QtWidgets import (QApplication, QCheckBox, QColorDialog, QFileDialog, QHBoxLayout, QLabel,
                             QLineEdit, QMainWindow, QMessageBox, QPlainTextEdit, QProgressBar,
                             QPushButton, QSpinBox, QVBoxLayout, QWidget)

sys.path.insert(0, str(Path(__file__).resolve().parent))
import juiced1_convert

ICON = Path(getattr(sys, "_MEIPASS", Path(__file__).resolve().parent.parent)) / "j1obj.ico"


class Worker(QThread):
    log = pyqtSignal(str)

    def __init__(self, cars, out, options):
        super().__init__()
        self.cars, self.out, self.options = cars, out, options

    def run(self):
        for i, car in enumerate(self.cars, 1):
            self.log.emit(f"[{i}/{len(self.cars)}] {car.name}")
            buf = io.StringIO()
            try:
                with redirect_stdout(buf):
                    juiced1_convert.convert(car, self.out, **self.options)
            except Exception as exc:        
                buf.write(f"  FAILED: {exc}\n")
            for line in buf.getvalue().splitlines():
                self.log.emit(line)


class Window(QMainWindow):
    def __init__(self):
        super().__init__()
        self.setWindowTitle("J1OBJ")
        self.resize(780, 480)
        self.colour = None
        self.worker = None
        root = QWidget()
        self.setCentralWidget(root)
        layout = QVBoxLayout(root)

        def row(*widgets):
            box = QHBoxLayout()
            for w in widgets:
                if w is None:
                    box.addStretch(1)
                else:
                    box.addWidget(w, 1 if isinstance(w, QLineEdit) else 0)
            layout.addLayout(box)

        def button(text, slot):
            b = QPushButton(text)
            b.clicked.connect(slot)
            return b

        self.input = QLineEdit()
        self.input.setPlaceholderText("A car .dat, an extracted car folder, or a folder of cars")
        row(QLabel("Input:"), self.input, button("File...", self.pick_file),
            button("Folder...", lambda: self.pick_folder(self.input)))
        self.output = QLineEdit(str(Path.cwd() / "converted"))
        row(QLabel("Output:"), self.output, button("Browse...", lambda: self.pick_folder(self.output)))

        self.kit = QLineEdit()
        self.kit.setPlaceholderText("Stock. Example: fbump=vs2 spoiler=vs3")
        row(QLabel("Body kit:"), self.kit)

        self.lod = QSpinBox()
        self.lod.setRange(0, 9)
        self.paint_on = QCheckBox("Override paint colour")
        self.paint_btn = button("Choose...", self.pick_colour)
        row(QLabel("Detail level (0 = best):"), self.lod, self.paint_on, self.paint_btn, None)

        self.go = button("Convert", self.start)
        self.bar = QProgressBar()
        self.bar.setRange(0, 0)
        self.bar.hide()
        row(self.go, button("Open Output Folder", self.open_output), None, self.bar)

        self.log = QPlainTextEdit()
        self.log.setReadOnly(True)
        layout.addWidget(self.log, 1)

    def pick_file(self):
        path, _ = QFileDialog.getOpenFileName(self, "Select car archive", "", "Juiced archives (*.dat);;All files (*)")
        if path:
            self.input.setText(path)

    def pick_folder(self, target):
        path = QFileDialog.getExistingDirectory(self, "Select folder")
        if path:
            target.setText(path)

    def pick_colour(self):
        c = QColorDialog.getColor(QColor(*(self.colour or (160, 20, 20))), self)
        if c.isValid():
            self.colour = (c.red(), c.green(), c.blue())
            self.paint_btn.setStyleSheet(f"background:{c.name()}")
            self.paint_on.setChecked(True)

    def open_output(self):
        out = Path(self.output.text().strip() or "converted").resolve()
        out.mkdir(parents=True, exist_ok=True)
        QDesktopServices.openUrl(QUrl.fromLocalFile(str(out)))

    def start(self):
        text = self.input.text().strip()
        src = Path(text)
        if not text or not src.exists():
            QMessageBox.critical(self, "Invalid input", "Choose an existing file or folder.")
            return
        try:
            choice = juiced1_convert.parse_choice(self.kit.text().split())
        except ValueError as exc:
            QMessageBox.critical(self, "Invalid body kit", str(exc))
            return
        cars = juiced1_convert.find_cars(src)
        if not cars:
            QMessageBox.warning(self, "Nothing to convert", "No car archives or extracted car folders found.")
            return
        options = dict(lod=self.lod.value(), choice=choice,
                       paint_rgb=self.colour if self.paint_on.isChecked() else None)
        self.go.setEnabled(False)
        self.bar.show()
        self.worker = Worker(cars, Path(self.output.text().strip() or "converted"), options)
        self.worker.log.connect(self.log.appendPlainText)
        self.worker.finished.connect(self.done)
        self.worker.start()

    def done(self):
        self.go.setEnabled(True)
        self.bar.hide()
        self.log.appendPlainText("Done.")


if __name__ == "__main__":
    if sys.platform == "win32":  
        import ctypes
        ctypes.windll.shell32.SetCurrentProcessExplicitAppUserModelID("J1Modding.J1OBJ")
    app = QApplication(sys.argv)
    app.setWindowIcon(QIcon(str(ICON)))
    win = Window()
    win.show()
    sys.exit(app.exec())
