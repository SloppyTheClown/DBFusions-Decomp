// 0x4E4D4C: checks two fields (+0x2A4 and +0x2A8) against a global via
// FUN_001188b0; returns 1 only if both calls return non-zero.
struct Object_4e4d4c {
    int unknown_00[169];  // padding up to +0x2A4
    int field_2a4;        // +0x2A4
    int field_2a8;        // +0x2A8
};

extern "C" int FUN_001188b0(int a, int b);
extern "C" int DAT_006fef00;

extern "C" int FUN_004e4d4c(Object_4e4d4c* obj) {
    if (FUN_001188b0(DAT_006fef00, obj->field_2a4) == 0)
        return 0;
    return FUN_001188b0(DAT_006fef00, obj->field_2a8) != 0;
}
