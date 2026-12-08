struct Obj_3a07ac {
    int unknown_00[6];
    int field_18;
    int unknown_1c[3];
    unsigned char unknown_28[4];
    unsigned char field_2c;
};

extern "C" int FUN_003a07ac(Obj_3a07ac* obj) {
    if (obj->field_18 == 0) return 0;
    unsigned char b = obj->field_2c;
    if (b == 0 || b == 1 || b == 3) return 1;
    return 0;
}
