struct Obj_5784c4 {
    int unknown_00[3];
    char pad_0c[2];
    unsigned char field_0e;
};

extern "C" void FUN_005784c4(Obj_5784c4* obj, int value) {
    if (value == 0 || value == 1) {
        obj->field_0e = (unsigned char)value;
    }
}
