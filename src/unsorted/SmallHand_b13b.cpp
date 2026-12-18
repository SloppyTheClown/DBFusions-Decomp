// Small game functions matched by hand (hand batch b13b, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
// --- 0x3F7FA8 --- put p (0x11EB10 id) into slot idx: clear +0x28, 0x3F81C8(idx, id), then reset the slot's +0x40 node
struct Slot3f7 { char p[0x28]; int m28; char q[0x40 - 0x2c]; void* m40; char r[0xa0c - 0x44]; };

struct O3f7 { Slot3f7 slots[1]; };

extern "C" int FUN_0011eb10(void* p);

extern "C" void FUN_003f81c8(O3f7* o, int idx, int id);

extern "C" void FUN_0013cd08(void* n, int a, int b, int c);

extern "C" void FUN_003f7fa8(O3f7* o, int idx, void* p) {
    int id = FUN_0011eb10(p);
    if (!p) return;
    Slot3f7* s = &o->slots[idx];
    if (s->m28) s->m28 = 0;
    FUN_003f81c8(o, idx, id);
    FUN_0013cd08(s->m40, 0, 0, 0);
}

// --- 0x422CC8 ---

typedef unsigned int u32;

// --- 0x422CC8 --- unless busy (+0x2DD): free +0x60 and the two +0x64 buffers to the 0x6FEF00 heap, clearing their sizes
struct Heap422;

extern "C" Heap422* DAT_006fef00;

extern "C" void FUN_0010cb48(Heap422* h, void* p);

struct O422c { char p[0x60]; void* m60; void* m64[2]; char q[0x94 - 0x6c]; int m94; int m98[2]; char r[0x2dd - 0xa0]; bool m2dd; };

extern "C" void FUN_00422cc8(O422c* o) {
    if (o->m2dd) return;
    if (o->m60) {
        FUN_0010cb48(DAT_006fef00, o->m60);
        o->m60 = 0;
        o->m94 = 0;
    }
    for (u32 i = 0; i < 2; i++) {
        if (o->m64[i]) {
            FUN_0010cb48(DAT_006fef00, o->m64[i]);
            o->m64[i] = 0;
            o->m98[i] = 0;
        }
    }
}

// --- 0x4284E0 --- link records b and c (0x58F6AC) under the 0xAB39C3E1 group; returns that group
struct R428 { char p[0x10]; int m10; };

extern "C" R428* FUN_0058f6ac(void* a, int k);

extern "C" void* FUN_0041ece8();

extern "C" int FUN_00420448(void* m, u32 hash);

extern "C" int FUN_0058d1f0(void* m, int k);

extern "C" void FUN_00428610(void* a, int g, int x, int y);

extern "C" int FUN_004284e0(void* a, int b, int c) {
    R428* rb = FUN_0058f6ac(a, b);
    R428* rc = FUN_0058f6ac(a, c);
    int g = FUN_00420448(FUN_0041ece8(), 0xab39c3e1);
    int y = FUN_00420448(FUN_0041ece8(), rc->m10);
    FUN_00428610(a, g, FUN_0058d1f0(FUN_0041ece8(), rb->m10), y);
    return g;
}

// --- 0x42B300 ---

typedef unsigned char u8;

// +0xF20 family: o->mf20 picks the current 0x228-byte entry (0..1 in the list, 12.. in extra[]);
// dirty[] at +0xF24 is cleared for that index after a change. Same shape as Cur42b4 (SmallHand_b9).
struct Rec54 { char p[0x54]; };

struct Ef20 { int m0; int m4; int m8; char mc[8]; char p14[0x20 - 0x14]; u8 m20; char p21[0x110 - 0x21]; Rec54 recs[3]; char p2[0x228 - 0x110 - 0xfc]; };

struct Of20 { Ef20* list; Ef20 extra[7]; u8 mf1c; u32 mf20; u8 dirty[16]; };

