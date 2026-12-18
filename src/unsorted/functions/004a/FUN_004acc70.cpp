// Same code as FUN_004ac848 (src/unsorted/functions/004a/FUN_004ac848.cpp): its source with the
// placeholder names of this copy's callees and data.
struct Obj_004acc70 {
    char unknown_00[0xac];
    char field_ac;
};

struct Global_006fbf00 {
    int unknown_00;
    Obj_004acc70* value;
};

extern "C" Global_006fbf00 DAT_006fbf00;

extern "C" void FUN_004ac868(Obj_004acc70* a, char* b);

extern "C" void FUN_004acc70() {
    Obj_004acc70* v = DAT_006fbf00.value;
    if (v == 0) return;
    FUN_004ac868(v, &v->field_ac);
}
