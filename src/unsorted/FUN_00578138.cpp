struct Obj_578138 {
    int unknown_00;
    unsigned int field_04;
};

extern "C" void FUN_00578138(Obj_578138* obj, unsigned int value) {
    obj->field_04 = (value & 3u) | (obj->field_04 & ~3u);
}
