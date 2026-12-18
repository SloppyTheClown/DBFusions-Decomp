// Game functions matched by hand (batch c16c, 2026-12-18), armcc 5.04: 0x357C10, 0x380464, 0x38B01C, 0x3A6E04, 0x3A750C, 0x3A7624, 0x3B236C.
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef unsigned long long u64;
#include <stdarg.h>
#include "unsorted/LibraryCallees.h"
extern "C" void* FUN_003f2f10(void* o, u32 hash);
extern "C" void FUN_003f2a54(void* o, u32 hash, void* s, int a);
extern "C" void FUN_0015de70(void* d, u32 n);
extern "C" int FUN_0011ed10(int hash, int a, int b, int c, int d, int e, int f);
extern "C" void FUN_001257f4(SceneNode*, int, int);
extern "C" int FUN_00422ef0();

// --- 0x357C10: show or hide a group's three parts
struct Part357c { virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(bool hide); u8 p4[0x16c]; u8 b170; };
struct Ent357c { int f0, f4; int id; u8 p4[0x18]; Part357c* part[0x15]; bool on; u8 p71[3]; u32 mask; u8 p80[0x98 - 0x80]; };
struct O357c { u8 p0[0xb50]; Ent357c e[64]; u32 n; };
extern "C" const u32 DAT_005e36cc[3];
extern "C" void FUN_00357c10(O357c* o, bool on, int idx, int force) {
    u32 i = 0;
    u32 count = 3;
    u32 end = o->n;
    if (idx >= 0) { i = idx; end = i + 1; }
    for (; i < end; i++) {
        if (!force && !o->e[i].id) continue;
        o->e[i].on = on;
        u32 mask = o->e[i].mask;
        for (u32 j = 0; j < count; j++) {
            Part357c* p = o->e[i].part[DAT_005e36cc[j]];
            if (!p) continue;
            u32 bit = 1 << DAT_005e36cc[j];
            if (on && (p->b170 & 1)) mask |= bit;
            if (mask & bit) p->v38(!on);
        }
        if (!on || idx >= 0) mask = 0;
        o->e[i].mask = mask;
    }
}

// --- 0x380464: set up a window's text and scroll parts
struct Bits3804 { u32 b0:1; u32 b1:1; u32 b2:1; u32 b3:1; u32 b4:1; u32 b5:1; u32 b6:1; u32 b7:1; u32 b8:1; };
struct Nd3804 { int f0; int f4; SceneNode* f8; };
struct Pr3804 { int a, b; };
struct In3804 { u8 p0[0x50c]; int f50c; };
extern "C" void FUN_003ae860(void* p, int v, int a, int b, int c);
struct O3804 { u8 p0[0x18]; In3804* f18; u8 p1c[0x6c]; int f88; void* f8c; u8 s90[0x39c - 0x90]; int f39c; u8 p3a0[0x6d4 - 0x3a0]; u8 s6d4[0xdf4 - 0x6d4]; Pr3804 fdf4; int pdfc; int fe00; int fe04; u8 be08; u8 be09; u8 be0a; u8 pe0b[5]; Bits3804 bits; int pe14; int fe18; int fe1c; u8 pe20[8]; int fe28; int fe2c; void Go(int k) { fe18 = k; fe1c = k; FUN_003ae860(s90, k, 0, 0, 0); } void SetSel(int a, int b) { fe18 = a; fe1c = b; } };
extern "C" int FUN_0054cd88(SceneNode*, u32 v, int k);
extern "C" int FUN_0054f254(void*, const char*, int);
extern "C" void FUN_003eb5f8(void* n, int x, u32 a, int b, int c, int d);
extern "C" void FUN_003b00b8(void* s, void* r, int c, int a, int b, int d, int e, int f, int g, int h);
extern "C" void FUN_00381be4(void* o, void* n, Pr3804 p, int a, int b, int c, int d, void* e, int f);
extern "C" void FUN_00381310(void* sub, int v);
extern "C" int FUN_003f2f50(O3804* o);
extern "C" int FUN_00380b44(void*, int);
extern "C" void FUN_003f3020(O3804* o, int x);
extern "C" void FUN_00380464(O3804* o) {
    if (o->bits.b5) o->f8c = 0; else o->f8c = FUN_003f2f10(o, 0x2cfdcf90);
    Nd3804* n = (Nd3804*)FUN_003f2f10(o, 0x895f72a4);
    o->fe2c = FUN_0054cd88(n->f8, 0xb, n->f8->group);
    o->fe28 = FUN_0054f254(n, "short_y", -1);
    FUN_003eb5f8(n, 0, 0xc01d64ba, 0, 0, 1);
    o->f39c = o->f18->f50c;
    FUN_003b00b8(o->s90, o->f8c, o->f88, o->bits.b0, o->bits.b1, o->bits.b2, o->bits.b4, 0, o->bits.b6, o->bits.b7);
    FUN_00381be4(o->s6d4, n, o->fdf4, o->f88, o->fe00, o->be09, o->fe04, &o->be0a, o->bits.b8);
    FUN_00381310(o->s6d4, o->bits.b3);
    o->Go(-1);
    int r = FUN_003f2f50(o);
    if (r != -1 && !FUN_00380b44(o->s6d4, r)) FUN_003f3020(o, 0);
}

