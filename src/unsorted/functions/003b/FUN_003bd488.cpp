// 0x3BD488: stores three ints at +0x10, +0x14, +0x18.
struct FUN_003bd488_obj {
    int pad_00[4];
    int field_10;
    int field_14;
    int field_18;
};

extern "C" void FUN_003bd488(FUN_003bd488_obj* obj, int value_1, int value_2, int value_3) {
    obj->field_10 = value_1;
    obj->field_14 = value_2;
    obj->field_18 = value_3;
}
