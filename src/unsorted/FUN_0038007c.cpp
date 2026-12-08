extern "C" void FUN_003ae860(int* a, int b, int c, int d, int e);

struct Obj_38007c {
    char unknown_00[0x90];
    int field_90;
};

extern "C" void FUN_0038007c(Obj_38007c* param_1, int param_2) {
    FUN_003ae860(&param_1->field_90, param_2, 0, 0, 1);
}
