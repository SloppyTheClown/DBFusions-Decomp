// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
#include <string.h>
#include <stdarg.h>
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
struct Lk3 {
    int vt;
    u8 active;
    int b, c;
    int id;
    void Reset() {
        active = 0;
        c = 0;
        b = 0;
        id = -1;
    }
};
struct Mg3 {
    s8 k;
    u16 t[0x200];
    int x404;
    int x408;
    Lk3 l;
    int x420, x424, x428;
    void Reset() {
        k = -1;
        memset(t, 0, sizeof(t));
        x404 = 0;
        l.Reset();
        x420 = 0;
        x424 = 0;
        x428 = 0;
        x408 = 0;
    }
};
extern void* DAT_006fe9b8;
extern u16 DAT_008ad53c[];
extern u16 DAT_008ad13c[];
extern const u16 DAT_007413e4[];
extern "C" const u16* FUN_00158ee0(void*, u32);
extern "C" void FUN_001005c0(u16*, const u16*, u32);
extern "C" void FUN_001005b8(u16*, const u16*, u32);
extern "C" void FUN_00176ad8(u16*, u32, const void*, va_list);
extern "C" void FUN_003f2a54(void*, u32, void*, bool);
static inline void Copy(u16* out, const u16* s) {
    FUN_001005c0(out, s, 0x200);
}
static inline void Put(u16* d, const u16* s, const u32& n) {
    if (d) FUN_001005b8(d, s, n);
}
static inline void Lookup(u16* out, u32 id) {
    const u16* s = FUN_00158ee0(DAT_006fe9b8, id);
    if (s) Copy(out, s);
    else Copy(out, DAT_007413e4);
}
static inline void Load(u32 id) {
    if (id) {
        Lookup(DAT_008ad53c, id);
        return;
    }
    u16* d = DAT_008ad53c;
    Copy(d, DAT_007413e4);
}
struct O {
    char p[0x8c];
    char x8c[4];
    int x90;
    Mg3 m;
    char q[0x304];
    char x7c4[4];
};
extern "C" int FUN_003f2f10(void*, u32);
extern "C" int FUN_003966e0(void*);
extern "C" void FUN_003870dc(void*, int, int);
extern "C" int FUN_003f2c04(void*);
extern "C" void FUN_003f48a0(void*, void*);
static inline void Bk7(O* o, char* const& p, int c) {
    FUN_003870dc(p, c, 0);
    if (FUN_003f2c04(o)) FUN_003f48a0(o, p);
}
static inline void K1(Mg3* const& e, const int& k) {
    e->k = k;
}
static inline const u16* Fc(const u32& id, const va_list& a) {
    Load(id);
    FUN_00176ad8(DAT_008ad13c, 0x200, DAT_008ad53c, a);
    return DAT_008ad13c;
}
static inline void Tm(Mg3* e, u32 id, ...) {
    va_list a;
    va_start(a, id);
    const u16* t = Fc(id, a);
    Put(e->t, t, 0x200);
}

// --- 0x3E6918: opens window 0x2cfdcf90 with its scene node, then shows message 0x28748c6a
extern "C" void FUN_003e6918(O* o) {
    o->x90 = FUN_003f2f10(o, 0x2cfdcf90);
    int c = FUN_003966e0(o->x8c);
    Bk7(o, o->x7c4, c);
    o->m.Reset();
    K1(&o->m, 5);
    Tm(&o->m, 0x28748c6a);
    o->m.x424 = 0xc22147b8;
    FUN_003f2a54(o, 0xe4b83995, &o->m, 1);
}
struct Mv {
    char p[0x100];
};
struct P {
    char p[0x1c8];
    Mv m;
    char p1[0x370 - 0x2c8];
    float x370, x374, x378, x37c, x380, x384;
    char p2[0x404 - 0x388];
    u32 x404, x408;
    char p3[8];
    float x414, x418, x41c, x420;
    char p4[0x4bc - 0x424];
    float x4bc, x4c0;
    char p5[0x4d0 - 0x4c4];
    int x4d0, x4d4, x4d8;
    u8 x4dc;
    char p6[3];
    u8 x4e0;
};
extern "C" void FUN_00544170(Mv*, float, int);
extern "C" void FUN_0054409c(Mv*, float, int);
static inline float CLi(const float& v, const float& lo, const float& hi) {
    return (hi < v ? hi : v) < lo ? lo : (hi < v ? hi : v);
}
#define CL(v, lo, hi) CLi(v, lo, hi)
#define SETTN(e, l) float t = e; if (!(l >= t)) t = l;
#define SETTX(e, l) float t = e; if (!(l <= t)) t = l;

