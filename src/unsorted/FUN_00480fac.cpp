// 0x480FAC: forwards to FUN_00499344 with a 6-argument call.
extern "C" void FUN_00481eb0();
extern "C" void FUN_00499344(int a, int b, void (*c)(), int d, int e, int* f);
extern "C" int DAT_006fbd34;
extern "C" int DAT_00771568;

extern "C" void FUN_00480fac(int param_1) {
    FUN_00499344(DAT_006fbd34, 1, &FUN_00481eb0, param_1, 0xffffffff, &DAT_00771568);
}
