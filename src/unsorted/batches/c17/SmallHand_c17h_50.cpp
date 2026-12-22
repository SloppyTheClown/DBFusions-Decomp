// armcc: 4.1
// Game functions matched by hand (batch c17h, 2026-12-19, armcc 4.1).
#include "unsorted/LibraryCallees.h"
typedef long long s64;
struct Ms576 {
    int m;
    int s;
};
extern "C" int FUN_002acf34(int a, int b, int c, int h, Ms576 ms, int z);
extern "C" int FUN_00161470(int a, int b, int c);
extern "C" void FUN_005768dc(s64* t);
extern "C" void FUN_00576844(s64* t);

// --- 0x576968: next event time from a date, checked against the clock
extern "C" int FUN_00576968(s64* out, int a, int b, int c, int h, Ms576 ms) {
    if (!(FUN_002acf34(a, b, c, h, ms, 0) == 0)) {
        s64 t;
        s64 total = (s64)(ms.s + 60 * (ms.m + 60 * h)) + (s64)FUN_00161470(a, b, c) * 86400;
        FUN_005768dc(&t);
        if (total < t) {
            FUN_005768dc(&t);
            *out = t;
        } else {
            FUN_00576844(&t);
            if (t >= total) {
                *out = total;
            } else {
                FUN_00576844(&t);
                *out = t;
            }
        }
        return 1;
    } return 0;}
