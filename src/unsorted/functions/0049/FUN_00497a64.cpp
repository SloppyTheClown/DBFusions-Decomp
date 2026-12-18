struct Struct_00497a64 {
    char pad_00[0x2da];
    unsigned char field_2da;
    int field_2dc;
    int field_2e0;
};

extern "C" void FUN_00497a64(Struct_00497a64* obj, unsigned char byte, int value_2dc, int value_2e0) {
    obj->field_2da = byte;
    obj->field_2dc = value_2dc;
    obj->field_2e0 = value_2e0;
}
