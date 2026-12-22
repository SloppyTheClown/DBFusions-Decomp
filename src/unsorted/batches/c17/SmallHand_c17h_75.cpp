// Game functions matched by hand (batch c17h, 2026-12-19, armcc 5.04).
#pragma O2
#include "unsorted/LibraryCallees.h"
typedef unsigned char u8;
typedef unsigned int u32;
struct R6d1b8 {
    u8 p0[4];
    u32 f4;
    u8 b8;
    u8 b9;
    u8 pa[0x1c - 0xa];
    int f1c;
    u8 p20[0x60 - 0x20];
};
struct O6d1b8 {
    u8 p0[0x58];
    int f58;
    int f5c;
    int f60;
    u8 p64[0xa8 - 0x64];
    int fa8;
    int fac;
    u8 pb0[0x3f8 - 0xb0];
    float f3f8;
    float f3fc;
};
extern "C" void FUN_0046e034(O6d1b8* o, R6d1b8* r, int a, int b, int c, int d, int e, int f);

// --- 0x46D1B8: applies a parameter record (hash 0x4905ED7B marks "keep the old value") and starts its parts
// matches only with a pragma: #pragma O2
extern "C" void FUN_0046d1b8(O6d1b8* o, R6d1b8* r, u32 n, int flag_, int x_) {
    u32 i; int x = x_; int flag = flag_; u8 b9;
    if (r) {
        o->fa8 = 0;
        o->fac = 0;
        o->f3f8 = 1.0f;
        o->f3fc = 1.0f;
        o->f60 = 0;
        if (flag) {
            o->f58 = 0;
            __memory_changed();
            int k = 0x4905ed7b; int v = r->f4; if (v != k) o->f58 = v;
            o->f5c = r->f1c;
        }
        if (x) {
            b9 = r->b9;
            u8 b8 = r->b8;
            for (i = 0; i < n; i++) {
                FUN_0046e034(o, r, o->fa8, flag, b9, b8, 0, 0);
                r++;
            }
        }
    }
}
#define AT(T, o, n) (*(T*)((char*)(o) + (n)))
extern "C" const char* FUN_00128c5c(const char* s);
extern "C" void FUN_0011ed10(u32 hash, int a, int b, int c, int d, int e, int f);
extern char *DAT_006fec3c;
extern "C" char* DAT_006fec40;

// --- 0x3A7F94: shows the CRI_SYS_COM_MSGPAGESEND page when the system object allows it
// matches only with a pragma: #pragma O2
extern "C" int FUN_003a7f94() { int z = 0;
    if (!AT(int, DAT_006fec40, 8) && !(AT(u8, DAT_006fec3c, 0x10) & 1)) return 0;
    FUN_0011ed10((u32)FUN_00128c5c("CRI_SYS_COM_MSGPAGESEND"), 0, 0, 0, z, z, -1);
    return 1;
}
