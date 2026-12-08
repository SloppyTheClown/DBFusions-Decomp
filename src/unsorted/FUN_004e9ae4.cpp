// 0x4E9AE4: clears entry `index` of the 8-byte entries at +0xC4: float 0.0f
// at +0 and a zero byte at +4 (the asm adds base + index*8, then stores at
// +0xC4/+0xC8). The `zero` local is needed for the retail order: with the
// literal written inline, armcc schedules the byte store first.

struct Entry_4e9ae4 {
    float value;            // +0x0
    unsigned char flag;     // +0x4
    char unknown_05[3];     // pads the entry to 8 (stride from code)
};

struct Obj_4e9ae4 {
    char unknown_00[0xc4];
    Entry_4e9ae4 entries[1];  // +0xC4, count unknown
};

extern "C" void FUN_004e9ae4(Obj_4e9ae4* obj, int index) {
    float zero = 0.0f;
    obj->entries[index].value = zero;
    obj->entries[index].flag = 0;
}