// --- 0x53EDFC: moves and clamps an object's x/y position by state (steps, limits, start of a timed move)
extern "C" void FUN_0053edfc(P* o, u8* r) { float t0;
    if (o->x4dc == 0) return;
    switch (o->x4dc) {
    case 1: { float v = CL(o->x4bc, o->x378, o->x380); o->x370 = v; o->x41c = v; *r = 1; break; }
    case 2: { float v = CL(o->x4c0, o->x37c, o->x384); o->x374 = v; o->x420 = v; *r = 1; break; }
    case 3: if (!(o->x4e0 & 8)) FUN_00544170(&o->m, o->x384, o->x4d0); break;
    case 4: if (!(o->x4e0 & 8)) FUN_00544170(&o->m, o->x37c, o->x4d0); break;
    case 5: if (!(o->x4e0 & 8)) FUN_0054409c(&o->m, o->x380, o->x4d0); break;
    case 6: if (!(o->x4e0 & 8)) FUN_0054409c(&o->m, o->x378, o->x4d0); break;
    case 7: if (!(o->x4e0 & 8)) { SETTN((t0 = o->x374, t0 + o->x418), o->x384) FUN_00544170(&o->m, t, o->x4d8); } break;
    case 8: if (!(o->x4e0 & 8)) { SETTX(o->x374 - o->x418, o->x37c) FUN_00544170(&o->m, t, o->x4d8); } break;
    case 9: if (!(o->x4e0 & 8)) { SETTN((t0 = o->x370, t0 + o->x414), o->x380) FUN_0054409c(&o->m, t, o->x4d8); } break;
    case 10: if (!(o->x4e0 & 8)) { SETTX(o->x370 - o->x414, o->x378) FUN_0054409c(&o->m, t, o->x4d8); } break;
    case 11: if (!(o->x4e0 & 8)) { SETTN(o->x374 + o->x418 * (float)o->x408, o->x384) FUN_00544170(&o->m, t, o->x4d4); } break;
    case 12: if (!(o->x4e0 & 8)) { SETTX(o->x374 - o->x418 * (float)o->x408, o->x37c) FUN_00544170(&o->m, t, o->x4d4); } break;
    case 13: if (!(o->x4e0 & 8)) { SETTN(o->x370 + o->x414 * (float)o->x404, o->x380) FUN_0054409c(&o->m, t, o->x4d4); } break;
    case 14: if (!(o->x4e0 & 8)) { SETTX(o->x370 - o->x414 * (float)o->x404, o->x378) FUN_0054409c(&o->m, t, o->x4d4); } break;
    }
    o->x4dc = 0;
}
inline void* operator new(size_t, void* p) throw() {
    return p;
}
struct U1 {
    u32 v;
};
struct E {
    U1 a, b;
};
struct V3 {
    int x, y, z;
};
struct N10 {
    u16 a[5];
};
struct Dress {
    u32 x0;
    u16 x4;
    N10 x6;
    u32 x10;
    char p14[0xc];
    V3 v[18];
    u32 f8, fc;
    U1 x100;
    E e[2];
    u16 x114, x116;
    u8 x118, x119, x11a, x11b;
    u32 x11c;
};
struct Rec {
    char p[0x50];
    u32 x50;
};
struct Info {
    char p[0x13];
    u8 x13, x14;
};
struct Grp {
    char p[0xc];
    u8 g2;
    char pd[3];
    u8 g1;
    char pe[7];
    U1 none;
};
extern Grp DAT_006fc1b4;
extern u8 DAT_006fc1c0;
extern u32 DAT_007428f8[5][2];
extern u32 DAT_00742920[5][2];
extern "C" void FUN_00411810(void*, const char*, int);
extern "C" int __cxa_guard_acquire(void*);
extern "C" void __cxa_guard_release(void*);
extern "C" void* FUN_0041ece8();
extern "C" Rec* FUN_0058dd9c(void*, const void*);
extern "C" Info* FUN_0058c398(void*, const void*);
struct Id {
    u32 v;
    Id(const char* s, int k = 0) {
        FUN_00411810(this, s, k);
    }
};
static inline bool Ok(const u32& id) {
    int k = *(const u8*)&id & 0xf;
    return k >= 8 && k <= 14;
}
static inline u32 Val(const u32& id) {
    if (!Ok(id)) return 0;
    return FUN_0058dd9c(FUN_0041ece8(), &id)->x50;
}
static const u8 kType[24] = { 0, 1, 2, 3, 2, 0, 6, 2, 2, 9, 2, 2, 12, 13, 2, 0, 0, 3, 3, 19, 20, 21, 0, 0 };
static const u32 kRank[] = { 1, 0, 2, 3, 4 };
#define kT kType
#define kR kRank