// --- 0x42B300 --- set/clear bit 0 of the flag byte of list[0..2]
extern "C" void FUN_0042b300(Of20* o, int on) {
    if (on) {
        o->list[0].m20 |= 1;
        o->list[1].m20 |= 1;
        o->list[2].m20 |= 1;
    } else {
        o->list[0].m20 &= ~1;
        o->list[1].m20 &= ~1;
        o->list[2].m20 &= ~1;
    }
}

// --- 0x42B364 ---

static inline Ef20* CurF20(Of20* o) {
    u32 i = o->mf20; Ef20* e;
    if (i >= 12) { i -= 12; e = &o->extra[i]; }
    else if (i < 2) e = &o->list[i];
    else e = 0;
    return e;
}

// --- 0x42B364 ---
extern "C" void FUN_0042b364(Of20* o) {
    Ef20* e = CurF20(o);
    e->m8 = -1;
    e->m20 &= ~2;
    o->dirty[o->mf20] = 0;
}

// --- 0x42B3D0 --- stores an 8-byte pair at +4 (stm r1,r2)
struct Pair3d0 { int a, b; };

extern "C" void FUN_0042b3d0(Of20* o, Pair3d0 v) {
    Ef20* e = CurF20(o);
    *(Pair3d0*)&e->m4 = v;
    e->m20 |= 0x10;
    o->dirty[o->mf20] = 0;
}

// --- 0x42B48C --- copy 8 bytes into +0xC (0x1005C0 = memcpy-like(dst, src, n))
extern "C" void FUN_001005c0(void* dst, const void* src, u32 n);

extern "C" void FUN_0042b48c(Of20* o, const void* src) {
    Ef20* e = CurF20(o);
    FUN_001005c0(e->mc, src, 8);
    o->dirty[o->mf20] = 0;
}

// --- 0x42B4F8 ---
extern "C" void FUN_0042b4f8(Of20* o) {
    Ef20* e = CurF20(o);
    e->m4 = -1;
    e->m8 = -1;
    e->m20 &= ~0x10;
    o->dirty[o->mf20] = 0;
}

// --- 0x42B9A4 ---

typedef unsigned short u16;

// --- 0x42B9A4 --- read the 8 bytes at +0xC into dst, clear dst+0x10
struct Out9a4 { char p[0x10]; u16 m10; };

extern "C" void FUN_0042b9a4(Of20* o, Out9a4* dst) {
    Ef20* e = CurF20(o);
    FUN_001005c0(dst, e->mc, 8);
    dst->m10 = 0;
}

// --- 0x42BA0C ---

// --- 0x42B8E4 --- copy 0x54-byte record `which` (-1 = pick from flags) of the current entry
extern "C" void FUN_00177ff8(void* dst, const void* src, u32 n);

// --- 0x42BA0C --- copy 0x50 bytes into the entry head
extern "C" void FUN_0042ba0c(Of20* o, const void* src) {
    Ef20* e = CurF20(o);
    FUN_00177ff8(e, src, 0x50);
    o->dirty[o->mf20] = 0;
}

// --- 0x42C4D4 ---

// +0xF20 family, second entry layout: 0x54-byte records at +0x50 with a 0x60 stride
struct Rec60 { char p[0x60]; };

struct Eb20 { int m0; char p4[0x20 - 4]; u8 m20; char p21[0x50 - 0x21]; Rec60 recs[2]; char p2[0x228 - 0x50 - 0xc0]; };

struct Ob20 { Eb20* list; Eb20 extra[7]; u8 mf1c; u32 mf20; u8 dirty[16]; };

static inline Eb20* CurB20(Ob20* o) {
    u32 i = o->mf20; Eb20* e;
    if (i >= 12) { i -= 12; e = &o->extra[i]; }
    else if (i < 2) e = &o->list[i];
    else e = 0;
    return e;
}

static inline int PickC4d4(Eb20* e) { if (e->m20 & 2) return 1; return 0; }

extern "C" void FUN_0042c4d4(Ob20* o, const void* src, int which) {
    Eb20* e = CurB20(o);
    if (which == -1) which = PickC4d4(e);
    FUN_00177ff8(&e->recs[which], src, 0x54);
}

// --- 0x42C7E8 ---

static inline int PickC7e8(Eb20* e) { if (e->m20 & 2) return 1; return 0; }

