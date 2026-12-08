struct Object_5974e8 {
    int unknown_00[5];
    int field_14;
};

extern "C" bool FUN_005974e8(Object_5974e8* obj) {
    int value = obj->unknown_00[0];
    return value == 3 && obj->field_14 == 0;
}
