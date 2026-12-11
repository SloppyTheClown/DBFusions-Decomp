// Small game functions matched by hand (hand batch b13j, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
// --- 0x475E1C ---

// 0x475E1C: reset a large scene object
struct Sub75 { int f0; };

extern "C" void FUN_0056ab48(Sub75* s);

extern "C" void FUN_00501040(void* h);

extern "C" void FUN_005012f4(void* h);

struct O75;

extern "C" void FUN_004f2a78(O75* o, int v);

extern "C" void FUN_0042ea28(O75* o, int a, int b, int c, int d, int e, int f);

struct O75 {
    virtual void f0(); virtual void f4(); virtual void f8(); virtual void fc(); virtual void Reset();
    char p4[0x2568]; Sub75 a; char p2570[0x34]; Sub75 b; char p25a8[0x15b0];
    void* h; char p3b5c[0x70]; u8 bcc, bcd, bce;
};

extern "C" void FUN_00475e1c(O75* o) {
    o->bce = 1;
    FUN_0056ab48(&o->a);
    FUN_0056ab48(&o->b);
    FUN_004f2a78(o, 1);
    o->Reset();
    if (o->h) {
        FUN_00501040(o->h);
        FUN_005012f4(o->h);
    }
    o->h = 0;
    FUN_0042ea28(o, 0, 0x19, 0, 0, 0, 1);
    o->bcc = 0;
    o->bcd = 0;
}

// --- 0x47A90C ---

// 0x47A90C: which of a list of story flags is set
extern "C" bool FUN_003b68d0(int id);

extern "C" int FUN_0047a90c() {
    if (FUN_003b68d0(0x2f5)) return 1;
    if (FUN_003b68d0(0x2f6)) return 1;
    if (FUN_003b68d0(0x2f7)) return 2;
    if (FUN_003b68d0(0x344)) return 3;
    if (FUN_003b68d0(0x345)) return 1;
    if (FUN_003b68d0(0x628)) return 1;
    if (FUN_003b68d0(0xca6)) return 1;
    return 0;
}

// --- 0x490CF8 ---

// 0x490CF8: true if the point, or the point nudged by +-d along x or z, passes the test
struct V3z { float x, y, z; };

extern "C" int FUN_00490be4(void* o, V3z v);

extern "C" int FUN_00490cf8(void* o, const V3z& p, float d) {
    V3z v;
    if (FUN_00490be4(o, p)) return 1;
    v = p; v.x += d; if (FUN_00490be4(o, v)) return 1;
    v = p; v.x -= d; if (FUN_00490be4(o, v)) return 1;
    v = p; v.z += d; if (FUN_00490be4(o, v)) return 1;
    v = p; v.z -= d; if (FUN_00490be4(o, v)) return 1;
    return 0;
}

// --- 0x4AB5D8 ---

// 0x4AB5D8: step the loader singleton; on completion (3) reset it and release its parts
struct OAb { int f0; char a4[0x30]; char a34[0x30]; int state; char p68[0x88]; char sf0[0x10]; };

extern "C" OAb* DAT_006fbf7c;

extern "C" void FUN_004abab4(OAb* o);

extern "C" void FUN_005383c8(void* p);

extern "C" int FUN_004dfaec(void* p);

extern "C" void FUN_004c3fac(void* p);

extern "C" void FUN_004e17f0(void* p);

extern "C" int FUN_004ab5d8() {
    OAb* o = DAT_006fbf7c;
    if (!o) return 0;
    if (o->state == 0) FUN_004abab4(o);
    if (o->state == 2) return 3;
    FUN_005383c8(o->sf0);
    int r = FUN_004dfaec(o->sf0);
    if (r == 3) {
        o->state = 0;
        FUN_004c3fac(o->a4);
        FUN_004c3fac(o->a34);
        FUN_004e17f0(o->sf0);
        FUN_004e17f0(o->sf0);
    }
    return r;
}

// --- 0x4AD9AC ---

// 0x4ACCE8: is key in the table list (pairs at +4, count at +0x54)?
struct EAc { int key; int v; };

// 0x4AD81C: is key in the list (pairs at +0xC, count at +8)?
struct PAd { int f0, f4; int n; EAc e[5]; char p34[0x2c]; int f60; u8 b64; char p65[3]; float f68, f6c, f70; int w[12]; };

extern "C" PAd* DAT_006fbf8c;

// 0x4AD9AC: clear the list singleton
extern "C" void FUN_004ad9ac() {
    PAd* p = DAT_006fbf8c;
    if (!p) return;
    p->n = 0;
    p->f60 = 0;
    p->b64 = 0;
    p->f70 = 0.0f; p->f6c = 0.0f; p->f68 = 0.0f;
    for (int i = 0; i < 12; i++) p->w[i] = 0;
    for (int i = 0; i < 5; i++) { p->e[i].key = 0; p->e[i].v = 0; }
}

// --- 0x4C3598 ---

// 0x4C3598: smaller of the two angle differences a-b and b-a, each wrapped into [0, 360)
extern "C" float FUN_004c3598(float a, float b) {
    float d1 = a - b;
    while (d1 < 0.0f) d1 += 360.0f;
    while (d1 >= 360.0f) d1 -= 360.0f;
    float d2 = b - a;
    while (d2 < 0.0f) d2 += 360.0f;
    while (d2 >= 360.0f) d2 -= 360.0f;
    return d1 < d2 ? d1 : d2;
}