extern "C" void FUN_0042c7e8(Ob20* o, void* dst, int which) {
    Eb20* e = CurB20(o);
    if (which == -1) which = PickC7e8(e);
    FUN_00177ff8(dst, &e->recs[which], 0x54);
}

// --- 0x430A34 --- release +0x50 (0x4718CC, then 0x44A4AC on *DAT_006fcf14), delete +0x68/+0x6C
class Ka34 { public: virtual void v0(); virtual void Release(); };

struct Oa34 { char p[0x50]; void* m50; char q[0x68 - 0x54]; Ka34* m68; Ka34* m6c; };

extern "C" void* DAT_006fcf14;

extern "C" void FUN_004718cc(void* p);

extern "C" void FUN_0044a4ac(void* mgr, void* p);

extern "C" void FUN_00430a34(Oa34* o) {
    if (o->m50) {
        FUN_004718cc(o->m50);
        FUN_0044a4ac(DAT_006fcf14, o->m50);
        o->m50 = 0;
    }
    if (o->m68) { o->m68->Release(); o->m68 = 0; }
    if (o->m6c) { o->m6c->Release(); o->m6c = 0; }
}

// --- 0x432630 --- copy the 0x6D-entry table at 0x5E1EF4 (0x51C bytes) to the stack, find in->m40, copy its 8-byte value
struct Val630 { int a, b; };

struct Ent630 { int key; Val630 v; };

struct Tab630 { Ent630 e[0x6d]; };

extern "C" const Tab630 DAT_005e1ef4;

struct In630 { char p[0x40]; int m40; };

struct Out630 { int m0; Val630 m4; };

extern "C" void FUN_00432630(Out630* o, In630* in) {
    Tab630 t;
    FUN_00177ff8(&t, &DAT_005e1ef4, sizeof(t));
    for (u32 i = 0; i < 0x6d; i++) {
        if (t.e[i].key == in->m40) { o->m4 = t.e[i].v; return; }
    }
}

// --- 0x43B06C --- show/hide: 0x4F28CC/0x4F2748 then vtable +0x10 (On) / +0xC (Off) on this and +0xB50
class V3b0 { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void Off(); virtual void On(); };

class O3b0 : public V3b0 { public: char p[0xb50 - 4]; V3b0* mb50; };

extern "C" void FUN_004f28cc(O3b0* o);

extern "C" void FUN_004f2748(O3b0* o);

extern "C" void FUN_0043b06c(O3b0* o, bool on) {
    if (on) {
        FUN_004f28cc(o);
        o->On();
        if (o->mb50) o->mb50->On();
    } else {
        FUN_004f2748(o);
        o->Off();
        if (o->mb50) o->mb50->Off();
    }
}

// --- 0x44FF58 ---

// --- 0x44BB58 --- find unit whose +0x1A8->+0x90 == key in 12-byte slots at +0xCB0 (count +0x2AC)
struct Tb58 { char p0[0x90]; int m90; };

// --- 0x44FF58 --- for units with key: global table 0x6FD724 entry (+0x38, 8-byte rows) ->+4 -> 0x438FC8
struct Uf58 { char p0[0x17c]; int m17c; char p180[0x1a8 - 0x180]; Tb58* m1a8; };

struct Sf58 { Uf58* u; void* q; int m8; };

struct Of58 { char p0[0x2ac]; u32 m2ac; char p2b0[0xcb0 - 0x2b0]; Sf58 slots[16]; };

struct Rf58 { int m0; void* m4; };

struct Gf58 { char p0[0x38]; Rf58 rows[1]; };

extern "C" Gf58* DAT_006fd724;

extern "C" void FUN_00438fc8(void* p);

static inline Rf58* RowF58(int i) { return &DAT_006fd724->rows[i]; }

extern "C" void FUN_0044ff58(Of58* o, int key) {
    for (u32 i = 0; i < o->m2ac; i++) {
        Uf58* u = o->slots[i].u;
        if (u && u->m1a8 && u->m1a8->m90 == key && u->m17c != -1) {
            Rf58* r = RowF58(u->m17c);
            if (r && r->m4) FUN_00438fc8(r->m4);
        }
    }
}

