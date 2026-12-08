struct Record_0058ffb4 {
    char unknown_00[0x24];
};

struct Obj_0058ffb4 {
    char unknown_00[0xe0];
    Record_0058ffb4* field_e0;
};

extern "C" Record_0058ffb4* FUN_0058ffb4(Obj_0058ffb4* param_1, int param_2) {
    return &param_1->field_e0[param_2];
}
