import struct

FOURCC = (b"DXT1", b"DXT3", b"DXT5")


def ps2_texture(d):
    fmt, w, h = struct.unpack_from("<3I", d)
    if fmt == 0:
        colours = [d[52 + i * 4:56 + i * 4] for i in range(w * h)]
    else:
        palette = [d[52 + i * 4:56 + i * 4] for i in range(256)]
        # the palette is stored with index bits 3 and 4 swapped
        colours = [palette[(i & 0xE7) | ((i & 8) << 1) | ((i & 16) >> 1)] for i in d[1076:1076 + w * h]]
    if len(colours) != w * h or any(len(c) != 4 for c in colours):
        raise ValueError("PS2 texture is cut short")
    pixels = bytearray()
    for r, g, b, a in colours:
        pixels += bytes((b, g, r, min(255, a * 255 // 128)))     # PS2 alpha 128 = solid
    return 21, w, h, bytes(pixels)


def texture_info(d):
    if struct.unpack_from("<I", d)[0] in (0, 19):
        return ps2_texture(d)
    fmt = d[:4] if d[:4] in FOURCC else struct.unpack_from("<I", d)[0]
    w, h = struct.unpack_from("<2I", d, 4)
    if fmt in FOURCC:
        size = max(1, (w + 3) // 4) * max(1, (h + 3) // 4) * (8 if fmt == b"DXT1" else 16)
    elif fmt == 21:                        # D3DFMT_A8R8G8B8
        size = w * h * 4
    else:
        raise ValueError(f"unsupported texture format {fmt}")
    return fmt, w, h, d[44:44 + size]


def make_dds(fmt, w, h, pixels):
    if fmt in FOURCC:
        head = struct.pack("<4s7I44x", b"DDS ", 124, 0x81007, h, w, len(pixels), 0, 0)
        pf = struct.pack("<2I4s5I", 32, 4, fmt, 0, 0, 0, 0, 0)
    else:
        head = struct.pack("<4s7I44x", b"DDS ", 124, 0x100F, h, w, w * 4, 0, 0)
        pf = struct.pack("<8I", 32, 0x41, 0, 32, 0xFF0000, 0xFF00, 0xFF, 0xFF000000)
    return head + pf + struct.pack("<5I", 0x1000, 0, 0, 0, 0) + pixels


def to_bgra(fmt, w, h, data):
    if fmt == 21:
        return bytearray(data)
    out = bytearray(w * h * 4)
    block = 8 if fmt == b"DXT1" else 16
    off = 0
    for by in range(0, h, 4):
        for bx in range(0, w, 4):
            alpha = [255] * 16
            if fmt == b"DXT3":
                bits = int.from_bytes(data[off:off + 8], "little")
                alpha = [((bits >> 4 * i) & 15) * 17 for i in range(16)]
            elif fmt == b"DXT5":
                a0, a1 = data[off], data[off + 1]
                if a0 > a1:
                    table = [a0, a1] + [((7 - i) * a0 + i * a1) // 7 for i in range(1, 7)]
                else:
                    table = [a0, a1] + [((5 - i) * a0 + i * a1) // 5 for i in range(1, 5)] + [0, 255]
                bits = int.from_bytes(data[off + 2:off + 8], "little")
                alpha = [table[(bits >> 3 * i) & 7] for i in range(16)]
            c0, c1, bits = struct.unpack_from("<HHI", data, off + block - 8)
            col = [[(c & 31) * 255 // 31, ((c >> 5) & 63) * 255 // 63, (c >> 11) * 255 // 31] for c in (c0, c1)]
            four = c0 > c1 or fmt != b"DXT1"
            if four:
                col += [[(2 * a + b) // 3 for a, b in zip(*col)], [(a + 2 * b) // 3 for a, b in zip(col[0], col[1])]]
            else:
                col += [[(a + b) // 2 for a, b in zip(*col)], [0, 0, 0]]
            for i in range(16):
                x, y = bx + i % 4, by + i // 4
                if x < w and y < h:
                    k = (bits >> 2 * i) & 3
                    a = 0 if k == 3 and not four else alpha[i]
                    j = (y * w + x) * 4
                    out[j:j + 4] = bytes(col[k] + [a])
            off += block
    return out


def paint(tex, rgb):
    fmt, w, h, data = tex
    px = to_bgra(fmt, w, h, data)
    bgr = rgb[::-1]
    for j in range(0, len(px), 4):
        a = px[j + 3]
        for c in range(3):
            px[j + c] = (px[j + c] * a + bgr[c] * (255 - a)) // 255
        px[j + 3] = 255
    return make_dds(21, w, h, bytes(px))
