"""Juiced 1 PC save games (profile folder with juicey.dat + USERDATA).

juicey.dat is a small container, little-endian:
    u32 file count, u32 table offset, the files' data back to back,
    then one entry per file (128-byte name, u32 size), then a 64-bit checksum of
the files' data. The game reports "Save game is corrupt" if it does not match.
"""
import os
import struct

from .car_data import BRAKE_MU, CARS, PARTS, STOCK_BODY
from .sources import replace_file

CAREER = "CMSGlobal.sav"
# Offsets inside CMSGlobal.sav
CASH = 0x0F94            # u32; matches the in-game cash
# Garage: u32 owned count, the owned car records, u32 selected car,
# u32 empty count, the empty records. Owned + empty is always CAR_SLOTS.
GARAGE = 0x14B6
CAR_SIZE = 498           # a record starts with the car id
CAR_SLOTS = 55
CAR_ID_SIZE = 64
VALUE, BRAKE, BHP = 158, 182, 198     # floats inside a record
FITTED = 122             # one byte per part type: index into PARTS, or NO_PART
NO_PART = 0xFF
BRAKES = 5
POWER = (1, 3, 8)        # part types whose multiplier changes BHP
# Absolute offsets of the ASCII copies of the player name
NAME_OFFSETS = [47974, 48074, 49626]
MAX_NAME, MAX_CASH = 15, 99_999_999
# Respect of each rival crew: u32, left to right as on the Respect Overview screen
RESPECT = 0xB79E         # first crew, inside CMSGlobal.sav
RESPECT_STEP = 128       # size of one crew record
CREWS = 8
MAX_RESPECT = 1000       # enough to host, the highest level the game shows


def checksum(data):
    """For each byte: rotate the 64-bit value left by one, then XOR the byte in."""
    value = 0x5A5A5A5A5A5A5A5A
    for byte in data:
        value = (((value << 1) | (value >> 63)) & 0xFFFFFFFFFFFFFFFF) ^ byte
    return struct.pack("<Q", value)