// --- 0x45B860 ---

typedef signed char s8;

// --- 0x45B860 --- request event 0x4575F1BD once when allowed; returns the latched flag at +0x1084
struct Gec3c { char p0[0x10]; u8 m10; };

struct Gcdf4 { char p0[0x913]; u8 m913; };

extern "C" Gec3c* DAT_006fec3c;

extern "C" Gcdf4* DAT_006fcdf4;

extern "C" void FUN_0011ed10(u32 hash, int a, int b, int c, int d, int e, int f);

struct O860 { char p0[0x1084]; s8 m1084; };

extern "C" int FUN_0045b860(O860* o, int enable) {
    if (enable && (DAT_006fec3c->m10 & 1) && !DAT_006fcdf4->m913) {
        FUN_0011ed10(0x4575f1bd, 0, 0, 0, 0, 0, -1);   // hash literal at 0x45B8D8
        o->m1084 = 1;
    }
    return o->m1084;
}

// --- 0x45D360 --- free slot idx of the +0x48 table (count +0x348): 0x454C10, release +0x68/+0x6C (vtable slot 1), delete
class Rel360 { public: virtual void v0(); virtual void Release(); };

struct E360 { char p0[0x68]; Rel360* m68; Rel360* m6c; };

struct O360 { char p0[0x48]; E360* m48[(0x348 - 0x48) / 4]; u32 m348; };

extern "C" void FUN_00454c10(O360* o, E360* e);

extern "C" void FUN_0045d360(O360* o, u32 idx) {
    if (idx >= o->m348) return;
    if (!o->m48[idx]) return;
    FUN_00454c10(o, o->m48[idx]);
    E360* e = o->m48[idx];
    if (e) {
        if (e->m68) { e->m68->Release(); e->m68 = 0; }
        if (e->m6c) { e->m6c->Release(); e->m6c = 0; }
        operator delete(e);
    }
    o->m48[idx] = 0;
}

// --- 0x462284 ---

// --- 0x462284 / 0x4622D4 --- battle manager (+0x33FCC of 0x6FDE94) range update
struct Mgr284;

struct G284 { char p0[0x33fcc]; Mgr284* m33fcc; };

extern "C" G284* DAT_006fde94;

extern "C" void FUN_00353544(Mgr284* m, int on);

extern "C" void FUN_00462284() {
    FUN_00353544(DAT_006fde94->m33fcc, 0);
}

// --- 0x4622D4 ---

extern "C" void FUN_0013cf3c(Mgr284* m, int arg1);

struct S2d4 { int m0; float m4; float m8; float mc; char p10[8]; u8 m18; };

extern "C" void FUN_004622d4(S2d4* s, float a, float b) {
    if (a > b) { s->m0 = 1; s->mc = a; }
    else if (a < b) { s->m0 = 2; s->mc = b; }
    s->m4 = a;
    s->m8 = b;
    s->m18 = 0;
    FUN_0013cf3c(DAT_006fde94->m33fcc, 0);
    FUN_00353544(DAT_006fde94->m33fcc, 1);
}

// --- 0x46C370 ---

// --- 0x46C304 / 0x46C370 --- state block behind +0x4988
struct P304 { char p0[0x2530]; int m2530; u8 m2534; u8 m2535; char p2536[2]; u8 m2538; u8 m2539; };

struct O304 { char p0[0x4988]; P304* m4988; };

struct Flag370 { char p0[8]; u8 m8; };

struct G370 { char p0[0x55c]; char tbl[4]; };

extern "C" G370* DAT_006fd854;

extern "C" Flag370* FUN_0012abf0(void* tbl, u32 hash, int a);

extern "C" void FUN_0046c370(O304* o) {
    void* tbl = DAT_006fd854->tbl;
    o->m4988->m2538 = FUN_0012abf0(tbl, 0x68e6c6be, 0)->m8 != 0;   // hashes: pool words at 0x46C3D8 / 0x46C3DC
    o->m4988->m2539 = FUN_0012abf0(tbl, 0x6124fe53, 0)->m8 != 0;
}

