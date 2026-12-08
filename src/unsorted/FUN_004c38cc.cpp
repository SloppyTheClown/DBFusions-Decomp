// 0x4C38CC: initializes a 0x29-byte struct: 5 at +0x00, 0 at +0x04, 0.0f at
// +0x08, 0.0f at +0x0C, 1.0f at +0x10, zeros at +0x14..+0x20, 1.0f at +0x24,
// 0 at +0x28.
struct Struct_004c38cc {
    unsigned char field_00;
    int field_04;
    float field_08;
    float field_0c;
    float field_10;
    int field_14;
    int field_18;
    int field_1c;
    int field_20;
    float field_24;
    unsigned char field_28;
};

extern "C" void FUN_004c38cc(Struct_004c38cc* p) {
    p->field_00 = 5;
    p->field_04 = 0;
    p->field_08 = 0.0f;
    p->field_0c = 0.0f;
    p->field_10 = 1.0f;
    p->field_14 = 0;
    p->field_18 = 0;
    p->field_1c = 0;
    p->field_20 = 0;
    p->field_24 = 1.0f;
    p->field_28 = 0;
}
