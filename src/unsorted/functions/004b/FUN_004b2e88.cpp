// Same code as FUN_004b2e5c (src/unsorted/functions/004b/FUN_004b2e5c.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x4B2E88: if the global word is zero, return 1; otherwise tail-call
// FUN_004b2568(global, param_1, param_2).

extern "C" int DAT_006fbf74;
extern "C" int FUN_004b2568(int a, int b, int c);

extern "C" int FUN_004b2e88(int param_1, int param_2) {
    if (DAT_006fbf74 == 0) {
        return 1;
    }
    return FUN_004b2568(DAT_006fbf74, param_1, param_2);
}
