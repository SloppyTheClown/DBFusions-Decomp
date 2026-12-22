// Game functions matched by hand (batch c17i, 2026-12-19, armcc 5.04).
#pragma O2
#include "unsorted/LibraryCallees.h"
typedef unsigned char u8;
typedef unsigned int u32;
struct B6beb8 {
    u8 p0[0x10];
    u8 a10[0xc00];
    u8 ac10[0x400];
    u8 a1010[0x400];
    u8 a1410[0x6c];
    u8 p147c[0x2f3c - 0x147c];
    u8 a2f3c[0x90];
};
struct W6beb8 {
    u8 p0[0x2e8];
    int a0;
    int a1;
    int a2;
    int a3;
    int a4;
    int a5;
};
struct O6beb8 {
    u8 p0[0x980];
    u8 b980[0x4000];
    int f4980;
    u8 p4984[4];
    B6beb8* blk;
    u8 p498c[0xae38 - 0x498c];
    u8 bae38[0x400];
    u8 bb238[0x1000];
    u8 pc238[0xc400 - 0xc238];
    W6beb8 w;
};
extern "C" void FUN_00301e60(void* dest, unsigned int size);

// --- 0x46BEB8: clears the buffers of the object
// matches only with a pragma: #pragma O2
extern "C" void FUN_0046beb8(O6beb8* o) {
    B6beb8* b = o->blk;
    FUN_00301e60(b->a10, 0xc00);
    FUN_00301e60(b->ac10, 0x400);
    FUN_00301e60(b->a1010, 0x400);
    FUN_00301e60(b->a1410, 0x6c);
    FUN_00301e60(o->bb238, 0x1000);
    FUN_00301e60(b->a2f3c, 0x90);
    FUN_00301e60(o->b980, 0x4000);
    u32 off = 0x4980;
    *(int*)(off + (u32)o) = 0;
    FUN_00301e60(o->bae38, 0x400);
    W6beb8* w = (W6beb8*)((u8*)o + 0xc400);
    w->a0 = 0;
    w->a1 = 0;
    w->a2 = 0;
    w->a3 = 0;
    w->a4 = 0;
    w->a5 = 0;
}
struct Vec3 {
    float x, y, z;
};
extern "C" void FUN_004afcbc(void* self);
extern "C" char DAT_00772420[];
extern "C" float FUN_0055a688(float t);
extern "C" void FUN_0055c7f8(void* tween, const Vec3* to, void* owner, float duration, float (*ease)(float));
struct Src3fc {
    char p[0x538];
    Vec3 pos;
};
struct O13fc {
    char p[0x18];
    Src3fc* src;
    int m1c;
    char tween[4];
};

// --- 0x4B13FC: starts a move of 14 steps to the source's position
// matches only with a pragma: #pragma O2
extern "C" void FUN_004b13fc(O13fc* o) {
    FUN_004afcbc(o);
    Vec3 to = o->src->pos;
    FUN_0055c7f8(o->tween, &to, DAT_00772420, 14.0f, FUN_0055a688);
}
struct O280 {
    u8 p0[0x1e];
    u8 b1e;
    u8 p1f[5];
    int f24, f28, f2c;
    u8 p30[0x444 - 0x30];
    u8 q444[0x508 - 0x444];
    int i508;
};
extern "C" void FUN_0013c674(O280* o, int a, int b, int c, int d);
extern "C" void FUN_0013c5e0(O280* o, int a, int b, int c, int d);
extern "C" void FUN_00124ff4(O280* o);

// --- 0x538324: starts an animation; negative durations are replaced by the object's defaults
// matches only with a pragma: #pragma O2
extern "C" void FUN_00538324(O280* o, int a1, int a3_, int a4, int a5) {
    int a3 = a3_, z = 0;
    if (a3 < 0) a3 = o->f24;
    if (a4 < 0) a4 = o->f28;
    if (a5 < 0) a5 = o->f2c;
    if (o->i508 > 0) {
        FUN_0013c674(o, 0, a1, a3, a4); __memory_changed();
        ((u8*)o)[o->i508 * 24 + 0x444] = 1;
    }
    FUN_0013c5e0(o, 8, a1, z, a3 + a4 + a5);
    if (o->b1e) FUN_00124ff4(o);
}