// --- 0x47AA18 ---

struct S7a { char p0[0x448]; void* snd; };

extern "C" S7a* DAT_006fd868;

extern "C" void FUN_004fce34(void* s, int delay);

struct O7a { char p0[8]; u32 line; u8 playing; char pd[0xf]; int f1c; int s20; int s24; char p28[9]; u8 b31; u8 b32; char p33[1]; int f34; u8 b38; };

static inline void Play7a(O7a* o, u32 line, int delay) {
    if (!o->playing) { FUN_004fce34(DAT_006fd868->snd, delay); o->line = line; o->playing = 1; }
}

struct O7ab { char p0[8]; u32 line; u8 playing; char pd[0x17]; volatile int s24; char p28[9]; u8 b31; u8 b32; char p33[1]; int f34; u8 b38; };

extern "C" bool FUN_0047aa18(O7ab* o, int step) {
    if (o->s24 != step) return false;
    u32 line = 0;
    int delay = 0;
    switch (step) {
    case 0: line = 0x937d7865; break;
    case 1: line = 0xe47a48f3; o->b38 = 4; break;
    case 2: line = 0x7d731949; o->b31 = 1; break;
    }
    o->s24++;
    if (line) Play7a((O7a*)o, line, delay);
    return true;
}

// --- 0x47D0F0 ---

struct U7d;

extern "C" float FUN_004af0b4(U7d* u);

struct G7d;

extern "C" U7d** FUN_0049b61c(G7d* g, U7d* u, int* n);

struct T7d { char p0[0x10]; float v[8]; };

struct O7d { char p0[8]; T7d* t; };

extern "C" void* DAT_006fbeec;

extern "C" float FUN_0047d0f0(O7d* o, int a, U7d* u) {
    float mine = FUN_004af0b4(u);
    int rank = 0;
    int n = 0;
    U7d** list = FUN_0049b61c(*(G7d**)&DAT_006fbeec, u, &n);
    for (int i = 0; i < n; i++) {
        if (list[i] == u) continue;
        float v = FUN_004af0b4(list[i]);
        if (mine > v) rank++;
    }
    return o->t->v[rank];
}

// --- 0x47AE7C ---

static inline void Play7e(O7a* o, u32 line, int delay) {
    if (line && !o->playing) { FUN_004fce34(DAT_006fd868->snd, delay); o->line = line; o->playing = 1; }
}

extern "C" bool FUN_0047ae7c(O7a* o, int step) {
    if (o->s20 != step) return false;
    u32 line = 0;
    int delay = 0;
    if (step == 0) line = 0xf2335b69;
    else if (step == 1) line = 0xcc315247;
    else if (step == 2) line = 0x0c7a27c0;
    else if (step == 3) { line = 0x3b6ee47a; delay = 0x14; o->b32 = 1; }
    o->s20++;
    Play7e(o, line, delay);
    return true;
}

// --- 0x48600C ---

extern "C" void FUN_00475ae8(void* p, int n, int a, int b, int c);

extern "C" void FUN_00475d74(void* p, int n);

struct O86a { char p0[0xf8]; int a, b, c; };

extern "C" int FUN_004c574c(void* p, int q, int a, int b, int c);

extern "C" int FUN_004c5794(void* p, int q, int a, int b, int c);

extern "C" void FUN_0048600c(void* self, void* p, int q, O86a* o) {
    int a = FUN_004c574c(p, q, o->a, o->b, o->c);
    int b = FUN_004c5794(p, q, o->a, o->b, o->c);
    if (a > 0) FUN_00475ae8(p, a, 1, 1, 1);
    if (b > 0) FUN_00475d74(p, b);
}

// --- 0x4AD81C ---

static inline bool HasAd(PAd* p, int key) {
    for (int i = 0; i < p->n; i++)
        if (p->e[i].key == key) return true;
    return false;
}

extern "C" int FUN_004ad81c(int key) {
    if (!DAT_006fbf8c) return 0;
    return HasAd(DAT_006fbf8c, key);
}

// --- 0x4BF2FC ---

extern "C" int DAT_006fed9c;

extern "C" int FUN_0055c888(float* v, float t);

struct Bf2a { u8 b0 : 1, b1 : 1, done : 1; };

struct Cf2a { char p0[0x24]; Bf2a* bits; };

struct Mf2a { char p0[0x3c]; float x, y, z; };

struct Xf2a { char p0[0x138]; Mf2a* m; Cf2a* c; };

struct Pf2a { char p0[0x50c]; Xf2a* x; };

struct Of2a { char p0[0x18]; Pf2a* p; char p1c[4]; float vx, vy, vz; };

extern "C" void FUN_004b0a44(Of2a* o);

extern "C" void FUN_004bf140(Of2a* o);

extern "C" int FUN_004bf2fc(Of2a* o) {
    Xf2a* x = o->p->x;
    FUN_004b0a44(o);
    if (FUN_0055c888(&o->vx, (float)(u32)(60 / DAT_006fed9c))) {
        Mf2a* m = x->m;
        m->x += o->vx; m->y += o->vy; m->z += o->vz;
    }
    int d = x->c->bits->done;
    if (d) { FUN_004bf140(o); return 1; }
    return d;
}