// --- 0x38B01C: step a streamed sound's state
extern "C" void FUN_004f7a4c(int, int); extern "C" void FUN_004f863c(int); extern "C" int FUN_004f831c(int); extern "C" int FUN_004f77f8(int);
struct O38b0 { int f0; int f4; int f8; int hBank; int hPlay; int f14; u8 state; u8 p19[3]; u32 f1c; int f20; int f24; u32 f28; u32 f2c;
    void Play(int id) { hPlay = FUN_0011ed10(id, 0, 1, 0, 0, 0, -1); }
    void Stop(int v) { if (hPlay) { FUN_004f7a4c(hPlay, v); hPlay = 0; } }
    void Free() { if (hBank) { FUN_004f863c(hBank); hBank = 0; } } };
extern "C" void FUN_0038b01c(O38b0* o) {
    if (o->state == 0) return;
    switch (o->state) {
    case 1:
        if (FUN_004f77f8(o->hBank)) o->state = 2;
        break;
    case 2:
        if (o->f24) {
            u32 l = o->f28;
            if (++o->f2c >= l) {
                o->Play(o->f24);
                o->state = 3;
                o->f1c = 0;
            }
        }
        break;
    case 3:
        if (++o->f1c >= 5) o->state = 4;
        break;
    case 4:
        if (!o->hPlay || !FUN_004f831c(o->hPlay)) {
            o->Stop(0);
            o->Free();
            o->f4 = 0;
            o->state = 0;
        }
        break;
    }
}

// --- 0x3A6E04: page left and right with the pad
struct Sc3a6e { u8 p0[0x3f4]; u32 f3f4; u8 p3f8[0xc]; u32 f404; int f408; u32 f40c; u8 p410[0xcc]; u8 b4dc;
    bool More() { u32 n = f40c; u32 m = f404; if (!n) n = f3f4; return n > m; } void Set(int v) { b4dc = v; } };
struct Own3a6e { u8 p0[0x118]; u8 b118; };
struct O3a6e { int f0; Own3a6e* f4; u8 p8[0x6f4]; int f6fc; u8 p700[0x44]; Sc3a6e* f744; };
struct Pad3a6e { u8 p0[0xc]; u8 bc; u8 pd[3]; u8 b10; };
extern "C" Pad3a6e* DAT_006fec3c;
extern "C" bool FUN_0053f4a0(Sc3a6e*); extern "C" float FUN_0053d758(Sc3a6e*); extern "C" void FUN_003a7274(O3a6e*, int);
static inline float Abs3a6e(float x) { return x < 0.0f ? -x : x; }
static inline bool Near3a6e(float a, float b) { return Abs3a6e(a - b) <= 1.1920929e-07f; }
extern "C" void FUN_003a6e04(O3a6e* o) {
    if (!o->f4 || !(o->f4->b118 & 8) || !o->f6fc) return;
    if (!o->f744->More()) return;
    if (FUN_0053f4a0(o->f744)) return;
    if (Near3a6e(0.0f, FUN_0053d758(o->f744)) && (DAT_006fec3c->b10 & 0x10)) { o->f744->Set(6); FUN_003a7274(o, 0); return; }
    if (Near3a6e(1.0f, FUN_0053d758(o->f744)) && (DAT_006fec3c->b10 & 0x20)) { o->f744->Set(5); FUN_003a7274(o, 1); return; }
    if (!Near3a6e(0.0f, FUN_0053d758(o->f744)) && (DAT_006fec3c->bc & 0x10)) { o->f744->Set(0xd); FUN_003a7274(o, 0); return; }
    if (!Near3a6e(1.0f, FUN_0053d758(o->f744)) && (DAT_006fec3c->bc & 0x20)) { o->f744->Set(0xe); FUN_003a7274(o, 1); return; }
}

