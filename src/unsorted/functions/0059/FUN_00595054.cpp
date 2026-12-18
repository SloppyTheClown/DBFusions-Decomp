struct Record_00595054 {
    char unknown_00[0x28];
};

struct Obj_00595054 {
    char unknown_00[0x2c];
    Record_00595054* field_2c;
};

extern "C" Record_00595054* FUN_00595054(Obj_00595054* obj, int param_2) {
    return &obj->field_2c[param_2];
}
