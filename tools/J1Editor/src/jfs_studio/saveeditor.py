"""The save game editor window (Juiced 1 and Juiced 2)."""
import os

from PyQt6.QtCore import Qt
from PyQt6.QtGui import QPixmap
from PyQt6.QtWidgets import (
    QComboBox, QGridLayout, QDialog, QPushButton, QDialogButtonBox, QFormLayout, QHBoxLayout, QLabel,
    QLineEdit, QMessageBox, QSpinBox, QVBoxLayout, QListWidget, QGroupBox,
)

from .car_data import CARS, PARTS
from .savegame import MAX_CASH, MAX_TITLE, SaveGame
from .juiced1_save import (
    Juiced1Save, NO_PART, MAX_CASH as J1_MAX_CASH, MAX_RESPECT,
)


class SaveEditor(QDialog):
    def __init__(self, path, parent=None):
        super().__init__(parent)
        self.path = path
        self.j1 = None
        self.j2 = None

        # Detect format
        try:
            if os.path.isdir(path) or path.lower().endswith("juicey.dat") or os.path.basename(path).upper() == "USERDATA":
                folder = path if os.path.isdir(path) else os.path.dirname(path)
                self.j1 = Juiced1Save(folder)
            else:
                self.j2 = SaveGame(path)
        except Exception as e1:
            try:
                self.j2 = SaveGame(path)
            except Exception as e2:
                raise ValueError(f"Could not open as Juiced 1 or Juiced 2 save.\nJuiced1: {e1}\nJuiced2: {e2}")

        if self.j1:
            self._build_j1()
        else:
            self._build_j2()

    def _build_j2(self):
        self.setWindowTitle(f"Save Game (Juiced 2) - {self.path}")
        self.setMinimumWidth(420)
        picture, thumb = QLabel(), QPixmap()
        if thumb.loadFromData(self.j2.thumbnail):
            picture.setPixmap(thumb.scaled(96, 96, Qt.AspectRatioMode.KeepAspectRatio,
                                           Qt.TransformationMode.SmoothTransformation))
        info = QLabel(f"{self.j2.title}\n{self.j2.level}")
        info.setTextFormat(Qt.TextFormat.PlainText)
        top = QHBoxLayout()
        top.addWidget(picture)
        top.addWidget(info, 1)
        self.cash = QSpinBox(maximum=MAX_CASH)
        self.cash.setGroupSeparatorShown(True)
        self.cash.setValue(min(self.j2.cash, MAX_CASH))
        self.title = QLineEdit(self.j2.title)
        self.title.setMaxLength(MAX_TITLE)
        form = QFormLayout()
        form.addRow("Cash", self.cash)
        form.addRow("Save title", self.title)
        B = QDialogButtonBox.StandardButton
        buttons = QDialogButtonBox(B.Save | B.Close)
        buttons.accepted.connect(self.save)
        buttons.rejected.connect(self.reject)
        box = QVBoxLayout(self)
        box.addLayout(top)
        box.addLayout(form)
        box.addWidget(buttons)

    def _build_j1(self):
        self.setWindowTitle(f"Save Game (Juiced 1) - {self.j1.folder}")
        self.setMinimumWidth(480)
        name = self.j1.get_name()
        cars = self.j1.get_cars()

        form = QFormLayout()
        self.name_edit = QLineEdit(name)
        self.name_edit.setMaxLength(15)
        form.addRow("Player name", self.name_edit)

        self.cash = QSpinBox(maximum=J1_MAX_CASH)
        self.cash.setGroupSeparatorShown(True)
        self.cash.setValue(min(self.j1.get_cash(), J1_MAX_CASH))
        form.addRow("Cash", self.cash)

        respect_box = QGroupBox("Crew respect (left to right, as in the game)")
        respect_grid = QGridLayout(respect_box)
        self.respect = []
        values = self.j1.get_respect()
        for i, value in enumerate(values or []):
            spin = QSpinBox(maximum=max(value, MAX_RESPECT))
            spin.setValue(value)
            row, column = divmod(i, 4)
            respect_grid.addWidget(QLabel(f"Crew {i + 1}"), row * 2, column)
            respect_grid.addWidget(spin, row * 2 + 1, column)
            self.respect.append(spin)
        if values is None:
            respect_grid.addWidget(QLabel("Not available for this save."), 0, 0)

        car_box = QGroupBox(f"Garage cars ({len(cars)})")
        car_layout = QVBoxLayout(car_box)
        self.car_list = QListWidget()
        car_layout.addWidget(self.car_list)
        add = QPushButton("Add copy of selected car")
        add.setAutoDefault(False)
        add.clicked.connect(self._j1_add_car)
        car_layout.addWidget(add)
        self.model = QComboBox()
        for key, (label, _value) in CARS.items():
            self.model.addItem(label, key)
        new = QPushButton("Add stock car")
        new.setAutoDefault(False)
        new.clicked.connect(self._j1_add_model)
        row = QHBoxLayout()
        row.addWidget(self.model, 1)
        row.addWidget(new)
        car_layout.addLayout(row)
        parts_box = QGroupBox("Upgrades on the selected car (experimental)")
        grid = QGridLayout(parts_box)
        self.part_boxes = {}
        for i, (kind, (label, options)) in enumerate(PARTS.items()):
            combo = QComboBox()
            combo.addItem("Stock", NO_PART)
            for number, (name, _cost, _factor) in enumerate(options):
                combo.addItem(name, number)
            combo.activated.connect(lambda _i, k=kind: self._j1_set_part(k))
            grid.addWidget(QLabel(label), i, 0)
            grid.addWidget(combo, i, 1)
            self.part_boxes[kind] = combo
        grid.setColumnStretch(1, 1)
        car_layout.addWidget(parts_box)
        self.car_list.currentRowChanged.connect(self._j1_show_parts)
        self.car_box = car_box
        self._j1_show_cars()

        hint = QLabel(
            "Close the game before saving. Renaming is untested and does not "
            "rename the profile folder."
        )
        hint.setWordWrap(True)
        hint.setStyleSheet("color: gray;")

        B = QDialogButtonBox.StandardButton
        buttons = QDialogButtonBox(B.Save | B.Close)
        buttons.accepted.connect(self.save)
        buttons.rejected.connect(self.reject)

        box = QVBoxLayout(self)
        box.addLayout(form)
        box.addWidget(respect_box)
        box.addWidget(car_box)
        box.addWidget(hint)
        box.addWidget(buttons)

    def _j1_show_cars(self):
        cars = self.j1.get_cars()
        self.car_list.clear()
        for off, cid in cars:
            self.car_list.addItem(f"{cid}   @ 0x{off:X}")
        self.car_list.setCurrentRow(len(cars) - 1)
        self.car_box.setTitle(f"Garage cars ({len(cars)})")

    def _j1_add_car(self):
        try:
            self.j1.add_car_copy(self.car_list.currentRow())
        except ValueError as e:
            QMessageBox.critical(self, "JFS Studio", str(e))
            return
        self._j1_show_cars()

    def _j1_add_model(self):
        try:
            self.j1.add_car(self.model.currentData())
        except ValueError as e:
            QMessageBox.critical(self, "JFS Studio", str(e))
            return
        self._j1_show_cars()

    def _j1_show_parts(self, row):
        for kind, combo in self.part_boxes.items():
            combo.setEnabled(row >= 0)
            if row >= 0:
                combo.setCurrentIndex(combo.findData(self.j1.get_part(row, kind)))

    def _j1_set_part(self, kind):
        row = self.car_list.currentRow()
        if row >= 0:
            self.j1.set_part(row, kind, self.part_boxes[kind].currentData())

    def save(self):
        try:
            if self.j1:
                self.j1.set_name(self.name_edit.text().strip())
                self.cash.interpretText()
                self.j1.set_cash(self.cash.value())
                for crew, spin in enumerate(self.respect):
                    spin.interpretText()
                    self.j1.set_respect(crew, spin.value())
                self.j1.save()
            else:
                self.cash.interpretText()
                self.j2.save(self.cash.value(), self.title.text().strip())
        except Exception as e:
            QMessageBox.critical(self, "JFS Studio", f"Could not save.\n\n{e}")
            return
        QMessageBox.information(self, "JFS Studio", "Saved. Originals kept as .bak where applicable.")
        self.accept()
