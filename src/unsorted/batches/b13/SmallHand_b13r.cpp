// Small game functions matched by hand (hand batch b13r, Sonnet batch agents, reviewed by Opus, 2026-12-09).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x413364: d[i] = src[i] * (pi/180) for 12 floats (src = pointer at +0x2e98 plus 0x400, floats from +0x40)
struct Sr3364 { u8 p[0x440]; float v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11; };

struct D3364 { u8 p[0x24c]; float d[12]; };

struct O3364 { u8 p[0x2e98]; Sr3364* src; };

extern "C" void FUN_00413364(O3364* o) {
    float k = 3.14159265f / 180.0f;
    Sr3364* s = o->src;
    D3364* d = (D3364*)((char*)o + 0x2c00);
    d->d[0] = s->v0 * k;
    d->d[1] = s->v1 * k;
    d->d[2] = s->v2 * k;
    d->d[3] = s->v3 * k;
    d->d[4] = s->v4 * k;
    d->d[5] = s->v5 * k;
    d->d[6] = s->v6 * k;
    d->d[7] = s->v7 * k;
    d->d[8] = s->v8 * k;
    d->d[9] = s->v9 * k;
    d->d[10] = s->v10 * k;
    d->d[11] = s->v11 * k;
}

// --- 0x42A9F4: forward the global's helper result to 0x42AC2C with 4
extern "C" void* DAT_006fc140;

extern "C" void* FUN_0058d284(void* p, int key);

extern "C" void FUN_0042ac2c(void* o, void* p, int k);

extern "C" void FUN_0042a9f4(void* o, int key) {
    FUN_0042ac2c(o, FUN_0058d284(DAT_006fc140, key), 4);
}

// --- 0x42DCD0: init a record from a source object (two words, ids, hash) and optionally copy two words from a second object
struct W6cd0 { int f0; int f4; };

struct S6cd0 { u8 p0[0xa0]; int fa0; int fa4; };

struct O6cd0 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; u8 b1c; u8 b1d; u8 b1e; u8 b1f; int f20; int f24; int f28; int f2c; };

extern "C" W6cd0* FUN_00136d00(void* s);

extern "C" int FUN_00593b44(void* s);

extern "C" int FUN_00170488(void* s);

extern "C" int FUN_0016c1e8(void* g, void* s);

extern "C" void* DAT_006fbeec;

extern "C" O6cd0* FUN_0042dcd0(O6cd0* o, void* src, S6cd0* b) {
    o->f0 = FUN_00136d00(src)->f0;
    o->f4 = FUN_00136d00(src)->f4;
    o->f8 = FUN_00593b44(src);
    o->fc = -1;
    o->f10 = -1;
    o->f14 = 0;
    o->f18 = 0;
    o->b1c = 0;
    o->b1d = 0;
    o->b1e = 0;
    o->b1f = 0;
    o->f20 = FUN_00170488(src);
    o->f24 = FUN_0016c1e8(DAT_006fbeec, src);
    o->f28 = 0;
    o->f2c = 0;
    if (b) {
        o->f14 = b->fa0;
        o->f18 = b->fa4;
    }
    return o;
}

// --- 0x436368 ---

// --- 0x430B34: start a pending request (state at +0xa1c of the global) when the mode check passes, then hand the owner to 0x431DE4
// Shared by 0x430B34 .. 0x436368: owner object, its config, and the global request state.
struct Cfg43 { u8 p0[0x40]; u32 f40; int f44; int f48; u32 f4c; u8 p50[0x20]; int f70; u8 p74[0x48]; };

struct Own43 { u8 p0[0x14]; Cfg43* cfg; };

struct St43 { u8 p0[0xa11]; u8 b11; u8 b12; u8 p13[5]; Own43* f18; u8 b1c; u8 b1d; u8 p1e[2]; int f20; int f24; int f28; Own43* f2c; };

extern "C" St43* DAT_006fced8;

extern "C" int FUN_00431420(Own43* o, int a);

extern "C" int FUN_00430028(Own43* o, int a, int b, int c, int d, int e);

extern "C" void FUN_00431064(Own43* o, int k);

// --- 0x436368: when 0x430028 accepts the request, apply the config's id (+0x44) and finish; otherwise mark the pending request as seen
extern "C" void FUN_00432234(Own43* o, int k);

