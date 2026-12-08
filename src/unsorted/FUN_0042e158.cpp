// 0x42E158: clears fields of a struct; if FUN_0043aad4() returns 0,
// additional fields are cleared.
struct Struct_0042e158 {
    unsigned char byte_00;
    unsigned char byte_01;
    unsigned char byte_02;
    unsigned char pad_03[0x29];
    float field_2c;
    float field_30;
    float field_34;
    float pad_38[2];
    float field_40;
    float field_44;
    float field_48;
};

extern "C" int FUN_0043aad4();

extern "C" void FUN_0042e158(Struct_0042e158* obj) {
    int result = FUN_0043aad4();
    if (result == 0) {
        obj->field_44 = 0.0f;
        obj->field_48 = 0.0f;
        obj->byte_00 = 0;
        obj->byte_01 = 0;
        obj->byte_02 = 0;
        obj->field_40 = 0.0f;
        obj->field_34 = 0.0f;
        obj->field_2c = 0.0f;
        obj->field_30 = 0.0f;
    } else {
        obj->byte_00 = 0;
        obj->field_44 = 0.0f;
        obj->field_48 = 0.0f;
        obj->field_40 = 0.0f;
    }
}
