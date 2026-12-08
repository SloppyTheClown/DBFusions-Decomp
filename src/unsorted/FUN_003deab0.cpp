struct Deab0Object_3deab0 {
    int unknown_00[6];   // 0x00-0x17
    int field_18;        // 0x18
    int unknown_1c[4];   // 0x1C-0x2B
    signed char field_2c; // 0x2C
};

extern "C" int FUN_003deab0(Deab0Object_3deab0* obj) {
    if (obj->field_18 != 0)
        return obj->field_2c;
    return 0;
}
