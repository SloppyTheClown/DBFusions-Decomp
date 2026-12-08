struct S_3e7254 {
    int unknown_00[6];
    int field_18;
    int unknown_1c[2];
    unsigned char field_24;
};

extern "C" int FUN_003e7254(S_3e7254* obj) {
    if (obj->field_18 == 0) return 0;
    unsigned char b = obj->field_24;
    if (b == 0 || b == 1 || b == 3) return 1;
    return 0;
}
