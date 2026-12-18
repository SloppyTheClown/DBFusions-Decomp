struct Record_0058d38c {
    char unknown_00[0x30];
};

struct Obj_0058d38c {
    char unknown_0000[0x450];
    Record_0058d38c* field_450;
};

extern "C" Record_0058d38c* FUN_0058d38c(Obj_0058d38c* obj, int param_2) {
    return &obj->field_450[param_2];
}
