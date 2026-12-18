struct S_4718b4 {
    int unknown_00[113];
    int field_1c4;
    int field_1c8;
};

extern "C" void FUN_004718b4(S_4718b4* obj) {
    if (obj->field_1c4 != 0) {
        obj->field_1c4 = 0;
    }
    obj->field_1c8 = 0;
}
