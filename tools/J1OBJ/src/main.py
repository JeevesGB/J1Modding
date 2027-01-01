import io
import sys
from contextlib import redirect_stdout
from pathlib import Path

from PyQt6.QtCore import QThread, QUrl, pyqtSignal
from PyQt6.QtGui import QColor, QDesktopServices, QDragEnterEvent, QDropEvent, QFont, QIcon
from PyQt6.QtWidgets import (
    QApplication, QCheckBox, QColorDialog, QFileDialog, QFrame, QGroupBox,
    QHBoxLayout, QLabel, QLineEdit, QMainWindow, QMessageBox,
    QPlainTextEdit, QProgressBar, QPushButton, QSpinBox, QVBoxLayout, QWidget,
)

sys.path.insert(0, str(Path(__file__).resolve().parent))
import juiced1_convert

ICON = Path(getattr(sys, "_MEIPASS", Path(__file__).resolve().parent.parent)) / "j1obj.ico"


class Worker(QThread):
    log = pyqtSignal(str)
    progress = pyqtSignal(int, int)
    summary = pyqtSignal(int, int)  # (ok, failed)

    def __init__(self, cars, out, options):
        super().__init__()
        self.cars, self.out, self.options = cars, out, options

    def run(self):
        total = len(self.cars)
        ok = failed = 0
        self.progress.emit(0, total)
        for i, car in enumerate(self.cars, 1):
            self.log.emit(f"[{i}/{total}] {car.name}")
            buf = io.StringIO()
            try:
                with redirect_stdout(buf):
                    juiced1_convert.convert(car, self.out, **self.options)
                ok += 1
            except Exception as exc:
                failed += 1
                buf.write(f"  FAILED: {exc}\n")
            for line in buf.getvalue().splitlines():
                self.log.emit(line)
            self.progress.emit(i, total)
        self.summary.emit(ok, failed)


