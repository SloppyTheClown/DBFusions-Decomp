// armcc: 4.1
// Game functions matched by hand (batch c17h, 2026-12-19, armcc 4.1).
#pragma O2
#include "unsorted/LibraryCallees.h"
struct Buf79e {
    int m0;
    int w[5];
    short h;
};
extern "C" Buf79e DAT_0079e8d8;
extern "C" void FUN_002fef5c(void*, const void*, unsigned);

// --- 0x556828: 
// matches only with a pragma: #pragma O2
extern "C" void FUN_00556828(const void* src, unsigned n) {
    if (n >= 0x16) n = 0x16;  // 0x16: buffer size (5 words + 1 half)
    DAT_0079e8d8.w[0] = 0;
    DAT_0079e8d8.w[1] = 0;
    DAT_0079e8d8.w[2] = 0;
    DAT_0079e8d8.w[3] = 0;
    DAT_0079e8d8.w[4] = 0;
    DAT_0079e8d8.h = 0;
    if (n) FUN_002fef5c(DAT_0079e8d8.w, src, n);
}