// --- 0x3F29A8 ---

struct Part29 {
    char p0[8]; void* m8;
    char p2[0x119 - 0xc];
    u8 g0 : 1, g1 : 1;
};

struct O29 { char p[0x3c]; Part29* parts[12]; };

extern "C" bool FUN_001258e0(void* h, int a, int b);

extern "C" int FUN_003f29a8(O29* o) {
    for (u32 i = 0; i < 12; i++) {
        Part29* e = o->parts[i];
        if (!e || !e->m8) continue;
        if (!e->g1 || !FUN_001258e0(e->m8, 1, 1)) return 0;
    }
    return 1;
}

// --- 0x3F2F50 ---

struct Part3f2 {
    char p0[8]; void* m8;
    char p1[0x10c - 0xc]; int m10c;
    char p2[0x118 - 0x110];
    u8 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 1, f7 : 1;
    u8 g0 : 2, g2 : 6;
};

struct Rec370 { int m0; int m4; char p[4]; int mc; int m10; };

struct O3f2f { char p[0x10]; int m10; char q[4]; void* m18; char r[0x3c - 0x1c]; Part3f2* parts[12]; };

extern "C" Rec370* FUN_00370abc(void* t, int k);

extern "C" int FUN_003f2f50(O3f2f* o) {
    Rec370* r = FUN_00370abc(o->m18, o->m10);
    if (r && r->m0) {
        int key = r->m4;
        for (u32 i = 0; i < 12; i++) {
            Part3f2* e = o->parts[i];
            if (e && e->m10c == key) {
                if (r->mc) return r->m10;
                break;
            }
        }
    }
    return -1;
}

// --- 0x3F4DA8 ---

struct IRect { int x, y, w, h; };

struct FRect { float x, y, w, h; FRect(float a, float b, float c, float d) : x(a), y(b), w(c), h(d) {} };

struct Sys16c { IRect r; char p[8]; int m18; };

// m0 and m8c are bytes, not bool: m0 also holds 2 at run time
struct O3f4d { u8 m0; char p[0x73]; char m74[0x18]; u8 m8c; };

extern "C" Sys16c* FUN_0016c440();

extern "C" void FUN_00513e08(FRect* r, void* dst);

extern "C" void FUN_003f4da8(O3f4d* o) {
    if (o->m8c && FUN_0016c440()->m18 != 0) return;
    if (!o->m0) return;
    IRect* s = &FUN_0016c440()->r;
    FRect f((float)s->x, (float)s->y, (float)s->w, (float)s->h);
    FUN_00513e08(&f, o->m74);
}

// --- 0x3F2A54 ---

struct PartB {
    char p0[8]; void* m8;
    char p2[0x118 - 0xc];
    u8 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 1, f7 : 1;
    u8 g0 : 1, g1 : 1;
};

struct O3f2a {
    char p[0x28]; int m28; u8 m2c; char q[3]; int m30; char r[4]; bool m38; bool m39;
    char s[2]; PartB* parts[12];
    char t[0x84 - 0x6c]; u8 h0 : 1, h1 : 1, h2 : 1;
};

extern "C" void FUN_003f2a54(O3f2a* o, int a, int b, bool c) {
    if (o->m2c != 2) return;
    o->m30 = a;
    o->m2c = 7;
    o->m39 = false;
    o->m38 = false;
    o->m28 = b;
    o->h2 = c;
    bool v = o->m38;
    for (u32 i = 0; i < 12; i++) {
        PartB* e = o->parts[i];
        if (e) {
            e->f3 = v;
            e->f5 = 0;
        }
    }
}

// --- 0x41B5E4 ---

struct Obj41b { char p[0x2f1c]; int m2f1c; };

struct O41b { char p[0x4c]; int m4c; char q[0x208 - 0x50]; Obj41b* objs[4]; };

struct In41b { char p[0x3a0]; int id; };

struct Pad41b { char p[0x1400]; };

struct Mid41b : Pad41b, In41b {};

struct G41b { char p[0x384]; Mid41b mid; };

