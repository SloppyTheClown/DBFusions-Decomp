// Game functions matched by hand (batch c16c, 2026-12-18), armcc 5.04: 0x4DBC0C, 0x4E2754, 0x4F6C18, 0x4F6E14.
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef unsigned long long u64; typedef long long s64;
#include "unsorted/LibraryCallees.h"
struct V3 { float x, y, z; };
extern "C" u8* DAT_006fbeec; extern "C" void* DAT_006fbd34; extern "C" u8* DAT_006fbf7c;
struct Cm4dba { u8 p0[0xd4]; int lengthD4; };
struct Cs4dba { int f0; Cm4dba* cur; Cm4dba* Cur() { return cur; } };
struct Un4dba { u8 p0[0x28]; V3 pos; u8 p34[0x3acc]; Cs4dba cmds; Cs4dba* Cmds() { return &cmds; } };
struct St4dba { u8 p0[0x590]; int f590; int F590(); };
struct O4dba { u8 p0[0x18]; St4dba* st; u8 p1c[4]; int state; s8 b24; u8 p25[0xb]; Cm4dba* cmd; Un4dba* unit; St4dba* Stage(); void Set(int s) { state = s; } };
extern "C" void FUN_004c4304(St4dba* s); extern "C" Un4dba* FUN_004df924(O4dba* o, int i); extern "C" int FUN_004c65b4(void* c, int a); extern "C" int FUN_00593e30(void* g, int i); extern "C" void FUN_00493580(void* s, int id, int a);
extern "C" int FUN_004e0108(O4dba* o); extern "C" int FUN_004e11d8(O4dba* o);
struct Ls4e23 { u8 p0[0x2c]; u32 n; u32 Count(); };
extern "C" void FUN_004c3fac(Ls4e23* l);
extern "C" void FUN_004e2314(O4dba* o);

// --- 0x4DBC0C: show the chosen command and leave for state 8
struct Ar4dbc { int cmd; int f4; u8* out; Ar4dbc(int c, int a, u8* o) : cmd(c), f4(a), out(o) {} };
extern "C" int FUN_005941f0(void* s); extern "C" int FUN_004c6084(void* c); extern "C" int FUN_004e11e8(St4dba* s); extern "C" void FUN_004df070(St4dba* s, int a, int b, int c, int sent, int d, int cmd, int e, u8* out); extern "C" int FUN_004c3d70(St4dba* s); extern "C" int FUN_004e1860(St4dba* s); extern "C" void FUN_00481d70(void* g, int a, int id);
extern "C" int FUN_004dbc0c(O4dba* o) {
    Un4dba* u = FUN_004df924(o, 0);
    int sent = FUN_004c65b4(u->Cmds(), 1);
    Cm4dba* c = u->Cmds()->Cur();
    u8 hit = 0;
    FUN_005941f0(DAT_006fbd34);
    FUN_004df070(o->Stage(), FUN_004e11d8(o), FUN_004e0108(o), o->Stage()->F590(), sent, FUN_004e11e8(o->Stage()), FUN_004c6084(c), 0, &hit);
    void* snd = DAT_006fbd34;
    if (FUN_005941f0(snd) && hit) {
        if (sent || FUN_004c3d70(o->Stage())) {
            if (FUN_004e1860(o->Stage())) {
                FUN_00481d70(DAT_006fbeec, 1, FUN_00593e30(DAT_006fbeec, 0x19));
            }
            FUN_00493580(snd, FUN_00593e30(DAT_006fbeec, 0x14), 0);
        } else FUN_00493580(snd, FUN_00593e30(DAT_006fbeec, 0x22), 0);
    }
    o->state = 8;
    return 1;
}

// --- 0x4E2754: state machine of the target choice
extern "C" void FUN_004de30c(O4dba* o); extern "C" void FUN_004e2514(O4dba* o); extern "C" void FUN_004de318(O4dba* o); extern "C" bool FUN_004ddd34(O4dba* o, int a); extern "C" void FUN_004de344(O4dba* o); extern "C" void FUN_004c7cb0(void* p); extern "C" void FUN_004a928c(u8* g); extern "C" int FUN_00594318(void* s); extern "C" void FUN_004abc0c(u8* g);
extern "C" void FUN_004e2164(O4dba* o); extern "C" int FUN_004c3d58(Un4dba* u); extern "C" void FUN_00480d88(void* g, V3* v, int a, int fwd, float s0, float s1); extern "C" void FUN_004e17c4(u8* g);
static inline bool Back4e27(O4dba* o) { if (FUN_004c3d58(o->unit)) return DAT_006fbf7c[0xacc] == 1; return DAT_006fbf7c[0xacc] == 2; }
struct I4e27 { int x, y, z; };
struct Cv4e27 { int x, y, z; Cv4e27(const I4e27& o) { x = o.x; y = o.y; z = o.z; } };
static inline void Aim4e27(O4dba* o) {
        Un4dba* u = o->unit;
        FUN_00480d88(DAT_006fbeec, (V3*)&Cv4e27(*(I4e27*)&u->pos), 0x1e, 1, 0.0f, 0.0f);
        FUN_004e17c4(DAT_006fbf7c);
        FUN_004c3fac((Ls4e23*)(DAT_006fbeec + 0x7f60));
        o->b24 = 3;
}
extern "C" void FUN_004e2754(O4dba* o) {
    FUN_004de30c(o);
    switch (o->state) {
    case 0: FUN_004e2314(o); return;
    case 1: FUN_004e2514(o); return;
    case 2:
        FUN_004de318(o);
        if (FUN_004ddd34(o, 0x1e)) { FUN_004de344(o); FUN_004c7cb0((u8*)o->unit + 0x32a8); FUN_004a928c(DAT_006fbf7c); o->Set(3); }
        break;
    case 3: if (FUN_00594318(DAT_006fbd34)) { FUN_004abc0c(DAT_006fbf7c); o->Set(4); } break;
    case 4: FUN_004e2164(o); return;
    case 5: if (Back4e27(o)) o->Set(1); else o->Set(6); break;
    case 6: Aim4e27(o); break;
    }
}

