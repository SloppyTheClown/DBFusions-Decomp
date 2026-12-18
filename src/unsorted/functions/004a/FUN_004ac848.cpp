struct Obj_004ac848 {
    char unknown_00[0xac];
    char field_ac;
};

struct Global_006fbf00 {
    int unknown_00;
    Obj_004ac848* value;
};

extern "C" Global_006fbf00 DAT_006fbf00;

extern "C" void FUN_004ac020(Obj_004ac848* a, char* b);

extern "C" void FUN_004ac848() {
    Obj_004ac848* v = DAT_006fbf00.value;
    if (v == 0) return;
    FUN_004ac020(v, &v->field_ac);
}