class Juiced1Save:
    """Open a Juiced 1 profile folder (.../SAVE/Pxxx/) or a file inside it."""

    def __init__(self, path):
        path = os.path.abspath(path)
        self.folder = path if os.path.isdir(path) else os.path.dirname(path)
        self.juicey_path = os.path.join(self.folder, "juicey.dat")
        self.userdata_path = os.path.join(self.folder, "USERDATA")
        if not os.path.isfile(self.juicey_path):
            raise ValueError(f"No juicey.dat found at {self.juicey_path}")
        with open(self.juicey_path, "rb") as f:
            self.data = bytearray(f.read())
        self.userdata = None
        if os.path.isfile(self.userdata_path):
            with open(self.userdata_path, "rb") as f:
                self.userdata = bytearray(f.read())
        self.career, size = self._find(CAREER)
        if size < GARAGE + 12 + CAR_SLOTS * CAR_SIZE:
            raise ValueError("The career data has an unexpected size.")

    def _find(self, wanted):
        """Return (offset, size) of a file inside juicey.dat."""
        try:
            count, table = struct.unpack_from("<II", self.data, 0)
            offset = 8
            for i in range(min(count, 64)):
                entry = table + i * 132
                name = bytes(self.data[entry:entry + 128]).split(b"\0")[0]
                size, = struct.unpack_from("<I", self.data, entry + 128)
                if name.decode("ascii", "replace") == wanted and offset + size <= table:
                    return offset, size
                offset += size
        except struct.error:
            pass
        raise ValueError(f"This is not a supported Juiced 1 save ({wanted} not found).")

    # --- name ---
    def get_name(self):
        if self.userdata and len(self.userdata) > 4:
            return self.userdata[4:].decode("utf-16le", "replace").split("\0")[0]
        off = NAME_OFFSETS[0]
        return bytes(self.data[off:off + MAX_NAME]).split(b"\0")[0].decode("ascii", "replace")

    def set_name(self, name):
        name = name.strip()
        if name == self.get_name():
            return
        if not (0 < len(name) <= MAX_NAME and name.isascii() and name.replace("_", "a").isalnum()):
            raise ValueError(f"Name must be 1 to {MAX_NAME} letters, digits or underscores.")
        if self.userdata is not None:
            self.userdata[4:] = (name + "\0").encode("utf-16le").ljust(8, b"\0")
        field = MAX_NAME + 1
        for off in NAME_OFFSETS:
            self.data[off:off + field] = name.encode("ascii").ljust(field, b"\0")

    # --- cars ---
    def _garage(self):
        """Return (offset of the first record, number of owned cars)."""
        first = self.career + GARAGE + 4
        owned, = struct.unpack_from("<I", self.data, first - 4)
        if owned <= CAR_SLOTS:
            selected, empty = struct.unpack_from("<II", self.data, first + owned * CAR_SIZE)
            if selected < max(owned, 1) and owned + empty == CAR_SLOTS:
                return first, owned
        raise ValueError("The garage has a layout this editor does not know.")

    def get_cars(self):
        """Return (offset, car id) for each owned car."""
        first, owned = self._garage()
        cars = []
        for off in range(first, first + owned * CAR_SIZE, CAR_SIZE):
            car_id = bytes(self.data[off:off + CAR_ID_SIZE]).split(b"\0")[0]
            cars.append((off, car_id.decode("ascii", "replace")))
        return cars

    def add_car_copy(self, index):
        """Add a copy of owned car number index."""
        first, owned = self._garage()
        if not 0 <= index < owned:
            raise ValueError("Select a car to copy.")
        source = first + index * CAR_SIZE
        self._insert(self.data[source:source + CAR_SIZE])

    def add_car(self, model):
        """Add a stock car of a model listed in car_data.CARS."""
        if model not in CARS:
            raise ValueError("Unknown car model.")
        record = bytearray((model + "_STOCK").encode("ascii").ljust(CAR_ID_SIZE, b"\0") + STOCK_BODY)
        struct.pack_into("<f", record, VALUE, CARS[model][1])
        struct.pack_into("<f", record, BRAKE, BRAKE_MU.get(model, 2000.0))
        self._insert(record)

    # --- upgrades ---
    def get_part(self, index, kind):
        """Return the fitted part's number in PARTS[kind], or NO_PART."""
        return self.data[self.get_cars()[index][0] + FITTED + kind]

    def set_part(self, index, kind, number):
        """Fit or remove a part, adjusting value, brakes and BHP. Cash is not charged."""
        car = self.get_cars()[index][0]
        options = PARTS[kind][1]
        old = self.data[car + FITTED + kind]
        if number == old:
            return
        if number != NO_PART and not 0 <= number < len(options):
            raise ValueError("Unknown part.")

        def cost_and_factor(n):
            return options[n][1:] if n < len(options) else (0, 1.0)

        def adjust(offset, add=0.0, scale=1.0):
            value, = struct.unpack_from("<f", self.data, car + offset)
            struct.pack_into("<f", self.data, car + offset, max(value * scale + add, 0.0))

        (old_cost, old_factor), (cost, factor) = cost_and_factor(old), cost_and_factor(number)
        adjust(VALUE, add=cost - old_cost)
        if kind == BRAKES:
            adjust(BRAKE, scale=factor / old_factor)
        if kind in POWER:
            adjust(BHP, scale=factor / old_factor)
        self.data[car + FITTED + kind] = number

    def _insert(self, record):
        """Put a record after the owned cars, taking the place of an empty one."""
        first, owned = self._garage()
        if owned >= CAR_SLOTS:
            raise ValueError("The garage is full.")
        end = first + owned * CAR_SIZE
        selected = bytes(self.data[end:end + 4])
        new = record + selected + struct.pack("<I", CAR_SLOTS - owned - 1)
        self.data[end:end + len(new)] = new
        struct.pack_into("<I", self.data, first - 4, owned + 1)

    # --- respect ---
    def get_respect(self):
        """Return the eight crews' respect, or None if this save does not look right."""
        start, size = self._find(CAREER)
        if size < RESPECT + RESPECT_STEP * (CREWS - 1) + 4:
            return None
        values = [struct.unpack_from("<I", self.data, start + RESPECT + RESPECT_STEP * i)[0]
                  for i in range(CREWS)]
        # A huge number means the records are not where expected.
        return values if max(values) <= 100 * MAX_RESPECT else None

    def set_respect(self, crew, value):
        """Set the respect of crew 0 to 7. The respect graph history is left as it is."""
        current = self.get_respect()
        if current is None or not 0 <= crew < CREWS:
            raise ValueError("Respect cannot be edited in this save.")
        if value == current[crew]:
            return
        if not 0 <= value <= MAX_RESPECT:
            raise ValueError(f"Respect must be between 0 and {MAX_RESPECT}.")
        struct.pack_into("<I", self.data, self.career + RESPECT + RESPECT_STEP * crew, value)

    # --- cash ---
    def get_cash(self):
        return struct.unpack_from("<I", self.data, self.career + CASH)[0]

    def set_cash(self, value):
        if not 0 <= value <= MAX_CASH:
            raise ValueError(f"Cash must be between 0 and {MAX_CASH:,}.")
        struct.pack_into("<I", self.data, self.career + CASH, value)

    def save(self):
        table, = struct.unpack_from("<I", self.data, 4)
        self.data[-8:] = checksum(self.data[8:table])
        for path, new in ((self.juicey_path, self.data), (self.userdata_path, self.userdata)):
            if new is None:
                continue
            with open(path, "rb") as f:
                changed = f.read() != new
            if changed:
                replace_file(path, bytes(new))