extern "C" G41b* DAT_006fcb78;

extern "C" bool FUN_0041b5e4(O41b* o, int i) {
    if (i == -1) {
        if (!o->m4c) return false;
        G41b* g = DAT_006fcb78;
        if (!g) return false;
        In41b* in = &g->mid;
        if (!in || in->id == -1) return false;
        i = in->id;
    }
    Obj41b* p = o->objs[i];
    if (!p || p->m2f1c != 0) return false;
    return true;
}

// --- 0x41F114 ---

struct Job41f { char p[6]; bool m6; bool m7; char q[0x2cc - 8]; char m2cc[4]; };

struct O41f { char p[0x2f0]; u8 m2f0; char q[3]; Job41f* m2f4; };

extern "C" int FUN_00595b04(void* w);

extern "C" void FUN_005355c0(void* w);

extern "C" void FUN_0041f114(O41f* o) {
    Job41f* s = o->m2f4;
    for (;;) {
        if (!s->m6 || s->m7) break;
        Job41f* t = s;
        while (!FUN_00595b04(t->m2cc)) FUN_005355c0(t->m2cc);
        t->m7 = true;
    }
    o->m2f0 = 7;
}

// --- 0x42B8E4 ---

static inline int Pick8e4(Ef20* e) { if (e->m20 & 4) return 2; if (e->m20 & 2) return 1; return 0; }

extern "C" void FUN_0042b8e4(Of20* o, const void* src, int which) {
    Ef20* e = CurF20(o);
    if (which == -1) which = Pick8e4(e);
    FUN_00177ff8(&e->recs[which], src, 0x54);
}

// --- 0x42E28C ---

struct Oe28c { u8 b0, b1, b2, b3; float f4, f8, fc, f10, f14, f18, f1c, f20; int m24, m28;
  float f2c, f30, f34, f38, f3c, f40, f44, f48, f4c, f50, f54, f58, f5c, f60; };

extern "C" void FUN_0042e28c(Oe28c* o) {
    o->b0 = 0; o->b1 = 0; o->b2 = 0; o->b3 = 0;
    o->f4 = 0.0f; o->f8 = 0.0f; o->fc = 0.0f; o->f10 = 0.0f;
    o->f14 = 0.0f; o->f18 = 0.0f; o->f1c = 0.0f; o->f20 = 0.0f;
    o->m24 = 0; o->m28 = 0;
    o->f2c = 0.0f; o->f30 = 0.0f; o->f34 = 0.0f; o->f38 = 0.0f;
    o->f3c = 0.0f; o->f40 = 0.0f; o->f44 = 0.0f; o->f48 = 0.0f;
    o->f54 = 0.0f; o->f50 = 0.0f; o->f4c = 0.0f;
    o->f60 = 0.0f; o->f5c = 0.0f; o->f58 = 0.0f;
}

// --- 0x437CE4 ---

struct V2ce4 { float x, y; };

struct Oce4 { char p[0x1d0]; int m1d0; float m1d4; V2ce4 m1d8; char m1e0[4]; };

struct Gbeec { char p[0x28]; void* m28; };

extern "C" Gbeec* DAT_006fbeec;

struct Rce4 { char p[0x14]; void* m14; };

extern "C" void FUN_00514110(bool on, float x, float y, float z);

extern "C" void FUN_005140fc(void* p);

extern "C" Rce4* FUN_0013b44c(void* p);

extern "C" void FUN_00113e94(void* p, float x, float y, float z);

extern "C" void FUN_00437ce4(Oce4* o, bool apply) {
    bool on = o->m1d0 != 0;
    V2ce4 v = o->m1d8;
    FUN_00514110(on, v.x, v.y, o->m1d4);
    FUN_005140fc(o->m1e0);
    void* x = 0;
    if (DAT_006fbeec) x = DAT_006fbeec->m28;
    if (apply) FUN_00113e94(FUN_0013b44c(x)->m14, o->m1d8.x, o->m1d8.y, o->m1d4);
}

// --- 0x4385F0 ---

