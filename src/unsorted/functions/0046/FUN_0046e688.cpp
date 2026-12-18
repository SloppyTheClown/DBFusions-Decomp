// 0x46E688: writes the byte at +0xB of entry `index` in the array of
// 0x10-byte entries at +0xB230 (setter for the field FUN_0046d8b8 reads;
// the asm adds base + index*0x10 + 0xB23B).

struct Entry_46e688 {
    char unknown_00[0xb];
    unsigned char value;  // +0xB
    char unknown_0c[4];
};

struct Obj_46e688 {
    char unknown_0000[0xb230];
    Entry_46e688 entries[1];  // +0xB230, count unknown
};

extern "C" void FUN_0046e688(Obj_46e688* obj, int index, unsigned char value) {
    obj->entries[index].value = value;
}
