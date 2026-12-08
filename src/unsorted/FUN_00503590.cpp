// 0x503590: zeroes four ints at +0x20D0, +0x20D4, +0x20D8 and +0x20DC.
// Offsets exceed the 12-bit store immediate, so the compiler folds the
// high bits into an add on the base pointer first.

struct ZeroedBlock_503590 {
    int pad_00[2100];   // 0x00 .. 0x20CC
    int field_20d0;     // +0x20D0
    int field_20d4;     // +0x20D4
    int field_20d8;     // +0x20D8
    int field_20dc;     // +0x20DC
};

extern "C" void FUN_00503590(ZeroedBlock_503590* obj) {
    obj->field_20d0 = 0;
    obj->field_20d4 = 0;
    obj->field_20d8 = 0;
    obj->field_20dc = 0;
}
