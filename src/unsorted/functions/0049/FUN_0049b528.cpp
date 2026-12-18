struct Obj_0049b528 {
    char unknown_00[4];
    int field_4;
    char unknown_08[0x24];
    int field_2c;
};

extern "C" Obj_0049b528* DAT_006fbd28;

extern "C" int* FUN_0049b528(int* param_1) {
    Obj_0049b528* p = DAT_006fbd28;
    if (p == 0) {
        return 0;
    }
    if (param_1 != 0) {
        *param_1 = p->field_2c;
    }
    return &p->field_4;
}
