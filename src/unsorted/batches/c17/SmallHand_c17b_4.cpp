// Game functions matched by hand (batch c17b, 2026-12-18), armcc 5.04: 0x45274C.
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32;
#include "unsorted/LibraryCallees.h"

// --- 0x45274C: per-frame update of the battle screens
extern "C" int FUN_0043aad4(); extern int DAT_006fed9c;
struct Slots430 { u8 p0[0x430]; struct { void* a; int b[5]; } slot[9]; int cur; u8 p50c[0x2c]; u8 b538; void* Cur() { return slot[cur].a; } };
extern Slots430* DAT_006fd868;
struct Big4988 { u8 p0[0x3000]; u8 p3000[0xd0]; u8 b30d0; u8 p30d1[0x3a]; u8 b310b; };
struct Gm6fcdf4 { u8 p0[0x3c]; bool b3c; u8 p3d[0x90c - 0x3d]; u8 b90c, b90d; u8 p90e[7]; u8 b915; u8 p916[4]; u8 b91a, b91b; u8 p91c[0x10]; int f92c; u8 p930[0x4988 - 0x930]; Big4988* big; };
extern Gm6fcdf4* DAT_006fcdf4;
struct Ga6fced8 { u8 p0[0x34c]; u8 b34c; u8 p34d[0x62c - 0x34d]; int a62c[0x20]; int a6ac[0x20]; u8 p72c[0xd52 - 0x72c]; u8 bd52, bd53; int fd54; u32 fd58; u8 pd5c[0x1300 - 0xd5c]; u8 b1300; };
extern Ga6fced8* DAT_006fced8;
struct Fd6fde94 { u8 p0[0x128]; u8 sub128[0xd8]; u8 p200[0x44]; s8 s244; u8 p245[0x33fcc - 0x245]; void* f33fcc; };
extern Fd6fde94* DAT_006fde94;
struct Fd6fdcac { u8 p0[0x19c]; s8 s19c; u8 p19d[0x33f10 - 0x19d]; void* f33f10; };
extern Fd6fdcac* DAT_006fdcac;
struct Vt45 { virtual void v0(); virtual void v1(); virtual void v2(); };
struct Cam45a : Vt45 { u8 p4[0x33]; u8 b37; }; extern Cam45a* DAT_006fcea0; extern Vt45* DAT_006fcf14;
extern Vt45* DAT_006fd740; extern Vt45* DAT_006fd728; extern Vt45* DAT_006fceb8;
struct Pad452 { u8 p0[0x10]; u8 b10; }; extern Pad452* DAT_006fec3c;
extern "C" void FUN_004f69d4(void* g, int a, int b, int c); extern "C" void FUN_004529a0(void* o, int a, int b); extern "C" int FUN_0041b5e4(void* m, int a); extern "C" void FUN_0046bda0(void* m);
extern "C" void FUN_004a8d18(); extern "C" Vt45* FUN_004f1ae8(); extern "C" void FUN_00451d14(void* o, int a, int b); extern "C" void FUN_0036606c(void* p); extern "C" void FUN_0035793c(void* p);
struct O452 { u8 p0[2]; u8 b2; u8 p3; int f4; s8 b8; };
static inline void OpenScreen452(O452* o, int a) { FUN_004529a0(o, a, 1); }
static inline bool IsBusy452(void* m) { return FUN_0041b5e4(m, -1) != 0; }
static inline Vt45* MessageWindow452() { return FUN_004f1ae8(); }
struct Bx452 { u8 b0; u8 p[3]; int x; }; struct Gx452 { u8 p0[0x34c]; u8 b34c; u8 p[0x1300-0x34d]; Bx452 bx; };
extern "C" void FUN_0045274c(O452* o, int a) {
    s8 act = o->b8;
    int net = FUN_0043aad4();
    if (o->b2) {
        if (o->f4) { int t = o->f4 - 60 / DAT_006fed9c; if (t < 0) t = 0; o->f4 = t; }
        else { FUN_004f69d4(DAT_006fd868, 0, 4, 0); OpenScreen452(o, 0); }
    } else if (DAT_006fec3c->b10 & 0x40) {
        if (DAT_006fcea0 && IsBusy452(DAT_006fcea0) && !(DAT_006fd868->b538 & 1)) OpenScreen452(o, 1);
    } else FUN_0046bda0(DAT_006fcdf4);
    DAT_006fcea0->v2();
    DAT_006fcf14->v2();
    DAT_006fd740->v0();
    if (DAT_006fd728) DAT_006fd728->v2();
    Vt45** q = &DAT_006fceb8;
    if (net) FUN_004a8d18();
    (*q)->v2();
    Gx452* g = (Gx452*)DAT_006fced8; Bx452* b; if (!g || (!g->b34c && (b = &g->bx, !b->b0))) MessageWindow452()->v2();
    if (act) FUN_00451d14(o, a, 0);
    if (net) {
        if (act) { void* p = DAT_006fdcac->f33f10; if (p && !o->b2) FUN_0036606c(p); }
    } else if (act) { void* p = DAT_006fde94->f33fcc; if (p) FUN_0035793c(p); }
}
