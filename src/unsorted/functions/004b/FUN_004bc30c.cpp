// Same code as FUN_004b2e5c (src/unsorted/functions/004b/FUN_004b2e5c.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x4BC30C: if the global word is zero, return 1; otherwise tail-call
// FUN_004ba184(global, param_1, param_2).

extern "C" int DAT_006fbf80;
extern "C" int FUN_004ba184(int a, int b, int c);

extern "C" int FUN_004bc30c(int param_1, int param_2) {
    if (DAT_006fbf80 == 0) {
        return 1;
    }
    return FUN_004ba184(DAT_006fbf80, param_1, param_2);
}