extern "C" int FUN_00436368(Own43* o, int a, int b) {
    int ret = 0;
    Cfg43* c = o->cfg;
    St43* g = DAT_006fced8;
    if (FUN_00431420(o, ret)) {
        if (FUN_00430028(o, a, b, 0, 0, 0)) {
            FUN_00432234(o, c->f44);
            FUN_00431064(o, 0);
        } else if (g->b11) {
            if (g->f18 == o) g->b12 = 1;
        }
    }
    return ret;
}

// --- 0x460FF0: step angle a toward b by c (b first moved by a full turn to within pi of a), clamp at b, report the signed step in *out, wrap the result to +-2pi
extern "C" float FUN_00460ff0(void* unused, float* out, float a, float b, float c) {
    const float PI = 3.14159274f;
    const float TWO_PI = 6.28318548f;
    float up = b + TWO_PI;
    if (up - a < PI) {
        b = up;
    } else {
        float dn = b - TWO_PI;
        if (a - dn < PI) b = dn;
    }
    if (out) *out = 0.0f;
    if (a < b) {
        a = a + c;
        if (a > b) a = b;
        if (out) *out = c;
    } else {
        a = a - c;
        if (b > a) a = b;
        if (out) *out = -c;
    }
    if (a > TWO_PI) a -= TWO_PI;
    else if (a < -TWO_PI) a += TWO_PI;
    return a;
}

// --- 0x461B10: refresh the cached id pair from the current object; return the cached id when it is still valid for `key`, else look a new one up
extern "C" void* FUN_004f562c(void);

extern "C" int FUN_00594a98(void* p);

extern "C" int FUN_00594b4c(void* p);

extern "C" int FUN_004f831c(int id);

extern "C" int FUN_004f5a50(void* o, int key, float f, int arg, int a, int b);

struct O1b10 { int p0; int f4; int f8; };

static inline void Refresh1b10(O1b10* o) { int id = FUN_00594a98(FUN_004f562c()); int v = FUN_00594b4c(FUN_004f562c()); if (id != -1) { o->f8 = v; o->f4 = id; } }

extern "C" int FUN_00461b10(O1b10* o, int key, int arg) {
    int cur;
    {
        int id = FUN_00594a98(FUN_004f562c());
        int v = FUN_00594b4c(FUN_004f562c());
        if (id != -1) { o->f8 = v; o->f4 = id; cur = v; } else cur = o->f8;
    }
    if (cur == key && o->f4 != -1) {
        Refresh1b10(o);
        if (o->f4 != -1) {
            if (FUN_004f831c(o->f4)) return o->f4;
        }
    }
    o->f8 = key;
    o->f4 = FUN_004f5a50(FUN_004f562c(), key, 1.0f, arg, -1, -1);
    return o->f4;
}

// --- 0x46D638: index (0..6) of the first of 7 s8 pairs whose (a, b) equal the arguments, else -1
struct Pr638 { s8 a; s8 b; s8 c; s8 d; };

struct Q638 { u8 p0[0x2514]; Pr638 e[7]; };

struct O638 { u8 p0[0x4988]; Q638* q; };

extern "C" int FUN_0046d638(O638* o, int a, int b) {
    Q638* q = o->q;
    for (int i = 0; i < 7; i++) {
        if (q->e[i].a == a && q->e[i].b == b) return i;
    }
    return -1;
}

// --- 0x434D28 ---

extern "C" int FUN_0045bd54(St43* g, Own43* o, Cfg43* c, void* p, int a, int b);

extern "C" void FUN_00430b34(Own43* o, int a, int b);

extern "C" int FUN_00434d28(Own43* o, int a, int b) {
    int ret = 0;
    Cfg43* c = o->cfg;
    St43* g = DAT_006fced8;
    if (FUN_00431420(o, ret)) {
        if (FUN_00430028(o, a, b, 0, 0, 0)) {
            if (FUN_0045bd54(DAT_006fced8, o, c, (u8*)c + 0xbc, 0, 0)) {
                FUN_00430b34(o, 0x39fe69ed, c->f40);
            }
        } else if (g->b1c) {
            if (g->f2c == o) g->b1d = 1;
        }
    }
    return ret;
}

// --- 0x42EBEC ---

struct Sub6bec { u8 p0[0x521]; u8 b521; u8 p522[2]; int arr[13]; };

struct O6bec { u8 p0[0xb90]; int cnt; };

extern "C" void FUN_0040ae50(void* a, void* b, void* c, int d, int e, int f, int g, int h);

extern "C" int FUN_004218e4(void* g, void* a, void* o, int b);

