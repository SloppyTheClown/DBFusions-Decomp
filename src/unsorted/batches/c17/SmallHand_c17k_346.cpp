// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
struct V2 {
    float x, y;
};
struct Fl {
    u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1;
};
struct O { char p0[0x370]; V2 pos, mn, mx; char p1[0x3f4 - 0x388]; u32 nc, nr; u32 *tc, *tr; u32 vc, vr, fc, fr; float cx, cy; V2 s; float kx, ky; char p2[0x4b4 - 0x42c]; u32 col, row; char p3[0x4e0 - 0x4bc]; Fl f, h;
    u32 Nc() const { return nc; } u32 Fc() const { return fc ? fc : nc; } u32 Fr() const { return fr ? fr : nr; }
    u32 Tc(u32 r) const { return tc ? tc[r] : nc; }  u32 Tr(u32 c) const { return tr ? tr[c] : nr; } };
extern "C" float FUN_0055bcc0(float);
extern "C" void FUN_0053d83c(O*);
#define MN(a, b) ((a) < (b) ? (a) : (b))
static inline float Ab(float x) {
    return 0.0f > x ? -x : x;
}
static inline float Cl(float v, const float& a, const float& b) {
    return a > MN(b, v) ? a : MN(b, v);
}
static inline void D02(u32 i, u32 n, u32& q, u32& r) {
    u32 m = n;
    q = i / m;
    r = i % m;
}
static inline void Sk(O* g) {
    if (Ab(g->kx) > 1.1920929e-7f) {
        g->s.x += g->kx * g->s.y / g->cy;
    }
    float ky = g->ky;
    if (Ab(ky) > 1.1920929e-7f) {
        {
            float k = g->ky * g->s.x;
            g->s.y += k / g->cx;
        }
    }
}
static inline u32 Pg(u32 c, u32 n, u32 v, bool pg) {
    if (pg) {
        c = c / v * v;
    }
    else {
        u32 h = v / 2;
        if (c <= h) c = 0;
        else {
            c -= h;
            c = MN(n - v, c);
        }
    }
    return c;
}

// --- 0x53CDEC: scroll a grid to item i: r = i / nc, c = i % nc through an inline helper with a local copy of n, macros MIN/MAX, clamp by const float&, shared slant helper
extern "C" void FUN_0053cdec(O* o, u32 i) { bool ch = false; u32 r, c; D02(i, o->nc, r, c); o->s = o->pos;
    { u32 n = MN(o->Fc(), o->Tc(r)); u32 m = o->nc; u32 v = o->vc; if (v < m) { c = Pg(c, n, v, o->h.b0); float x = Cl(-((float)c * o->cx), o->mn.x, o->mx.x); o->pos.x = o->s.x = x; o->col = (u32)FUN_0055bcc0((o->mx.x - x) / o->cx); ch = true; } }
    { u32 n = MN(o->Fr(), o->Tr(c)); u32 m = o->nr; u32 v = o->vr; if (v < m) { r = Pg(r, n, v, o->h.b0); float x = Cl(-((float)r * o->cy), o->mn.y, o->mx.y); o->pos.y = o->s.y = x; o->row = (u32)FUN_0055bcc0((o->mx.y - x) / o->cy); ch = true; } }
    if (ch && o->f.b6) Sk(o); if (ch & o->f.b1) FUN_0053d83c(o); }
