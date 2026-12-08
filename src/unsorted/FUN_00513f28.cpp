// 0x513F28: if the two ints at +0x3C and +0x44 differ, call FUN_0012bea8
// with the difference rounded down to a multiple of 4; then clear +0x3C.

struct Object_513f28 {
    int unknown_00[15];  // 0x00-0x3B
    int field_3c;        // +0x3C
    int unknown_40;      // +0x40
    int field_44;        // +0x44
};

extern "C" void FUN_0012bea8(int value);

extern "C" Object_513f28 DAT_006fe584;

extern "C" void FUN_00513f28() {
    int a = DAT_006fe584.field_3c;
    int b = DAT_006fe584.field_44;
    if (a != b) {
        FUN_0012bea8((a - b) & ~3);
    }
    DAT_006fe584.field_3c = 0;
}
