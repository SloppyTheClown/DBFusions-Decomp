// Same code as FUN_004ac9b4 (src/unsorted/functions/004a/FUN_004ac9b4.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x4ACC2C: forwards to FUN_004ac68c when the pointer at DAT_006fbf00+4 is non-zero.
struct Obj_4acc2c {
    char unknown_00[0xac];
    char unknown_ac;
};

struct Global_006fbf00 {
    int unknown_00;
    Obj_4acc2c* value;
};

extern "C" Global_006fbf00 DAT_006fbf00;

extern "C" void FUN_004ac68c(Obj_4acc2c* a, int b, char* c);

extern "C" void FUN_004acc2c(int param_1) {
    Obj_4acc2c* value = DAT_006fbf00.value;
    if (value == 0) return;
    FUN_004ac68c(value, param_1, &value->unknown_ac);
}