// --- 0x4F6C18: draw all passes of one layer
struct O4f6c { u8 p0[0x50c]; void* cur; u8 p510[0x28]; u8 b538; u8 p539[0x2b]; u8 b564; };
struct Rd4f6c { u8 p0[0x10]; int a; int b; };
extern "C" Rd4f6c* FUN_0016c440(); extern "C" void FUN_00113e84(int v); extern "C" void FUN_00559880(void* c, u32 key); extern "C" void FUN_0055e270(void* p, u32 mask); extern "C" void** FUN_00181e5c(); extern "C" void FUN_00513f5c(void* p); extern "C" void FUN_004085ac(int a); extern "C" void FUN_004f6a6c(O4f6c* o, u32 k);
extern "C" int DAT_006fecc0; extern "C" int DAT_006fecc4; extern "C" u8 DAT_0077271c[];
extern "C" void FUN_004f6c18(O4f6c* o, int layer) {
    u32 k = layer << 24;
    if (!o->cur) return;
    FUN_00113e84(FUN_0016c440()->a);
    FUN_00559880(o->cur, k);
    FUN_00113e84(FUN_0016c440()->b);
    FUN_00559880(o->cur, k | 0x100000);
    DAT_006fecc0 = 5;
    DAT_006fecc4 = 5;
    if (!layer) {
    switch (o->b564) {
    case 0:
        FUN_004f6a6c(o, k);
        FUN_00559880(o->cur, k | 0x800000);
        FUN_0055e270(DAT_0077271c, 0x1ff);
        FUN_00559880(o->cur, k | 0x200000);
        FUN_00559880(o->cur, k | 0x900000);
        break;
    case 1:
        FUN_00559880(o->cur, k | 0x200000);
        FUN_004f6a6c(o, k);
        FUN_00559880(o->cur, k | 0x800000);
        FUN_00559880(o->cur, k | 0x900000);
        FUN_0055e270(DAT_0077271c, 0x1ff);
        break;
    }
    } else {
        FUN_0055e270(DAT_0077271c, 0xfe00);
        FUN_00559880(o->cur, k | 0x200000);
    }
    FUN_00559880(o->cur, k | 0x500000);
    FUN_00513f5c(*FUN_00181e5c());
    if (!layer) FUN_004085ac(layer);
    FUN_00113e84(FUN_0016c440()->a);
    FUN_00559880(o->cur, k | 0x600000);
    FUN_00559880(o->cur, k | 0x700000);
}

// --- 0x4F6E14: draw one layer, the short way for plain scenes
struct Sc4f6e { u8 p0[0x10]; int kind; u8 p14[0xe4]; int sub; };
struct Sl4f6e { Sc4f6e* s; u8 p4[0x14]; };
struct P4f6e { u8 p0[0x430]; Sl4f6e slot[9]; int cur; void* draw; void Draw(u32 k) { FUN_00559880(draw, k); } };
static inline bool Full4f6e(int k) {
    switch (k) { case 1: case 6: case 0xf: case 0x12: case 0x13: case 0x17: case 0x18: case 0x1a: case 0x1b: case 0x1c: case 0x1d: case 0x23: case 0x24: case 0x25: return true; }
    return false;
}
extern "C" void FUN_004f6e14(P4f6e* o, int layer) {
    Sc4f6e* s = o->slot[o->cur].s;
    if (s) {
        bool full = Full4f6e(s->kind);
        if (s->kind == 0x19) full = Full4f6e(s->sub);
        if (full) { FUN_004f6c18((O4f6c*)o, layer); return; }
    }
    u32 k = layer << 24;
    if (!o->draw) return;
    FUN_00113e84(FUN_0016c440()->a);
    o->Draw(k);
    FUN_00113e84(FUN_0016c440()->b);
    o->Draw(k | 0x100000);
    o->Draw(k | 0x200000);
    o->Draw(k | 0x500000);
    FUN_00513f5c(*FUN_00181e5c());
    FUN_00113e84(FUN_0016c440()->a);
    o->Draw(k | 0x600000);
    o->Draw(k | 0x700000);
}
