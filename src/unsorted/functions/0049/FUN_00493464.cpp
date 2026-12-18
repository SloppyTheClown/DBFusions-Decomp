// 0x493464: returns the first or second 0x50-byte entry at +0x4 of the
// object, picked by whether `second` is non-zero.

struct Entry_493464 {
    char unknown[0x50];  // entry size: the 0x50 multiplier in the asm
};

struct Obj_493464 {
    int unknown_00;
    Entry_493464 entries[2];  // +0x4
};

extern "C" Entry_493464* FUN_00493464(Obj_493464* obj, int second) {
    return &obj->entries[second != 0];
}
