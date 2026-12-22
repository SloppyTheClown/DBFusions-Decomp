// Game functions matched by hand (batch c17a, 2026-12-18), armcc 5.04: 0x5070E8.
#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;

// --- 0x5070E8: create the text window object once and register the string entry
struct Ds70e8 { const char* s; int len2; void* p; int w3; int w4; int w5; int w6; int w7; };
struct O70e8 { int w0; void* p4; };
extern "C" void* DAT_006fe530;
extern "C" void FUN_005070ac();
extern "C" void* DAT_006fef00;
extern "C" int FUN_0056f8e4(void* g);
extern "C" void* FUN_00124574(void* a, int fn, int b, int c);
extern "C" void* FUN_001245ac(void* a, void* b, int c);
extern "C" const char* FUN_003eca44(u32 hash);
extern "C" int FUN_0056f90c(void* g, Ds70e8* d);
extern "C" int FUN_0056f708(void* g);
extern "C" void FUN_002aa160(void* g);
extern "C" int FUN_00100958(const char* s);
extern "C" int FUN_0056f8bc(void* g);
static inline void* Ensure70e8(O70e8* o) { if (o->p4 == 0) o->p4 = FUN_00124574(DAT_006fef00, (int)&FUN_005070ac, 0, o->w0); return o->p4; }
extern "C" int FUN_005070e8(O70e8* o) {
    int r = FUN_0056f8e4(DAT_006fe530);
    if (r) {
        void* g = DAT_006fe530;
        void* h = FUN_001245ac(DAT_006fef00, Ensure70e8(o), 1);
        do {
        Ds70e8 d;
        d.s = FUN_003eca44(0x943b67e9);
        d.len2 = (FUN_00100958(d.s) + 1) * 2;
        d.p = h;
        d.w3 = 0x1200;
        d.w4 = 0x80000;
        d.w5 = 5;
        d.w6 = 0x80000;
        d.w7 = 1;
        FUN_0056f90c(g, &d);
        } while (0);
        r = FUN_0056f708(g);
        if (r) return r;
        FUN_002aa160(DAT_006fe530);
        return FUN_0056f8bc(DAT_006fe530);
    }
    return r;
}
