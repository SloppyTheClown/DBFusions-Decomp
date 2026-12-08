// 0x49B508: reads the global pointer, and if non-null returns the int at +0x2C.
struct Struct_006fbd28 {
    int unknown_00[11];  // 0x00..0x2B
    int field_2c;        // +0x2C
};

extern "C" Struct_006fbd28* DAT_006fbd28;

extern "C" int FUN_0049b508() {
    Struct_006fbd28* p = DAT_006fbd28;
    if (p != 0) {
        return p->field_2c;
    }
    return 0;
}