extern "C" void FUN_0042ebec(O6bec* o, int a1, int a2, int a3, int a4, int a5, int a6) {
    FUN_0040ae50((char*)o + 0xe14, (char*)o + 0x1664, (char*)o + 0x1384, a1, a2, a3, a4, 0);
    Sub6bec* s = (Sub6bec*)((char*)o + 0xe14);
    for (int i = 0; i < 13; i++) {
        if (s->arr[i]) s->arr[i] = 0;
    }
    s->b521 = 0;
    if (a6) o->cnt++;
    int r = FUN_004218e4(DAT_006fc140, (char*)o + 0x1384, o, a5);
    u32 off = 0x255c;
    *(int*)((char*)o + off) = r;
}

// --- 0x4717E4 ---

struct Sub7e4 { u8 p0[0x124]; u32 f124; };

struct O7e4 { u8 p0[0x1a8]; Sub7e4* s; u8 p1ac[0x2d4 - 0x1ac]; float f2d4; };

struct G7e4 { u8 p0[0x13c8]; float f13c8; };

struct H7e4 { u8 p0[0x918]; s8 b918; };

struct Y7e4 { u8 p0[0x300]; float f300; };

struct X7e4 { u8 p0[0x1784]; Y7e4 y; };

extern "C" G7e4* DAT_006fcf14;

extern "C" X7e4* DAT_006fcb78;

extern "C" H7e4* DAT_006fcdf4;

extern "C" void FUN_00471fd0(O7e4* o, int i, int s, float f);

extern "C" void FUN_004717e4(O7e4* o) {
    int slot = 0;
    float acc = 1.0f;
    if (o->s && (o->s->f124 & 0x800)) {
        if (DAT_006fcf14->f13c8 > 0.0f) {
            float t = DAT_006fcf14->f13c8;
            Y7e4* y = &DAT_006fcb78->y;
            if (y) {
                float c = o->f2d4;
                float k = y->f300;
                if (c > t) c = t;
                acc = k * c / t + acc;
            }
        }
        slot = DAT_006fcdf4->b918;
    }
    for (u32 i = 0; i < 4; i++) FUN_00471fd0(o, i, slot, acc);
}

// --- 0x4856A4 ---

struct O6a4 { u8 p0[0x2e84]; float t; u8 p1[0x2e90 - 0x2e88]; int e90; int e94; int e98; int e9c; u8 p2[0x2eb0 - 0x2ea0]; float lim; u8 p3[0x2f0c - 0x2eb4]; int f0c; u32 f10; int f14; int f18; u32 f1c; };

extern "C" int FUN_004856a4(O6a4* o, float dt) {
    float c = o->t + dt;
    o->t = c;
    if (o->e90 == 3 || o->e98 == 3 || o->e94 == 3 || o->e9c == 3) {
        float lim = o->lim;
        if (c >= lim) {
            o->t = lim;
            return 1;
        }
        return 0;
    }
    if (o->f0c == 9) {
        u32 u = o->f10;
        if (c > (float)u) c = (float)u;
        o->t = c;
    } else if (o->f18 == 9) {
        u32 u = o->f1c;
        if (c > (float)u) c = (float)u;
        o->t = c;
    }
    return 0;
}

// --- 0x47C7D0 ---

struct Pt7d0 { u8 p0[0x28]; float x; float y; float z; };

struct Ob7d0 { u8 p0[8]; Pt7d0* f8; };

struct C7d0 { u8 p0[0xe4]; float f0xe4; };

struct V3a { float x; float y; float z; };

struct W7d0 { u8 p0[0x43c]; };

extern "C" W7d0* DAT_006fbd64;

extern "C" float sqrtf(float);

extern "C" int FUN_00490b0c(void* w, V3a* p);

extern "C" float FUN_0047c7d0(Ob7d0* o, Pt7d0* a, Pt7d0* b, C7d0* c) {
    float az = a->z;
    float ay = a->y;
    float ax = a->x;
    V3a d;
    d.x = b->x - ax;
    d.y = 0.0f;
    d.z = b->z - az;
    float l2 = d.x * d.x + d.y * d.y + d.z * d.z;
    if (l2 != 0.0f) {
        float inv = 1.0f / sqrtf(l2);
        d.x *= inv; d.y *= inv; d.z *= inv;
    }
    float s = c->f0xe4;
    float mx = d.x * s;
    float my = d.y * s;
    float mz = d.z * s;
    V3a p;
    p.x = mx + ax; p.y = my + ay; p.z = mz + az;
    if (FUN_00490b0c((char*)DAT_006fbd64 + 0x43c, &p)) return o->f8->x;
    return 0.0f;
}