class Window(QMainWindow):
    def __init__(self):
        super().__init__()
        self.setWindowTitle("J1OBJ")
        self.resize(780, 540)
        self.setAcceptDrops(True)
        self.colour = None
        self.worker = None

        root = QWidget()
        self.setCentralWidget(root)
        layout = QVBoxLayout(root)
        layout.setContentsMargins(12, 12, 12, 12)
        layout.setSpacing(10)

        paths = QGroupBox("Paths")
        paths_col = QVBoxLayout(paths)
        paths_col.setSpacing(8)
        self.input = QLineEdit()
        self.input.setPlaceholderText("A car .dat, an extracted car folder, or a folder of cars (or drop here)")
        paths_col.addLayout(self._labeled(
            "Input", self.input,
            self._button("File...", self.pick_file),
            self._button("Folder...", lambda: self.pick_folder(self.input)),
        ))
        self.output = QLineEdit(str(Path.cwd() / "converted"))
        paths_col.addLayout(self._labeled(
            "Output", self.output,
            self._button("Browse...", lambda: self.pick_folder(self.output)),
        ))
        layout.addWidget(paths)

        options = QGroupBox("Options")
        opt = QHBoxLayout(options)
        opt.setSpacing(12)
        self.kit = QLineEdit()
        self.kit.setPlaceholderText("Stock.  fbump=vs2 spoiler=vs3")
        opt.addLayout(self._field("Body kit", self.kit), 2)

        self.lod = QSpinBox()
        self.lod.setRange(0, 9)
        self.lod.setToolTip("0 = highest detail")
        opt.addLayout(self._field("Detail (0 = best)", self.lod))

        paint = QWidget()
        paint_col = QVBoxLayout(paint)
        paint_col.setContentsMargins(0, 0, 0, 0)
        paint_col.setSpacing(4)
        paint_col.addWidget(QLabel("Paint"))
        paint_row = QHBoxLayout()
        paint_row.setSpacing(6)
        self.paint_on = QCheckBox("Override")
        self.paint_on.toggled.connect(self._sync_paint_state)
        self.swatch = QFrame()
        self.swatch.setFixedSize(20, 20)
        self.swatch.setFrameShape(QFrame.Shape.StyledPanel)
        self.paint_btn = self._button("Colour...", self.pick_colour)
        paint_row.addWidget(self.paint_on)
        paint_row.addWidget(self.swatch)
        paint_row.addWidget(self.paint_btn)
        paint_col.addLayout(paint_row)
        opt.addWidget(paint)
        layout.addWidget(options)

        actions = QHBoxLayout()
        actions.setSpacing(8)
        self.go = QPushButton("Convert")
        self.go.setDefault(True)
        self.go.clicked.connect(self.start)
        self.open_btn = self._button("Open output folder", self.open_output)
        self.clear_btn = self._button("Clear log", lambda: self.log.clear())
        actions.addWidget(self.go)
        actions.addWidget(self.open_btn)
        actions.addWidget(self.clear_btn)
        actions.addStretch(1)
        self.count = QLabel("")
        actions.addWidget(self.count)
        layout.addLayout(actions)

        self.bar = QProgressBar()
        self.bar.setRange(0, 1)
        self.bar.setValue(0)
        self.bar.setFormat("%v / %m")
        self.bar.hide()
        layout.addWidget(self.bar)

        self.log = QPlainTextEdit()
        self.log.setReadOnly(True)
        self.log.setPlaceholderText("Conversion output")
        mono = QFont("Consolas", 9)
        mono.setStyleHint(QFont.StyleHint.Monospace)
        self.log.setFont(mono)
        layout.addWidget(self.log, 1)

        self._sync_paint_state()

    @staticmethod
    def _button(text, slot):
        button = QPushButton(text)
        button.clicked.connect(slot)
        return button

    @staticmethod
    def _labeled(name, field, *buttons):
        row = QHBoxLayout()
        row.setSpacing(6)
        label = QLabel(name)
        label.setMinimumWidth(52)
        row.addWidget(label)
        row.addWidget(field, 1)
        for button in buttons:
            row.addWidget(button)
        return row

    @staticmethod
    def _field(name, widget):
        box = QVBoxLayout()
        box.setSpacing(4)
        box.addWidget(QLabel(name))
        box.addWidget(widget)
        return box

    def _sync_paint_state(self):
        if self.colour and self.paint_on.isChecked():
            hex_c = QColor(*self.colour).name()
            self.swatch.setStyleSheet(f"background-color: {hex_c}; border: 1px solid palette(mid);")
            self.swatch.setToolTip(f"Override RGB: {hex_c.upper()}")
        else:
            self.swatch.setStyleSheet("background-color: transparent; border: 1px solid palette(mid);")
            self.swatch.setToolTip("No override colour active")

    def dragEnterEvent(self, event: QDragEnterEvent):
        if event.mimeData().hasUrls():
            event.acceptProposedAction()

    def dropEvent(self, event: QDropEvent):
        urls = event.mimeData().urls()
        if urls and urls[0].isLocalFile():
            self.input.setText(urls[0].toLocalFile())

    def pick_file(self):
        path, _ = QFileDialog.getOpenFileName(
            self, "Select car archive", "", "Juiced archives (*.dat);;All files (*)"
        )
        if path:
            self.input.setText(path)

    def pick_folder(self, target):
        path = QFileDialog.getExistingDirectory(self, "Select folder")
        if path:
            target.setText(path)

    def pick_colour(self):
        colour = QColorDialog.getColor(QColor(*(self.colour or (160, 20, 20))), self)
        if colour.isValid():
            self.colour = (colour.red(), colour.green(), colour.blue())
            self.paint_on.setChecked(True)
            self._sync_paint_state()

    def open_output(self):
        out = Path(self.output.text().strip() or "converted").resolve()
        out.mkdir(parents=True, exist_ok=True)
        QDesktopServices.openUrl(QUrl.fromLocalFile(str(out)))

    def append_log(self, line: str):
        self.log.appendPlainText(line)
        sb = self.log.verticalScrollBar()
        sb.setValue(sb.maximum())

    def start(self):
        if self.worker and self.worker.isRunning():
            return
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

        paint_rgb = self.colour if (self.paint_on.isChecked() and self.colour) else None
        options = dict(lod=self.lod.value(), choice=choice, paint_rgb=paint_rgb)

        self.go.setEnabled(False)
        self.bar.setRange(0, len(cars))
        self.bar.setValue(0)
        self.bar.show()
        self.count.setText(f"0/{len(cars)}")

        out_dir = Path(self.output.text().strip() or "converted")
        self.worker = Worker(cars, out_dir, options)
        self.worker.log.connect(self.append_log)
        self.worker.progress.connect(self.on_progress)
        self.worker.summary.connect(self.on_summary)
        self.worker.finished.connect(self.done)
        self.worker.start()

    def on_progress(self, done, total):
        self.bar.setMaximum(max(total, 1))
        self.bar.setValue(done)
        self.count.setText(f"{done}/{total}")

    def on_summary(self, ok: int, failed: int):
        if failed:
            self.count.setText(f"{ok} ok, {failed} failed")
        else:
            self.count.setText(f"{ok} converted")

    def done(self):
        self.go.setEnabled(True)
        self.append_log("Done.")


if __name__ == "__main__":
    if sys.platform == "win32":
        import ctypes
        ctypes.windll.shell32.SetCurrentProcessExplicitAppUserModelID("J1Modding.J1OBJ")
    app = QApplication(sys.argv)
    if ICON.exists():
        app.setWindowIcon(QIcon(str(ICON)))
    win = Window()
    win.show()
    sys.exit(app.exec())
