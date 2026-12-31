"""Filename hashing and the name lookup table."""
import base64, lzma

from .name_data import NAME_DATA


def jfs_hash(name):
    """Hash used by Juiced 2 .jfs archives."""
    p = name.upper().encode("latin-1", "replace"); n = len(p); h = s = 0
    for j in range(n - 1, -1, -1):     # s is the running sum over p[j:]
        s += (p[j] + 19) * (p[j] + j)
        if j < n - 1: h += (p[j] + j) * (p[j] + 7) * s
    return (h & 0xFFFFFFFF) % 0xEE6B2800


def dat_hash(name):
    """Hash used by Juiced 1 .dat archives.

    Equivalent to the algorithm used by the original game / community tools.
    Each term and the running sum are kept to 32-bit (matches the C# reference).
    """
    p = name.encode("latin-1", "replace"); n = len(p); h = s = 0    # case is significant
    for j in range(n - 1, -1, -1):     # s is the running sum over p[j:]
        s += (p[j] + 19) * (p[j] + j)
        if j < n - 1: h += (p[j] + j) * (p[j] + 7) * s
    return (h & 0xFFFFFFFF) % 0xEE6B2800


def name_table(lines, hash_fn=jfs_hash):
    return {hash_fn(n): n.replace("\\", "/") for n in filter(None, map(str.strip, lines))}


def builtin_names():
    return name_table(lzma.decompress(base64.b85decode("".join(NAME_DATA.split()))).decode("latin-1").split("\n"))


def load_dat_names(path):
    """Load a Juiced 1 FileNames.list using the correct DAT hash."""
    with open(path, encoding="latin-1") as f:
        return name_table(f, hash_fn=dat_hash)
