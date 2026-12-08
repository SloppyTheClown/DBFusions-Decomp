// 0x58AE7C: returns the address of entry `index` in the 8-byte entries at
// +0x1C of the object (the asm adds base + index*8 + 0x1C).

struct Entry_58ae7c {
    int unknown_00[2];
};

struct Obj_58ae7c {
    char unknown_00[0x1c];
    Entry_58ae7c entries[1];  // +0x1C, count unknown
};

extern "C" Entry_58ae7c* FUN_0058ae7c(Obj_58ae7c* obj, int index) {
    return &obj->entries[index];
}
