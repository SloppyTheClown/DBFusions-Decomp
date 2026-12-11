// Small game functions matched by hand (hand batch b13x, Claude (Opus 5.5 + Sonnet agents), 2026-12-09).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x489F7C: conditional forward to a call if the looked-up object differs from the argument
struct O9f7c { char p0[0x13b0]; int f13b0; char p13b4[0x2f0c - 0x13b4]; int f2f0c; char p2f10[8]; int f2f18; };

extern "C" int FUN_004ca5b8(int a);

extern "C" int FUN_0048fff4(int a);

extern "C" int FUN_0011eb10(int a);

extern "C" int FUN_001121f0(int a);

extern "C" int FUN_00170488(int a);

extern "C" int FUN_00156104(void* p, int a);

extern "C" int FUN_005964d8(int a);

extern "C" void FUN_00554f78(int a, int b);

extern "C" void* DAT_006fef08;

extern "C" void FUN_00489f7c(O9f7c* o, int a, int b) {
    if (o->f13b0 == -1) return;
    if (FUN_004ca5b8(a)) return;
    if (!FUN_0048fff4(a)) return;
    if (o->f2f0c == 4 || o->f2f18 == 4) return;
    int c = FUN_0011eb10(FUN_0048fff4(a));
    if (!c) return;
    if (!FUN_001121f0(c)) return;
    if (FUN_00170488(a) == FUN_00170488(c)) return;
    int d = FUN_00156104(DAT_006fef08, o->f13b0);
    if (!d) return;
    if (FUN_005964d8(d) == b) return;
    FUN_00554f78(d, b);
}

// --- 0x4AF934 ---

struct Q934 { char p0[0x2d4]; float f2d4; u8 b2d8; char p2d9[7]; u8 b2e0; };

extern "C" Q934* DAT_006fbf94;

extern "C" int FUN_0049f1e8();

extern "C" int FUN_004ae100(Q934* q, void* e, float dt);

extern "C" float FUN_004af934(float dt) {
    float zero = 0.0f;
    Q934* p = DAT_006fbf94;
    Q934* q;
    int n;
    if (p != 0 && FUN_0049f1e8() == 0 && p->b2d8 != 1) {
        q = DAT_006fbf94;
        n = q->b2e0 == 0 ? 1 : 5;
    } else {
        return zero;
    }
    do {
        int hit = 0;
        for (int i = 0; i < 10; i++) {
            if (FUN_004ae100(q, (char*)q + i * 0x48 + 4, dt)) hit = 1;
        }
        if (hit) break;
        n--;
    } while (n > 0);
    Q934* g = DAT_006fbf94;
    float k = g->b2e0 != 0 ? 5.0f : 1.0f;
    return g->f2d4 * (dt * k);
}

// --- 0x4BA0B8: find the result of the table slot (4 slots) whose key pair (or key[idx]) equals key
struct Ent0b8 { int r; char p4[0x18]; int k[2]; };

struct G0b8 { int p0; Ent0b8 e[4]; };

extern "C" G0b8* DAT_006fbf80;

extern "C" int FUN_004ba0b8(int key, int idx) {
    G0b8* g = DAT_006fbf80;
    if (g == 0) return 0;
    if (idx >= 0) {
        if (g->e[0].k[idx] == key) return g->e[0].r;
        if (g->e[1].k[idx] == key) return g->e[1].r;
        if (g->e[2].k[idx] == key) return g->e[2].r;
        if (g->e[3].k[idx] == key) return g->e[3].r;
    } else {
        if (g->e[0].k[0] == key || g->e[0].k[1] == key) return g->e[0].r;
        if (g->e[1].k[0] == key || g->e[1].k[1] == key) return g->e[1].r;
        if (g->e[2].k[0] == key || g->e[2].k[1] == key) return g->e[2].r;
        if (g->e[3].k[0] == key || g->e[3].k[1] == key) return g->e[3].r;
    }
    return 0;
}

// --- 0x500A74: map a value to the bit (1<<index) of the matching table entry, default 1
extern "C" int DAT_006fd81c[13];

extern "C" int FUN_00500a74(int v) {
    if (DAT_006fd81c[0] == v) return 1;
    if (DAT_006fd81c[1] == v) return 2;
    if (DAT_006fd81c[2] == v) return 4;
    if (DAT_006fd81c[3] == v) return 8;
    if (DAT_006fd81c[4] == v) return 0x10;
    if (DAT_006fd81c[5] == v) return 0x20;
    if (DAT_006fd81c[6] == v) return 0x40;
    if (DAT_006fd81c[7] == v) return 0x80;
    if (DAT_006fd81c[8] == v) return 0x100;
    if (DAT_006fd81c[9] == v) return 0x200;
    if (DAT_006fd81c[10] == v) return 0x400;
    if (DAT_006fd81c[11] == v) return 0x800;
    if (DAT_006fd81c[12] == v) return 0x1000;
    return 1;
}

// --- 0x507B74 ---

typedef unsigned long long u64; typedef long long s64;

// --- 0x507B74: sum the values of up to 5 entries whose 64-bit stamp >= now-5, test sum + x <= 15
struct Obj74 { char p0[0x1558]; int v558; s64 t560; int v568; s64 t570; int v578; s64 t580; int v588; s64 t590; int v598; s64 t5a0; };

extern "C" void FUN_0056b4b4(void* t);

extern "C" void FUN_0056b3b4(void* t, int a);

extern "C" s64 FUN_00596ea4(void* t);

extern "C" int FUN_00507b74(Obj74* o, u32 x) {
    char tmp[0x28];
    FUN_0056b4b4(tmp);
    FUN_0056b3b4(tmp, -5);
    s64 now = FUN_00596ea4(tmp);
    u32 sum = 0;
    if (o->t560 >= now) sum = o->v558;
    if (o->t570 >= now) sum += o->v568;
    if (o->t580 >= now) sum += o->v578;
    if (o->t590 >= now) sum += o->v588;
    if (o->t5a0 >= now) sum += o->v598;
    return sum + x <= 15;
}

// --- 0x487A48 ---

struct O7a48 { char p0[0x7efc]; int cnt; };

extern "C" char* DAT_006fdc24;

extern "C" void FUN_003b1d0c(void* p);

extern "C" void FUN_00487a48(O7a48* o, int d, int flag) {
    o->cnt = o->cnt + (d < 0 ? -d : d);
    if (flag) FUN_003b1d0c(DAT_006fdc24 + 0x8850);
}

// --- 0x505588 ---

struct Rec588 { int a; int p4; int c; char pad[0x2c4 - 12]; };

struct Obj588 { int p0; int p4; u32 n; Rec588* e; };

struct Tmp588 { int w[9]; };

extern "C" Tmp588 FUN_00556650(void);

extern "C" void FUN_00555414(Tmp588* t);

extern "C" void FUN_00505588(Obj588* o, int* out1, int* out2, u32 cnt) {
    Tmp588 t = FUN_00556650();
    Tmp588 c = t;
    FUN_00555414(&c);
    u32 idx = o->n > cnt ? o->n - cnt : 0;
    for (u32 i = 0; i < cnt; i++) {
        if (idx + i < o->n) { out1[i] = o->e[idx + i].a; out2[i] = o->e[idx + i].c; }
        else { out1[i] = -1; out2[i] = 0; }
    }
}