// --- 0x428610
extern "C" void FUN_00428610(void* self, Dress* d, const Dress* a, const Dress* b) {
    if (!(DAT_006fc1b4.g1 & 1) && __cxa_guard_acquire(&DAT_006fc1b4.g1)) { new (&DAT_007428f8[0][0]) Id("VBody_52_A0_M_b_0"); new (&DAT_007428f8[0][1]) Id("VBody_52_A0_F_b_0"); new (&DAT_007428f8[1][0]) Id("VBody_52_A0_M_a_0"); new (&DAT_007428f8[1][1]) Id("VBody_52_A0_F_a_0"); new (&DAT_007428f8[2][0]) Id("VBody_52_A0_M_h_0"); new (&DAT_007428f8[2][1]) Id("VBody_52_A0_F_h_0"); new (&DAT_007428f8[3][0]) Id("VBody_52_A0_M_i_0"); new (&DAT_007428f8[3][1]) Id("VBody_52_A0_F_i_0"); new (&DAT_007428f8[4][0]) Id("VBody_52_A0_M_c_0"); new (&DAT_007428f8[4][1]) Id("VBody_52_A0_F_a_0"); __cxa_guard_release(&DAT_006fc1b4.g1); }
    if (!(DAT_006fc1b4.g2 & 1) && __cxa_guard_acquire(&DAT_006fc1c0)) { new (&DAT_00742920[0][0]) Id("VLeg_52_A0_M_b_0"); new (&DAT_00742920[0][1]) Id("VLeg_52_A0_M_b_0"); new (&DAT_00742920[1][0]) Id("VLeg_52_A0_M_a_0"); new (&DAT_00742920[1][1]) Id("VLeg_52_A0_M_a_0"); new (&DAT_00742920[2][0]) Id("VLeg_52_A0_M_h_0"); new (&DAT_00742920[2][1]) Id("VLeg_52_A0_M_h_0"); new (&DAT_00742920[3][0]) Id("VLeg_52_A0_M_i_0"); new (&DAT_00742920[3][1]) Id("VLeg_52_A0_M_i_0"); new (&DAT_00742920[4][0]) Id("VLeg_52_A0_M_c_0"); new (&DAT_00742920[4][1]) Id("VLeg_52_A0_M_c_0"); __cxa_guard_release(&DAT_006fc1c0); }
    d->x119 = a->x119; d->x11a = a->x11a; d->x118 = a->x118; d->x116 = a->x116; if (d->x119 >= 2) d->x119 = 0;
    if (Val(a->f8) > Val(b->f8)) d->f8 = a->f8; else if (Val(a->f8) < Val(b->f8)) d->f8 = b->f8; else if (Val(a->f8) == Val(b->f8) && Val(a->f8) != 0 && Val(b->f8) != 0) d->f8 = a->f8; else d->f8 = DAT_007428f8[d->x11a][d->x119];
    if (Val(a->fc) > Val(b->fc)) d->fc = a->fc; else if (Val(a->fc) < Val(b->fc)) d->fc = b->fc; else if (Val(a->fc) == Val(b->fc) && Val(a->fc) != 0 && Val(b->fc) != 0) d->fc = b->fc; else d->fc = DAT_00742920[d->x11a][d->x119];
    if (FUN_0058c398(FUN_0041ece8(), &a->x100.v)->x14) { d->x100 = b->x100; d->e[0].b = b->e[0].b; } else { d->x100 = a->x100; d->e[0].b = a->e[0].b; }
    if (FUN_0058c398(FUN_0041ece8(), &d->x100.v)->x13) d->e[0].a = DAT_006fc1b4.none; else if (Val(a->e[0].a.v) > Val(b->e[0].a.v)) d->e[0].a = a->e[0].a; else d->e[0].a = b->e[0].a;
    d->e[1].a = DAT_006fc1b4.none; d->e[1].b = DAT_006fc1b4.none; d->x114 = kT[a->x114];
    d->x0 = a->x0; d->x4 = a->x4; d->x6 = a->x6; d->x10 = a->x10;
    d->v[0] = kR[a->x11a] < kR[b->x11a] ? b->v[0] : a->v[0];
    d->v[1] = b->v[1]; d->v[2] = a->v[2]; d->v[3] = b->v[3]; d->v[4] = b->v[4]; d->v[5] = a->v[5]; d->v[6] = a->v[6]; d->v[7] = b->v[7]; d->v[8] = b->v[8]; d->v[9] = a->v[9]; d->v[10] = a->v[10]; d->v[15] = b->v[15]; d->v[16] = a->v[16]; d->v[17] = a->v[17];
    d->x11c = a->x11c; d->x11b = 1; }
