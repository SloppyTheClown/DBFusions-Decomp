struct Obj_0053c97c {
    int unknown_00[253]; // 0x000 - 0x3F3
    int field_3f4;       // +0x3F4
    int field_3f8;       // +0x3F8
};

extern "C" void FUN_0053c97c(Obj_0053c97c* obj, int value_3f4, int value_3f8) {
    obj->field_3f4 = value_3f4;
    obj->field_3f8 = value_3f8;
}
