// 0x4B2E5C: if the global word is zero, return 1; otherwise tail-call
// FUN_004b2274(global, param_1, param_2).

extern "C" int DAT_006fbf74;
extern "C" int FUN_004b2274(int a, int b, int c);

extern "C" int FUN_004b2e5c(int param_1, int param_2) {
    if (DAT_006fbf74 == 0) {
        return 1;
    }
    return FUN_004b2274(DAT_006fbf74, param_1, param_2);
}
