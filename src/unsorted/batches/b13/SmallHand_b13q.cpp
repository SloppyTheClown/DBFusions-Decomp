// Small game functions matched by hand (hand batch b13q, Sonnet batch agents, reviewed by Opus, 2026-12-09).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x3B4584: take a value from one of two tables by the id of x, then pass it to the entry i
struct E3b45 { u8 p[0x38]; int f38; u8 p3c[0x20]; };

struct O3b45 { E3b45 e[1]; };

extern "C" int FUN_0011eb10(u32 x);

extern "C" int FUN_00153680(int a, int b);

extern "C" int FUN_00141a3c(int x);

extern "C" int FUN_00136d18(int x);

extern "C" int DAT_006fbeec;

char* DAT_006fdc24 = 0;

extern "C" void FUN_0013cd08(int slot, int v, int a, int b);

extern "C" void FUN_003b4584(O3b45* o, int i, u32 x) {
    char* b = DAT_006fdc24 + 0x1064;
    int v;
    int r = FUN_0011eb10(x);
    if (r) {
        int k = FUN_00153680(DAT_006fbeec, r);
        if (k >= 0) {
            if (FUN_00141a3c(r)) {
                v = *(int*)(b + FUN_00136d18(r) * 8 + 0x64a0);
            } else {
                v = ((int*)b)[k * 0x283 + 10];
            }
        } else {
            v = 0;
        }
    } else {
        v = 0;
    }
    FUN_0013cd08(o->e[i].f38, v, 1, 1);
}

// --- 0x3B5B58: arrows between the window and the screen edge. The guard of `edge` (0x6FDC28) is addressed
// from the static pointer above it, so both belong to one source file. Matched in batch c17c, 2026-12-18.
struct Vec3b5 { float x, y; Vec3b5() {} Vec3b5(float a, float b) : x(a), y(b) {} };
struct Win3b5 { u8 p0[0x174]; Vec3b5 pos; };
struct O3b5 { u8 p0[0x6c]; Win3b5* win[8]; float angle[8]; };
struct Scr3b5 { u8 p0[0x30]; int w, h; };
extern "C" void FUN_003b59b0(O3b5* o, u32 hash, const Vec3b5* p, float angle);
struct Size3b5 { float w, h; Size3b5(float a, float b) : w(a), h(b) {} };
static inline Scr3b5* Screen3b5() { return (Scr3b5*)DAT_006fbeec; }
static inline float ScreenWidth3b5(Scr3b5* s) { return s->w; }
static inline float ScreenHeight3b5(Scr3b5* s) { return s->h; }
static inline Size3b5 HalfScreen3b5() { return Size3b5(ScreenWidth3b5(Screen3b5()) * 0.5f, ScreenHeight3b5(Screen3b5()) * 0.5f); }
extern "C" void FUN_003b5b58(O3b5* o, int mode, int i) {
    static const Vec3b5 edge[8] = { Vec3b5(200.0f, 0.0f), Vec3b5(80.0f, 0.0f), Vec3b5(0.0f, 120.0f), Vec3b5(80.0f, 240.0f),
        Vec3b5(200.0f, 240.0f), Vec3b5(320.0f, 240.0f), Vec3b5(400.0f, 120.0f), Vec3b5(320.0f, 0.0f) };
    if (mode != 2) {
        Size3b5 z = HalfScreen3b5(); Vec3b5 mid(z.w, z.h);
        const Vec3b5* e = &edge[i];
        Vec3b5 at; *(int*)&at.x = *(int*)&e->x; *(int*)&at.y = *(int*)&e->y;
        if (mode != 1) {
            FUN_003b59b0(o, 0x6dfc0313, &o->win[i]->pos, 1.5707964f - o->angle[i] + 3.1415927f);
            FUN_003b59b0(o, 0xdc59cac7, &at, 1.5707964f - o->angle[i] + 3.1415927f);
            FUN_003b59b0(o, 0x5338d214, &mid, 0.0f);
        } else {
            FUN_003b59b0(o, 0x88dc35a2, &o->win[i]->pos, 1.5707964f - o->angle[i] + 3.1415927f);
            FUN_003b59b0(o, 0x1c95484f, &at, 1.5707964f - o->angle[i] + 3.1415927f);
            FUN_003b59b0(o, 0x5338d214, &mid, 0.0f);
        }
    } else {
        FUN_003b59b0(o, 0x2dba413b, &o->win[i]->pos, -o->angle[i]);
        FUN_003b59b0(o, 0x1bdcc18e, &o->win[i]->pos, 1.5707964f - o->angle[i] + 3.1415927f);
    }
}
