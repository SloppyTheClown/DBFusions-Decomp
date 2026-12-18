// Same code as FUN_00510f80 (src/unsorted/functions/0051/FUN_00510f80.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x592C30: forwards to 0x50FE48 with the third argument fixed to 0; the
// fourth argument is passed on the stack as the callee's fifth parameter.
extern "C" void FUN_005929b4(int param_1, int param_2, int param_3, int param_4, int param_5);

extern "C" void FUN_00592c30(int param_1, int param_2, int param_3, int param_4) {
    FUN_005929b4(param_1, param_2, 0, param_3, param_4);
}
