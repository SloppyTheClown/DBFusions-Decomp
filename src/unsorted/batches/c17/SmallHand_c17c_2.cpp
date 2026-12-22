// Game function matched by hand (batch c17c, 2026-12-18), armcc 5.04: 0x488D3C.
typedef unsigned char u8; typedef unsigned int u32;
extern "C" void FUN_00301e60(void* p, u32 n);
extern "C" int FUN_0011ed10(u32 hash, int a, int b, int c, int d, int e, int f);

// --- 0x488D3C: starts the battle timer display. The inline getters are needed: the frame rate is returned by
// reference (one address, two loads) and the motion helper takes the object by const reference.
struct Timer488 { u8 p0[0x2588]; int f2588; int f258c; };
struct O488 { u8 p0[0x20]; void* heapOwner; u8 p24[0x13dc - 0x24]; u8 f13dc; u8 f13dd; u8 p13de[0x222c - 0x13de]; Timer488* f222c; u8 p2230[0x2654 - 0x2230]; int f2654[0x24];
    u8 p26e4[0x276c - 0x26e4]; int f276c; float f2770; int f2774; int f2778; u8 p277c[0x2f0c - 0x277c]; int f2f0c; u8 p2f10[8]; int f2f18; u8 p2f1c[0x7ef0 - 0x2f1c]; void* f7ef0; };
struct View488 { u8 p0[0x40]; float f40; float f44; };
struct Bar488 { u8 p0[4]; };
struct G488 { u8 p0[0x10]; u8 f10; u8 p11[0x7f74 - 0x11]; View488 view; u8 p7fbc[0x80f0 - 0x7fbc]; Bar488 bar; };
struct Cur488 { u8 p0[0x10c4]; float rate; u8 p10c8[0x222c - 0x10c8]; Timer488* f222c; };
struct H488 { u8 p0[0x10]; Cur488* cur; };
extern G488* DAT_006fdc24; extern H488 DAT_006fbedc; extern void* DAT_006fbd00;
extern "C" void FUN_00538324(void* m, int a, int b, int c, int d); extern "C" void FUN_004b8134(void* g);
extern "C" void* FUN_00501e54(void* o); extern "C" void FUN_004b8158(void* g, int v, void* heap, int n); extern "C" void FUN_003e13c8(Bar488* b, bool on, bool x);
extern "C" void FUN_003e0e48(Bar488* b, Timer488* t); extern "C" void FUN_003e0f18(Bar488* b); extern "C" void FUN_003e0f88(Bar488* b, float f); extern "C" void FUN_003e0e0c(Bar488* b, float f);
extern "C" void* FUN_00479a20(); extern "C" int FUN_0047af2c(void* x); extern "C" void FUN_003cd720(View488* v, bool on);
static inline void PlayMotion488(O488* const& o, u8 motion) { FUN_00538324(o->f7ef0, motion, -1, -1, -1); o->f13dc = motion; }
static inline const float& FrameRate488() { return DAT_006fbedc.cur->rate; }
static inline Timer488* BattleTimer488(O488* o) { return o->f222c; }
extern "C" void FUN_00488d3c(O488* o) {
    PlayMotion488(o, 0x10);
    FUN_00301e60(o->f2654, 0x90);
    o->f2774 = 0; o->f276c = 0; o->f2770 = 0.0f; o->f13dd = 0;
    o->f2778 = BattleTimer488(o)->f2588;
    FUN_004b8134(DAT_006fbd00);
    FUN_004b8158(DAT_006fbd00, 0, FUN_00501e54(o->heapOwner), 0);
    FUN_003e13c8(&DAT_006fdc24->bar, 1, 1);
    FUN_003e0e48(&DAT_006fdc24->bar, DAT_006fbedc.cur->f222c);
    if (BattleTimer488(o)->f2588 == BattleTimer488(o)->f258c) {
        FUN_003e0f18(&DAT_006fdc24->bar);
        FUN_003e0f88(&DAT_006fdc24->bar, 100.0f);
        FUN_003e0e0c(&DAT_006fdc24->bar, 1.0f);
        FUN_0011ed10(0xd8531cbf, 0, 0, 0, 0, 0, -1);
    }
    if (o->f2f0c != 5 && o->f2f18 != 5) {
        void* s = FUN_00479a20();
        if (FUN_0047af2c(s) == 0) {
            View488* v = &DAT_006fdc24->view;
            v->f40 = FrameRate488() * (1.0f / 60.0f);
            v->f44 = FrameRate488() * (1.0f / 60.0f);
            FUN_003cd720(v, true);
        }
    }
}
