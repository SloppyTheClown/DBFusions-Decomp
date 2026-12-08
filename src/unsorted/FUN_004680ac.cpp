struct Obj_4680ac {
    char pad_00[0x62];
    signed char field_62;
    unsigned char field_63;
};

extern "C" void FUN_004680ac(Obj_4680ac* obj) {
    if (obj->field_62 == 0) {
        obj->field_63 = 1;
    }
}
