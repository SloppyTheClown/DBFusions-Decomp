struct Obj_41b2c4 {
    char pad_00[0xb8];
    int f_0xb8;
    char pad_0bc[0x110 - 0xb8 - 4];
    int f_0x110;
    char pad_114[0x168 - 0x110 - 4];
    int f_0x168;
    char pad_16c[0x1c0 - 0x168 - 4];
    int f_0x1c0;
    char pad_1c4[0x411 - 0x1c0 - 4];
    char f_0x411;
};

extern "C" int FUN_0041b2c4(Obj_41b2c4* obj, int value) {
    obj->f_0x411 = (char)value;
    if (obj->f_0xb8 == 0 && obj->f_0x110 == 0 && obj->f_0x168 == 0 && obj->f_0x1c0 == 0) {
        return obj->f_0x1c0;
    }
    return 1;
}