struct O5f0 { char p[0x94]; int m94, m98; u32 m9c, ma0; int ma4, ma8, mac, mb0, mb4, mb8; };

extern "C" volatile int DAT_006fed9c;

extern "C" void FUN_004385f0(O5f0* o, int a) {
    o->m94 = 0; o->m98 = 0;
    o->ma8 = 0; o->mac = 0; o->mb0 = 0; o->mb4 = 0; o->mb8 = 0;
    o->m9c = 600u / (u32)(60 / DAT_006fed9c);
    o->ma0 = 600u / (u32)(60 / DAT_006fed9c);
    o->ma4 = a;
}

// --- 0x44E604 ---

struct Ub58 { char p0[0x1a8]; Tb58* m1a8; };

struct Sb58 { Ub58* u; void* q; int m8; };

struct Ob58 { char p0[0x2ac]; u32 m2ac; char p2b0[0xcb0 - 0x2b0]; Sb58 slots[16]; };

extern "C" void FUN_0053904c(void* q, int a);

extern "C" void FUN_00538a0c(void* q, int a);

extern "C" void FUN_0044e604(Ob58* o, Ub58* key, int a) {
    for (u32 i = 0; i < o->m2ac; i++) {
        if (o->slots[i].u == key && o->slots[i].q) {
            FUN_0053904c(o->slots[i].q, a);
            FUN_00538a0c(o->slots[i].q, a);
        }
    }
}

// --- 0x4456EC ---

struct M6ec { char p0[0x1c]; int m1c; char p20[0x68 - 0x20]; u8 m68; u8 m69; char p6a[2]; int m6c; };

struct O6ec { char p0[0x44]; M6ec* m44[16]; };

struct Row6ec { int m0; int m4; };

extern "C" Row6ec DAT_005e17e8[];

extern "C" void FUN_00442e70(O6ec* o, int idx, int v, int a);

extern "C" void FUN_004456ec(O6ec* o, int idx, int a, int force) {
    int base = o->m44[idx]->m1c;
    int add = 0;
    if (force) { add = 10; o->m44[idx]->m69 = 1; }
    else if (!o->m44[idx]->m68) { o->m44[idx]->m68 = 1; add = 5; o->m44[idx]->m6c = add; }
    else { o->m44[idx]->m68 = 0; o->m44[idx]->m6c = 0; }
    FUN_00442e70(o, idx, DAT_005e17e8[base + add].m0, a);
}

// --- 0x4571A0 ---

struct T568 { char p0[0x90]; int m90; };

struct U568 { char p0[0x14]; T568* m14; char p18[0x50 - 0x18]; void* m50; };

struct O568 { char p0[0xd80]; U568* units[0xc0]; u32 m1080; };

extern "C" U568* FUN_004571a0(O568* o, int key) {
    U568* found = 0;
    u32 i = 0;
    while (i < o->m1080) {
        U568* u = o->units[i];
        if (u && u->m14 && u->m14->m90 == key) { found = o->units[i]; break; }
        i++;
    }
    return found;
}

// --- 0x44BB58 ---

extern "C" Ub58* FUN_0044bb58(Ob58* o, int key) {
    Ub58* found = 0;
    u32 i = 0;
    while (i < o->m2ac) {
        Ub58* u = o->slots[i].u;
        if (u) {
            Tb58* t = u->m1a8;
            if (t && t->m90 == key) { found = u; break; }
        }
        i++;
    }
    return found;
}

// --- 0x4623A4 ---

extern "C" Heap* DAT_006fecdc;

struct S3a4 {
    Heap* heap; int m4; int m8;
    S3a4(Heap* h) : heap(h) { m8 = 0; m4 = 0; if (!heap) heap = DAT_006fecdc; }
};

extern "C" S3a4* DAT_006fcf0c;

extern "C" S3a4* FUN_004623a4(void* owner) {
    if (DAT_006fcf0c) return DAT_006fcf0c;
    Heap* h = owner ? FUN_00501e54(owner) : 0;
    if (!h) h = DAT_006fecdc;
    DAT_006fcf0c = new (h) S3a4(h);
    return DAT_006fcf0c;
}
