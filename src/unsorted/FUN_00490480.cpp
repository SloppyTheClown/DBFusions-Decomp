struct Obj_490480 {
    int unknown_00[20];  // 0x00..0x4C
    int field_50;        // +0x50
};

extern "C" void FUN_00490480(Obj_490480* obj, int value) {
    obj->field_50 += value;
}
