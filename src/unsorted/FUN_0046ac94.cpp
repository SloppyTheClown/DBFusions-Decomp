struct Object_46ac94 {
    int pad_00[4];
    int field_10;
    char pad_14[43];
    unsigned char field_3f;
    char pad_40[284];
    unsigned char field_15c;
};

extern "C" int FUN_0046ac94(Object_46ac94* obj) {
    if (obj->field_10 < 0) return 0;
    if (obj->field_3f != 0) {
        if (obj->field_15c != 0) return 1;
    }
    return 0;
}
