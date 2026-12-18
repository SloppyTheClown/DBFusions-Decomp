struct FUN_00569bd0_Object {
    unsigned char unknown_00[0x110];
    unsigned char field_110;
};

extern "C" void FUN_00569bd0(FUN_00569bd0_Object* obj) {
    obj->field_110 = obj->field_110 & ~2;
}
