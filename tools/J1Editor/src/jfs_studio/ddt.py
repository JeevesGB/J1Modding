"""Juiced 1 .ddt texture decoder and viewer helpers."""
import struct
from PyQt6.QtGui import QImage, QPixmap
from PyQt6.QtWidgets import QLabel, QScrollArea, QVBoxLayout, QWidget
from PyQt6.QtCore import Qt


# Common FourCC / format IDs seen in Juiced 1
FMT_DXT1 = 0x31545844  # 'DXT1'
FMT_DXT3 = 0x33545844  # 'DXT3'
FMT_DXT5 = 0x35545844  # 'DXT5'
FMT_A8R8G8B8 = 0x15


def _c565(c):
    r = ((c >> 11) & 0x1F) * 255 // 31
    g = ((c >> 5) & 0x3F) * 255 // 63
    b = (c & 0x1F) * 255 // 31
    return r, g, b


def decode_dxt1_block(block, out, ox, oy, width):
    c0, c1 = struct.unpack_from("<HH", block, 0)
    bits = struct.unpack_from("<I", block, 4)[0]
    colors = [_c565(c0), _c565(c1)]
    if c0 > c1:
        colors.append(tuple((2 * a + b) // 3 for a, b in zip(colors[0], colors[1])))
        colors.append(tuple((a + 2 * b) // 3 for a, b in zip(colors[0], colors[1])))
        alphas = (255, 255, 255, 255)
    else:
        colors.append(tuple((a + b) // 2 for a, b in zip(colors[0], colors[1])))
        colors.append((0, 0, 0))
        alphas = (255, 255, 255, 0)
    for py in range(4):
        for px in range(4):
            idx = (bits >> (2 * (py * 4 + px))) & 3
            x, y = ox + px, oy + py
            if x < width:
                i = (y * width + x) * 4
                r, g, b = colors[idx]
                out[i:i+4] = bytes((r, g, b, alphas[idx]))


def decode_dxt5_block(block, out, ox, oy, width):
    a0, a1 = block[0], block[1]
    abits = int.from_bytes(block[2:8], "little")
    alphas = [a0, a1]
    if a0 > a1:
        for i in range(1, 7):
            alphas.append(((7 - i) * a0 + i * a1) // 7)
    else:
        for i in range(1, 5):
            alphas.append(((5 - i) * a0 + i * a1) // 5)
        alphas.extend((0, 255))
    # color part same as DXT1 but always 4 colors
    c0, c1 = struct.unpack_from("<HH", block, 8)
    bits = struct.unpack_from("<I", block, 12)[0]
    colors = [_c565(c0), _c565(c1)]
    colors.append(tuple((2 * a + b) // 3 for a, b in zip(colors[0], colors[1])))
    colors.append(tuple((a + 2 * b) // 3 for a, b in zip(colors[0], colors[1])))
    for py in range(4):
        for px in range(4):
            aidx = (abits >> (3 * (py * 4 + px))) & 7
            cidx = (bits >> (2 * (py * 4 + px))) & 3
            x, y = ox + px, oy + py
            if x < width:
                i = (y * width + x) * 4
                r, g, b = colors[cidx]
                out[i:i+4] = bytes((r, g, b, alphas[aidx]))


def decode_dxt1(data, width, height):
    bw, bh = (width + 3) // 4, (height + 3) // 4
    out = bytearray(width * height * 4)
    off = 0
    for by in range(bh):
        for bx in range(bw):
            decode_dxt1_block(data[off:off+8], out, bx * 4, by * 4, width)
            off += 8
    return bytes(out)


def decode_dxt5(data, width, height):
    bw, bh = (width + 3) // 4, (height + 3) // 4
    out = bytearray(width * height * 4)
    off = 0
    for by in range(bh):
        for bx in range(bw):
            decode_dxt5_block(data[off:off+16], out, bx * 4, by * 4, width)
            off += 16
    return bytes(out)


FMT_PS2_P8 = 0x13      # PS2 GS PSMT8


def decode_ps2_p8(data):
    """52-byte header, 256-colour RGBA palette, then one byte per pixel."""
    w, h = struct.unpack_from("<II", data, 4)
    if len(data) < 1076 + w * h:
        raise ValueError("PS2 texture is truncated")
    colours = []
    for i in range(256):
        j = (i & 0xE7) | ((i & 8) << 1) | ((i & 16) >> 1)     # PS2 palettes swap index bits 3 and 4
        r, g, b, a = data[52 + j * 4:56 + j * 4]
        colours.append(bytes((r, g, b, min(255, a * 255 // 128))))   # PS2 alpha: 128 = opaque
    return w, h, b"".join([colours[p] for p in data[1076:1076 + w * h]])


def parse_ddt(data):
    """Return (format_id, width, height, mip_count, pixel_bytes) or raise ValueError."""
    if len(data) < 16:
        raise ValueError("DDT too small")
    fmt, w, h, mips = struct.unpack_from("<IIII", data, 0)
    if w == 0 or h == 0 or w > 8192 or h > 8192:
        raise ValueError(f"Bad dimensions {w}x{h}")
    # Juiced 1 DDT header is typically 44 bytes
    header = 44 if len(data) >= 44 else 16
    pixels = data[header:]
    return fmt, w, h, mips, pixels


def ddt_to_rgba(data):
    """Decode a .ddt blob to (width, height, rgba_bytes). Base mip only."""
    fmt, w, h, mips, pixels = parse_ddt(data)
    if fmt == FMT_PS2_P8:
        return decode_ps2_p8(data)
    if fmt == FMT_DXT1 or data[0:4] == b"DXT1":
        need = max(1, (w + 3) // 4) * max(1, (h + 3) // 4) * 8
        rgba = decode_dxt1(pixels[:need], w, h)
    elif fmt == FMT_DXT5 or data[0:4] == b"DXT5":
        need = max(1, (w + 3) // 4) * max(1, (h + 3) // 4) * 16
        rgba = decode_dxt5(pixels[:need], w, h)
    elif fmt == FMT_DXT3 or data[0:4] == b"DXT3":
        # DXT3: 8-byte explicit alpha + 8-byte color (treat color like DXT1, alpha as 4-bit)
        need = max(1, (w + 3) // 4) * max(1, (h + 3) // 4) * 16
        # For simplicity decode as DXT5-style color; alpha is coarse but viewable
        rgba = decode_dxt5(pixels[:need], w, h)
    elif fmt == FMT_A8R8G8B8 or fmt == 21:
        need = w * h * 4
        raw = pixels[:need]
        # Juiced stores A8R8G8B8 (or BGRA). Convert to RGBA for QImage.
        rgba = bytearray(need)
        for i in range(0, need, 4):
            b, g, r, a = raw[i], raw[i+1], raw[i+2], raw[i+3]
            rgba[i:i+4] = bytes((r, g, b, a))
        rgba = bytes(rgba)
    else:
        raise ValueError(f"Unsupported DDT format 0x{fmt:08X}")
    return w, h, rgba


def ddt_to_qimage(data):
    w, h, rgba = ddt_to_rgba(data)
    img = QImage(rgba, w, h, w * 4, QImage.Format.Format_RGBA8888)
    return img.copy()  # detach from the buffer


class TextureViewer(QWidget):
    """Simple scrollable image viewer for a decoded DDT."""
    def __init__(self, name, data, parent=None):
        super().__init__(parent)
        self.name = name
        self.kind = "texture"
        self.setWindowTitle(name)
        layout = QVBoxLayout(self)
        layout.setContentsMargins(0, 0, 0, 0)
        self.info = QLabel()
        layout.addWidget(self.info)
        scroll = QScrollArea()
        scroll.setWidgetResizable(True)
        scroll.setAlignment(Qt.AlignmentFlag.AlignCenter)
        self.label = QLabel()
        self.label.setAlignment(Qt.AlignmentFlag.AlignCenter)
        scroll.setWidget(self.label)
        layout.addWidget(scroll)
        try:
            img = ddt_to_qimage(data)
            fmt, w, h, mips, _ = parse_ddt(data)
            if fmt == FMT_PS2_P8:      # this header stores log2 sizes before the mip count
                mips = struct.unpack_from("<I", data, 20)[0]
            fmt_name = {FMT_PS2_P8: "PS2 8-bit",FMT_DXT1: "DXT1", FMT_DXT3: "DXT3", FMT_DXT5: "DXT5", FMT_A8R8G8B8: "A8R8G8B8"}.get(fmt, f"0x{fmt:X}")
            if data[0:4] in (b"DXT1", b"DXT3", b"DXT5"):
                fmt_name = data[0:4].decode("ascii")
            self.info.setText(f"{w}×{h}  {fmt_name}  mips={mips}  {len(data):,} bytes")
            self.label.setPixmap(QPixmap.fromImage(img))
            self._img = img
        except Exception as e:
            self.info.setText(f"Failed to decode DDT: {e}")
            self.label.setText(str(e))
            self._img = None

    # Compatibility shims so the main window treats this like an Editor tab
    def document(self):
        class Doc:
            def isModified(self): return False
        return Doc()
    def isReadOnly(self): return True
    def textCursor(self):
        class C:
            def blockNumber(self): return 0
            def positionInBlock(self): return 0
        return C()
    def set_size(self, _): pass
    def set_wrap(self, _): pass
