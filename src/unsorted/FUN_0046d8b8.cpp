// 0x46D8B8: reads the signed byte at +0xB of entry `index` in an array of
// 0x10-byte entries at +0xB230 (the asm adds base + index*0x10 + 0xB23B).

struct Entry_46d8b8 {
    char unknown_00[0xb];
    signed char value;  // +0xB
    char unknown_0c[4];
};

struct Obj_46d8b8 {
    char unknown_0000[0xb230];
    Entry_46d8b8 entries[1];  // +0xB230, count unknown
};

extern "C" int FUN_0046d8b8(Obj_46d8b8* obj, int index) {
    return obj->entries[index].value;
}
