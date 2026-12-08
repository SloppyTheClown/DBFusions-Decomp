struct Obj_56cff8 {
    int unknown_00;
    int field_04;
    char unknown_08[0x0c];
    unsigned char field_14;
};

extern "C" void FUN_0056cff8(Obj_56cff8* obj) {
    if (obj->field_04 == 1) {
        obj->field_04 = 0;
        obj->field_14 = 0;
    }
}
