// c15k list 57: second-pass hand matches
// list 57, second pass: armcc 5.04 matches
#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;

// --- 0x3f9980: best of five values scaled by the entry's count percent, rounded to nearest
struct En980 { int type; int cnt; float Rate() const { return (float)cnt * 0.01f; } }; // cnt is a percent
struct Row980 { int p0; En980 e[2]; int p14; };
extern "C" int FUN_0045170c(void* p, int i);
extern "C" float FUN_001706a4(float x);
extern "C" void* DAT_006fd720;
static inline float Round980(float x) {
    float r;
    // the nop pair is what retail has after the first floor call (linker-removed calls)
    if (x >= 0.0f) { r = FUN_001706a4(x + 0.5f); __nop(); __nop(); }
    else r = -FUN_001706a4(0.5f - x);
    return r;
}
extern "C" int FUN_003f9980(Row980* rows, int i, int j) {
    if (rows[i].e[j].type != 2) return 0;
    if (rows[i].e[j].cnt <= 0) return 0;
    int best = 0;
    int maxv = FUN_0045170c(DAT_006fd720, 0);
    for (u32 k = 1; k < 5; k++) {
        if (best != (int)k) {
            int v = FUN_0045170c(DAT_006fd720, k);
            if (maxv < v) {
                best = k;
                maxv = v;
            }
        }
    }
    float m = (float)maxv;
    const En980* e = &rows[i].e[j];
    float rate = e->Rate();
    return (int)Round980(m * rate);
}
