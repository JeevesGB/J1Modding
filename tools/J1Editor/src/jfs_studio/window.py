"""The main window."""
import os
import sys

from PyQt6.QtCore import Qt, QTimer
from PyQt6.QtGui import QAction, QActionGroup, QKeySequence, QShortcut, QTextCursor
from PyQt6.QtWidgets import (QApplication, QFileDialog, QInputDialog, QLabel, QLineEdit, QListWidgetItem, QMainWindow,
                             QMessageBox, QProgressDialog, QSplitter, QStyle, QTabWidget, QTreeWidgetItem, QVBoxLayout, QWidget)

from . import theme
from .editor import Editor
from .formats import MAGIC, detect, encode, is_ddt
from .names import builtin_names, name_table, dat_hash, load_dat_names
from .saveeditor import SaveEditor
from .search import FindBar, SearchPanel
from .sources import Archive, DatArchive, Folder, open_source
from .tree import FileTree
from .ddt import TextureViewer

KINDS = {"script": "Script", "text": "Text", "utf16": "UTF-16", "utf16bom": "UTF-16 (BOM)",
         "binary": "Hex view", "texture": "Texture"}


class Main(QMainWindow):
    def __init__(self):
        super().__init__(); self.src = None; self.names = builtin_names()
        self.setWindowTitle("J1 Editor"); self.resize(1280, 800)
        self.font_size, self.wrap, self.actions_by_name = 11, False, {}
        bar = self.addToolBar("Main"); bar.setMovable(False)
        std = QKeySequence.StandardKey
        for menu, items in (
                ("&File", [("Open Archive", "Ctrl+O", self.open_archive, True), ("Open Folder", "Ctrl+Shift+O", self.open_folder, True),
                           ("Open Save Game", "Ctrl+Shift+G", self.open_save, True),
                           ("Load Name List", "", self.load_names, True), ("Save", "Ctrl+S", self.save, True),
                           ("Export File", "Ctrl+E", self.export, True),
                           ("Extract All...", "Ctrl+Shift+E", self.extract_all, True)]),
                ("&Search", [("Find", "Ctrl+F", lambda: self.findbar.open(), True), ("Find Next", "F3", self.find_next, False),
                             ("Find Previous", "Shift+F3", self.find_previous, False),
                             ("Replace", "Ctrl+H", lambda: self.findbar.open(self.findbar.new), False),
                             ("Search All Files", "Ctrl+Shift+F", self.open_search, True), ("Go to Line", "Ctrl+G", self.goto, True)]),
                ("&View", [("Zoom In", [QKeySequence("Ctrl+="), QKeySequence("Ctrl++")], lambda: self.zoom(1), False),
                           ("Zoom Out", std.ZoomOut, lambda: self.zoom(-1), False),
                           ("Reset Zoom", "Ctrl+0", lambda: self.zoom(0), False), ("Word Wrap", "Alt+Z", self.toggle_wrap, False)])):
            m = self.menuBar().addMenu(menu)
            for label, key, fn, on_toolbar in items:
                a = QAction(label, self); a.triggered.connect(lambda _, fn=fn: self.safe(fn)); m.addAction(a)
                if isinstance(key, list): a.setShortcuts(key)
                else: a.setShortcut(key)
                if on_toolbar: bar.addAction(a)
                self.actions_by_name[label] = a
        self.actions_by_name["Word Wrap"].setCheckable(True)
        themes = m.addMenu("Theme"); group = QActionGroup(self)    # m is still the View menu
        for key, (label, *_) in theme.THEMES.items():
            a = QAction(label, self, checkable=True); a.setChecked(key == theme.saved())
            a.triggered.connect(lambda _, key=key: self.safe(lambda: self.set_theme(key))); group.addAction(a); themes.addAction(a)
        self.filter = QLineEdit(placeholderText="Filter by name or contents"); self.filter.textChanged.connect(self.apply_filter)
        self.tree = FileTree()
        self.tree.itemActivated.connect(lambda it, _: self.safe(lambda: self.open_file(it.data(0, Qt.ItemDataRole.UserRole))))
        left = QWidget(); box = QVBoxLayout(left); box.setContentsMargins(6, 6, 0, 6); box.addWidget(self.filter); box.addWidget(self.tree)
        self.tabs = QTabWidget(tabsClosable=True, documentMode=True, movable=True); self.tabs.tabCloseRequested.connect(self.close_tab)
        self.tabs.currentChanged.connect(lambda _: self.refresh())
        self.findbar = FindBar(self.editor); self.findbar.changed.connect(self.refresh_actions)
        self.search = SearchPanel(lambda: self.safe(self.search_all)); self.results = self.search.results
        self.results.itemActivated.connect(lambda it: self.safe(lambda: self.open_file(*it.data(Qt.ItemDataRole.UserRole))))
        top = QWidget(); col = QVBoxLayout(top); col.setContentsMargins(0, 0, 0, 0); col.setSpacing(0)
        col.addWidget(self.findbar); col.addWidget(self.tabs)
        right = QSplitter(Qt.Orientation.Vertical); right.addWidget(top); right.addWidget(self.search); right.setSizes([560, 220])
        split = QSplitter(); split.addWidget(left); split.addWidget(right); split.setSizes([440, 840]); split.setStretchFactor(1, 1); split.setChildrenCollapsible(False); left.setMinimumWidth(260); self.setCentralWidget(split)
        self.position, self.kind_label, self.access = QLabel(), QLabel(), QLabel()
        for w in (self.position, self.kind_label, self.access):
            w.setContentsMargins(8, 0, 8, 0); self.statusBar().addPermanentWidget(w)
        QShortcut(QKeySequence("Esc"), self, self.escape)
        self.setAcceptDrops(True); self.refresh()
        self.statusBar().showMessage("Open a .jfs / .dat archive, an extracted folder or a .jgsf save game, or drop a file here.")

    def safe(self, fn):
        try: fn()
        except Exception as e: QMessageBox.critical(self, "J1 Editor", str(e))
    def editor(self): return self.tabs.currentWidget()
    def dirty(self): return [self.tabs.widget(i) for i in range(self.tabs.count()) if self.tabs.widget(i).document().isModified()]
    def ask_unsaved(self, editors):
        """Save / Discard / Cancel. True means it is safe to carry on."""
        if not editors: return True
        names = "\n".join(e.name for e in editors[:8]) + ("\n..." if len(editors) > 8 else "")
        B = QMessageBox.StandardButton
        answer = QMessageBox.question(self, "Unsaved changes", f"Save changes to these files?\n\n{names}",
                                      B.Save | B.Discard | B.Cancel, B.Save)
        if answer == B.Save: return all([self.save_editor(e) for e in editors if e.document().isModified()])
        return answer == B.Discard
    def closeEvent(self, ev):
        if not self.ask_unsaved(self.dirty()): ev.ignore()

    def refresh(self):
        ed = self.editor()
        if ed:
            c = ed.textCursor()
            self.position.setText(f"Ln {c.blockNumber() + 1:,}, Col {c.positionInBlock() + 1:,}")
            self.kind_label.setText(KINDS[ed.kind]); self.access.setText("Read-only" if ed.isReadOnly() else "Editable")
            self.statusBar().showMessage(ed.name)
        else:
            self.statusBar().clearMessage()
        for w in (self.position, self.kind_label, self.access): w.setVisible(bool(ed))
        self.findbar.refresh()
    def refresh_actions(self):
        ed, act = self.editor(), self.actions_by_name
        editable = bool(ed) and not ed.isReadOnly()
        act["Save"].setEnabled(editable and ed.document().isModified())
        for label in ("Export File", "Find", "Go to Line"): act[label].setEnabled(bool(ed))
        for label in ("Find Next", "Find Previous"): act[label].setEnabled(bool(ed) and bool(self.findbar.needle.text()))
        act["Replace"].setEnabled(editable)
        act["Search All Files"].setEnabled(bool(self.src))
        act["Load Name List"].setEnabled(not isinstance(self.src, Folder))    # folders already have real names; works for both JFS and DAT
        act["Extract All..."].setEnabled(bool(self.src) and not isinstance(self.src, Folder))

    def set_theme(self, key):
        theme.apply(key, remember=True)
        for i in range(self.tabs.count()): self.tabs.widget(i).set_size(self.font_size)
    def zoom(self, step):
        self.font_size = min(32, max(7, self.font_size + step)) if step else 11
        for i in range(self.tabs.count()): self.tabs.widget(i).set_size(self.font_size)
    def toggle_wrap(self):
        self.wrap = self.actions_by_name["Word Wrap"].isChecked()
        for i in range(self.tabs.count()): self.tabs.widget(i).set_wrap(self.wrap)
    def escape(self):
        if self.findbar.isVisible(): self.findbar.close_bar()
        else: self.search.hide()

    def dropped_file(self, ev):
        paths = [u.toLocalFile() for u in ev.mimeData().urls() if u.isLocalFile()]
        return paths[0] if len(paths) == 1 and paths[0].lower().endswith((".jfs", ".dat", ".jgsf")) else None
    def dragEnterEvent(self, ev):
        if self.dropped_file(ev): ev.acceptProposedAction()
    def dropEvent(self, ev):
        p = self.dropped_file(ev)
        if p:    # open after the drop returns, so a prompt does not freeze the program it was dragged from
            ev.acceptProposedAction(); load = self.load_save if p.lower().endswith(".jgsf") else self.load_archive
            QTimer.singleShot(0, lambda: self.safe(lambda: load(p)))

    def read_names(self, path, for_dat=False):
        if not hasattr(self, "read_lists"): self.read_lists = set()
        if (path, for_dat) in self.read_lists: return      # hashing 37,000 names once is enough
        self.read_lists.add((path, for_dat))
        if for_dat:
            self.names.update(load_dat_names(path))
        else:
            with open(path, encoding="latin-1") as f:
                self.names.update(name_table(f))
    def load_names(self):
        p = QFileDialog.getOpenFileName(self, "FileNames.list", "", "Name list (*.list);;All (*)")[0]
        if not p: return
        if isinstance(self.src, (Archive, DatArchive)):
            if not self.ask_unsaved(self.dirty()): return
            self.read_names(p, for_dat=isinstance(self.src, DatArchive))
            self.set_source(open_source(self.src.path, self.names))
        else:
            self.read_names(p)
    def open_archive(self):
        p = QFileDialog.getOpenFileName(self, "Open archive", "",
                                        "Juiced archives (*.jfs *.dat);;JFS archive (*.jfs);;Juiced 1 DAT (*.dat);;All (*)")[0]
        if p: self.load_archive(p)
    def load_archive(self, p):
        if not self.ask_unsaved(self.dirty()): return
        is_dat = p.lower().endswith(".dat")
        # Prefer the Juiced 1 name list we shipped when opening a .dat
        candidates = []
        if is_dat:
            # inside the .exe, bundled files are unpacked to _MEIPASS; from source it is the project folder
            root = getattr(sys, "_MEIPASS", os.path.join(os.path.dirname(__file__), "..", ".."))
            candidates.append(os.path.join(root, "Juiced1_FileNames.list"))
        candidates += [os.path.join(os.path.dirname(p), x) for x in ("FileNames.list", "Projects/FileNames.list", "Juiced1_FileNames.list")]
        for c in candidates:
            c = os.path.normpath(c)
            if os.path.exists(c):
                self.read_names(c, for_dat=is_dat)
                break
        self.set_source(open_source(p, self.names))
        if is_dat and self.src.files and all(n.startswith("__Unknown") for n in self.src.files):
            self.statusBar().showMessage("No names matched: use Load Name List and pick Juiced1_FileNames.list")
    def open_save(self):
        p = QFileDialog.getOpenFileName(
            self, "Open save game", "",
            "Juiced saves (*.jgsf juicey.dat);;Juiced 2 (*.jgsf);;Juiced 1 juicey.dat (juicey.dat);;All (*)"
        )[0]
        if p:
            self.load_save(p)
            return
        folder = QFileDialog.getExistingDirectory(self, "Or open a Juiced 1 profile folder (contains juicey.dat)")
        if folder and os.path.isfile(os.path.join(folder, "juicey.dat")):
            self.load_save(folder)
    def load_save(self, p):
        SaveEditor(p, self).exec()
    def open_folder(self):
        p = QFileDialog.getExistingDirectory(self, "Open extracted folder")
        if p and self.ask_unsaved(self.dirty()): self.set_source(Folder(p))
    def set_source(self, src):
        QApplication.setOverrideCursor(Qt.CursorShape.WaitCursor)
        try:
            self.src = src; self.tabs.clear(); self.tree.clear(); self.search.clear(); self.search.hide(); nodes = {}
            folder_icon, file_icon = (self.style().standardIcon(i) for i in (QStyle.StandardPixmap.SP_DirIcon, QStyle.StandardPixmap.SP_FileIcon))
            folders_first = lambda n: [(i == n.count("/"), p.lower()) for i, p in enumerate(n.split("/"))]
            for name in sorted(src.files, key=folders_first):
                parts = name.split("/"); parent = self.tree.invisibleRootItem()
                for i in range(1, len(parts)):
                    key = "/".join(parts[:i])
                    if key not in nodes:
                        nodes[key] = QTreeWidgetItem(parent, [parts[i-1]]); nodes[key].setIcon(0, folder_icon)
                        nodes[key].setTextAlignment(2, Qt.AlignmentFlag.AlignRight)
                    parent = nodes[key]
                hint = ""
                if "__Unknown" in name and src.size(name) < 300_000:
                    data = src.read(name)
                    if is_ddt(data):
                        kind = "texture"
                    else:          # the first bytes are enough for a preview, and much quicker
                        kind, text = detect(data if data[:4] == MAGIC else data[:4096])
                    if kind in ("texture", "binary"):
                        hint = kind
                    else:
                        hint = " ".join(text[:200].split())[:60]
                size = src.size(name)
                it = QTreeWidgetItem(parent, [parts[-1], hint, f"{size/1024:,.1f} KB"]); it.setData(0, Qt.ItemDataRole.UserRole, name)
                it.setTextAlignment(2, Qt.AlignmentFlag.AlignRight)
                it.setIcon(0, file_icon); it.setToolTip(0, name); it.setToolTip(1, hint)
            for node in nodes.values():
                node.setText(2, f"{node.childCount():,} item{'s' * (node.childCount() != 1)}")
            self.setWindowTitle(f"JFS Studio - {src.path}"); self.refresh(); self.refresh_actions()
            self.statusBar().showMessage(f"{len(src.files):,} files")
        finally: QApplication.restoreOverrideCursor()
    def apply_filter(self, text):
        t = text.lower()
        def walk(it):
            kids = [walk(it.child(i)) for i in range(it.childCount())]
            show = any(kids) if kids else t in (it.data(0, Qt.ItemDataRole.UserRole) or "").lower() + " " + it.text(1).lower()
            it.setHidden(not show); it.setExpanded(bool(t) and show); return show
        for i in range(self.tree.topLevelItemCount()): walk(self.tree.topLevelItem(i))

    def open_file(self, name, line=None):
        if not name: return
        ed = next((self.tabs.widget(i) for i in range(self.tabs.count()) if self.tabs.widget(i).name == name), None)
        if not ed:
            raw = self.src.read(name)
            kind, _ = detect(raw)
            if kind == "texture" or name.lower().endswith(".ddt"):
                ed = TextureViewer(name, raw)
                self.tabs.addTab(ed, name.split("/")[-1])
            else:
                ed = Editor(name, raw, self.font_size, self.wrap)
                self.tabs.addTab(ed, name.split("/")[-1])
                ed.modificationChanged.connect(lambda m, ed=ed: (self.tabs.setTabText(self.tabs.indexOf(ed), ed.name.split("/")[-1] + (" *" if m else "")),
                                                                 self.refresh_actions()))
                ed.cursorPositionChanged.connect(self.refresh); ed.zoom.connect(self.zoom)
        self.tabs.setCurrentWidget(ed); self.refresh()
        if line and hasattr(ed, "setTextCursor"):
            ed.setTextCursor(QTextCursor(ed.document().findBlockByNumber(line - 1))); ed.centerCursor(); ed.setFocus()
    def close_tab(self, i):
        ed = self.tabs.widget(i)
        if not ed.document().isModified() or self.ask_unsaved([ed]):
            self.tabs.removeTab(self.tabs.indexOf(ed)); ed.deleteLater()
    def save(self):
        ed = self.editor()
        if ed and ed.kind != "binary" and ed.document().isModified(): self.save_editor(ed)
    def save_editor(self, ed):
        try: self.src.write(ed.name, encode(ed.kind, ed.toPlainText(), ed.crlf))
        except Exception as e:
            self.tabs.setCurrentWidget(ed); QMessageBox.critical(self, "JFS Studio", f"Could not save {ed.name}\n\n{e}"); return False
        ed.document().setModified(False); self.statusBar().showMessage(f"Saved {ed.name} (original kept as .bak)"); return True
    def export(self):
        ed = self.editor()
        if not ed: return
        p = QFileDialog.getSaveFileName(self, "Export (saved version)", ed.name.split("/")[-1])[0]
        if p:
            with open(p, "wb") as f: f.write(self.src.read(ed.name))

    def extract_all(self):
        if not self.src or isinstance(self.src, Folder):
            QMessageBox.information(self, "Extract All", "Open a .jfs or .dat archive first.")
            return
        dest = QFileDialog.getExistingDirectory(self, "Choose folder to extract all files into")
        if not dest:
            return
        names = list(self.src.files)
        progress = QProgressDialog("Extracting files...", "Cancel", 0, len(names), self)
        progress.setWindowModality(Qt.WindowModality.WindowModal)
        progress.setMinimumDuration(0)
        errors = []
        extracted = 0
        for i, name in enumerate(names):
            if progress.wasCanceled():
                break
            progress.setValue(i)
            progress.setLabelText(f"Extracting ({i+1}/{len(names)})\n{name}")
            QApplication.processEvents()
            try:
                data = self.src.read(name)
                # Keep folder structure; sanitize path separators
                rel = name.replace("\\", "/").lstrip("/")
                out_path = os.path.join(dest, *rel.split("/"))
                os.makedirs(os.path.dirname(out_path) or dest, exist_ok=True)
                with open(out_path, "wb") as f:
                    f.write(data)
                extracted += 1
            except Exception as e:
                errors.append(f"{name}: {e}")
        progress.setValue(len(names))
        msg = f"Extracted {extracted} of {len(names)} files to:\n{dest}"
        if errors:
            msg += f"\n\n{len(errors)} error(s):\n" + "\n".join(errors[:10])
            if len(errors) > 10:
                msg += f"\n... and {len(errors) - 10} more"
            QMessageBox.warning(self, "Extract All", msg)
        else:
            QMessageBox.information(self, "Extract All", msg)
        self.statusBar().showMessage(f"Extracted {extracted} files to {dest}")

    def find_next(self): self.findbar.find()
    def find_previous(self): self.findbar.find(True)
    def goto(self):
        ed = self.editor()
        if ed:
            n, ok = QInputDialog.getInt(self, "Go to Line", "Line:", ed.textCursor().blockNumber() + 1, 1, ed.blockCount())
            if ok: self.open_file(ed.name, n)
    def open_search(self):
        ed = self.editor()
        self.search.open(ed.textCursor().selectedText() if ed else "")
    def search_all(self):
        if not self.search.needle.text() or not self.src: return
        self.search.clear(); match = self.search.matcher(); note = ""
        dlg = QProgressDialog("Searching...", "Stop", 0, len(self.src.files), self); dlg.setWindowModality(Qt.WindowModality.WindowModal)
        for i, name in enumerate(self.src.files):
            dlg.setValue(i)
            if dlg.wasCanceled(): note = " (stopped early)"; break
            if self.results.count() >= 2000: note = " (limit reached)"; break
            if self.src.size(name) > 2_000_000: continue
            kind, text = detect(self.src.read(name))
            if kind == "binary": continue
            for n, line in enumerate(text.split("\n"), 1):
                if match(line):
                    it = QListWidgetItem(f"{name}:{n}    {line.strip()[:120]}"); it.setData(Qt.ItemDataRole.UserRole, (name, n)); self.results.addItem(it)
        dlg.setValue(len(self.src.files)); n = self.results.count(); self.search.count.setText(f"{n:,} match{'es' * (n != 1)}{note}")
