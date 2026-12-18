// 0x420364: zeroes a byte at +0xE8 and ints at +0x11C, +0x184, +0x150,
// +0x19C, +0x248, +0x2F4, +0x3A0 and +0x44C.
struct ZeroTarget_420364 {
    char pad0[0xe8];
    unsigned char field_e8;
    char pad1[0x33];
    int field_11c;
    char pad2[0x30];
    int field_150;
    char pad3[0x30];
    int field_184;
    char pad4[0x14];
    int field_19c;
    char pad5[0xa8];
    int field_248;
    char pad6[0xa8];
    int field_2f4;
    char pad7[0xa8];
    int field_3a0;
    char pad8[0xa8];
    int field_44c;
};

extern "C" void FUN_00420364(ZeroTarget_420364* obj) {
    obj->field_e8 = 0;
    obj->field_11c = 0;
    obj->field_184 = 0;
    obj->field_150 = 0;
    obj->field_19c = 0;
    obj->field_248 = 0;
    obj->field_2f4 = 0;
    obj->field_3a0 = 0;
    obj->field_44c = 0;
}