// --- 0x3A750C: after a delay mark the chosen button
struct Row3a75 { u8 b0; u8 p1[7]; };
struct Rt3a75 { int f0; int f4; SceneNode* f8; };
struct M3a75 { u8 p0[0x94]; Rt3a75* f94; Rt3a75* Rt() { return f94; } u8 p98[0xcc8 - 0x98]; Row3a75 tbl[3]; int fce0; u32 Cur() { return fce0; } u8 pce4[8]; u8 bcec; u8 pced[0xd2c - 0xced]; int fd2c; };
struct Msg3a76 { s8 b0; u16 text[0x200]; int f404; int f408; int f40c; u8 b410; int f414; int f418; int f41c; int f420; int f424; int f428; void SetTime(int t) { f408 = t; } void SetKey(u32 k) { f424 = k; }
    void Reset() { b0 = -1; FUN_0015de70(text, 0x400); f404 = 0; b410 = 0; f418 = 0; f414 = 0; f41c = -1; f420 = 0; f424 = 0; f428 = 0; f408 = 0; } };
struct O3a75 { int f0; M3a75* m; u8 p8[0xc]; u8 state; u8 p15[3]; Msg3a76 msg; int time; };
extern "C" int DAT_006fed9c; extern "C" int FUN_002ffe6c(int, int); extern "C" int FUN_0035ef9c(void*);
extern "C" const u32 DAT_005e38a0[3];
static inline void Mark3a75(SceneNode* n, u32 hash) { FUN_001257f4(FindSceneNode(n, hash), 0xd, 0); }
extern "C" void FUN_003a750c(O3a75* o) {
    if (!FUN_0035ef9c(o->m->f94)) return;
    int dt = FUN_002ffe6c(60, DAT_006fed9c);
    o->time += dt;
    if (o->time < o->m->fd2c) return;
    o->state = 2;
    o->time = 0;
    Rt3a75* r = o->m->Rt();
    for (u32 i = 0; i < 3; i++) {
        SceneNode* n = FindSceneNode(r->f8, DAT_005e38a0[i]);
        if (i == o->m->Cur()) Mark3a75(n, 0x280e34f2); else Mark3a75(n, 0xb1076548);
    }
    FUN_0011ed10(0xb1075fda, 0, 0, 0, 0, 0, -1);
}

// --- 0x3A7624: post the message for the chosen button
extern "C" void FUN_003a8250(Msg3a76*, int, u32);
extern "C" void FUN_003a7624(O3a75* o) {
    o->msg.Reset();
    bool f = o->m->bcec;
    switch (o->m->tbl[o->m->fce0].b0) {
    case 0: if (f) FUN_003a8250(&o->msg, 5, 0x9633ec5e); else FUN_003a8250(&o->msg, 5, 0xca1cc27b); break;
    case 1: if (f) FUN_003a8250(&o->msg, 5, 0x0298629c); else FUN_003a8250(&o->msg, 5, 0x174f0e13); break;
    case 2: if (f) FUN_003a8250(&o->msg, 5, 0xd71df52a); else FUN_003a8250(&o->msg, 5, 0xd311ba60); break;
    }
    o->msg.SetTime(0x3c);
    o->msg.SetKey(0xc22147b8);
    FUN_003f2a54(o->m, 0xe4b83995, &o->msg, 1);
}

// --- 0x3B236C: an effect on a member's panel
struct V2_3b23 { float x, y; };
struct V3_3b23 { float x, y, z; V3_3b23() {} V3_3b23(float a, float b, float c) : x(a), y(b), z(c) {} };
struct P3b23 { u8 p0[0x174]; V2_3b23 pos; };
struct Ent3b23 { P3b23* p; u8 p4[0x40]; };
struct Row3b23 { Ent3b23 e[5]; };
struct O3b23 { u8 p0[0x44]; SceneNode* f44[0x68]; Row3b23 row[2]; };
extern "C" void* DAT_006fbeec; extern "C" char DAT_00772420[]; extern "C" char DAT_0077242c[];
extern "C" int FUN_0016c1e8(void*, int); extern "C" int FUN_00170488(int);
extern "C" int FUN_00500d54(u32, int, int, char*, V3_3b23*, char*, int, int, int, int, int, int);
extern "C" void FUN_00501074(int, const V3_3b23*); extern "C" void FUN_005013cc(int, const V3_3b23*);
extern "C" SceneNode* FUN_0013c9dc(SceneNode*, int);
extern "C" void FUN_003b236c(O3b23* o, int id) {
    if (!id) return;
    int i = FUN_0016c1e8(DAT_006fbeec, id);
    if (i < 0) return;
    P3b23* p = o->row[FUN_00170488(id)].e[i].p;
    float x = p->pos.x, y = p->pos.y;
    int h = FUN_00500d54(0xe6963aa2, 0, 0x16000d2, DAT_00772420, &V3_3b23(0.0f, 0.0f, 0.0f), DAT_0077242c, 1, 0, 1, 0, 0, -1);
    V3_3b23 pos(x, y, 0.0f);
    FUN_00501074(h, &pos);
    FUN_005013cc(h, &V3_3b23(30.0f, 30.0f, 30.0f));
    FUN_001257f4(FUN_0013c9dc(o->f44[FUN_00170488(id)], i), 0xd, 0);
}
