struct Obj_428e98 {
    char unknown_0000[0x740];
    char field_0740;
};

extern "C" char* FUN_00428e98(Obj_428e98* param_1, int param_2) {
    if (param_2 == 0) {
        return &param_1->field_0740;
    }
    return 0;
}
