// 0x4AC9B4: forwards to FUN_004ac190 when the pointer at DAT_006fbf00+4 is non-zero.
struct Obj_4ac9b4 {
    char unknown_00[0xac];
    char unknown_ac;
};

struct Global_006fbf00 {
    int unknown_00;
    Obj_4ac9b4* value;
};

extern "C" Global_006fbf00 DAT_006fbf00;

extern "C" void FUN_004ac190(Obj_4ac9b4* a, int b, char* c);

extern "C" void FUN_004ac9b4(int param_1) {
    Obj_4ac9b4* value = DAT_006fbf00.value;
    if (value == 0) return;
    FUN_004ac190(value, param_1, &value->unknown_ac);
}
