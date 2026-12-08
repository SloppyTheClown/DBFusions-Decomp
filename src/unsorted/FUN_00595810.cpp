// 0x595810: returns the first byte of the current entry (index at +0x304)
// in the 0x10-byte entry array the object points to at +0x1C4, or 0 when
// there is no array.
struct Entry_595810 {
    unsigned char first;        // +0x0
    char unknown_01[0xf];       // pads the entry to 0x10 (stride from code)
};

struct Obj_595810 {
    char unknown_000[0x1c4];
    Entry_595810* entries;      // +0x1C4
    char unknown_1c8[0x304 - 0x1c8];
    int index;                  // +0x304
};

extern "C" int FUN_00595810(Obj_595810* obj) {
    Entry_595810* entries = obj->entries;
    int index = obj->index;
    if (entries != 0) {
        return entries[index].first;
    }
    return 0;
}
