struct Obj_472d48 {
    int unknown_00[113];  // 0x00..0x1C3
    int field_1c4;        // +0x1C4
    int field_1c8;        // +0x1C8
};

extern "C" void FUN_004718cc(Obj_472d48* obj);

extern "C" void FUN_00472d48(Obj_472d48* obj, int param_2, int param_3) {
    if (obj->field_1c4 != 0) {
        FUN_004718cc(obj);
    }
    obj->field_1c4 = param_2;
    obj->field_1c8 = param_3;
}
