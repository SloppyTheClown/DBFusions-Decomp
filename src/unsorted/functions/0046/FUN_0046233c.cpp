// Same code as FUN_004622a0 (src/unsorted/functions/0046/FUN_004622a0.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x46233C: zeroes a small struct: int at +0x00, five floats at +0x04..+0x17,
// three bytes at +0x18..+0x1A. The float constant lives in the literal pool.

struct Struct_0046233c {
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

extern "C" void FUN_0046233c(Struct_0046233c* obj) {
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
