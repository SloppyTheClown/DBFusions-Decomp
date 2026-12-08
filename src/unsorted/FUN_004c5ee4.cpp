struct Object_4c5ee4 {
    int unknown_00[45];
    int field_b4;
    int field_b8;
};

extern "C" int FUN_004c5ee4(Object_4c5ee4* obj) {
    if (obj != 0 && obj->field_b4 == 0 && obj->field_b8 == 2) return 1;
    return 0;
}
