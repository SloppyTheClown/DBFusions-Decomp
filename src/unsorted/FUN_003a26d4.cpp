// 0x3A26D4: sets fields on the object, then tail-calls FUN_00461B10 with the
// global value, a constant and 0x1F4.
struct Object_3a26d4 {
    int unknown_00[0x22];  // 0x88
    unsigned char field_88;
    int field_8c;
};

extern "C" int DAT_006fd72c;
extern "C" int FUN_00461b10(int a, int b, int c);

extern "C" int FUN_003a26d4(Object_3a26d4* obj) {
    obj->field_8c = 0x3c;
    obj->field_88 = 1;
    return FUN_00461b10(DAT_006fd72c, 0x55c170d, 0x1f4);
}
