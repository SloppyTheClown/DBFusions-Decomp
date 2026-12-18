// 0x4622A0: zeroes a small struct: int at +0x00, five floats at +0x04..+0x17,
// three bytes at +0x18..+0x1A. The float constant lives in the literal pool.

struct Struct_004622a0 {
    int field_00;
    float field_04;
    float field_08;
    float field_0c;
    float field_10;
    float field_14;
    unsigned char field_18;
    unsigned char field_19;
    unsigned char field_1a;
};

extern "C" void FUN_004622a0(Struct_004622a0* obj) {
    obj->field_00 = 0;
    obj->field_04 = 0.0f;
    obj->field_08 = 0.0f;
    obj->field_0c = 0.0f;
    obj->field_10 = 0.0f;
    obj->field_14 = 0.0f;
    obj->field_18 = 0;
    obj->field_19 = 0;
    obj->field_1a = 0;
}
