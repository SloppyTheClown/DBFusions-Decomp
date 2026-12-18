struct Object_56988c {
    char pad_00[0x110];
    unsigned char field_110;
};

extern "C" void FUN_0056988c(Object_56988c* obj) {
    unsigned char value = obj->field_110;
    value &= ~4u;
    obj->field_110 = value;
}
