// 0x510F80: forwards to 0x50FE48 with the third argument fixed to 0; the
// fourth argument is passed on the stack as the callee's fifth parameter.
extern "C" void FUN_0050fe48(int param_1, int param_2, int param_3, int param_4, int param_5);

extern "C" void FUN_00510f80(int param_1, int param_2, int param_3, int param_4) {
    FUN_0050fe48(param_1, param_2, 0, param_3, param_4);
}
