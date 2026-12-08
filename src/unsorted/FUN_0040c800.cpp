// 0x4C800: fetches the int from FUN_00422ef0 and forwards it, with the four
// parameters, to FUN_00427ba8 (5th argument passed on the stack).
extern "C" int FUN_00422ef0();
extern "C" void FUN_00427ba8(int a, int b, int c, int d, int e);

extern "C" void FUN_0040c800(int param_1, int param_2, int param_3, int param_4) {
    int uVar1 = FUN_00422ef0();
    FUN_00427ba8(uVar1, param_1, param_2, param_3, param_4);
}
