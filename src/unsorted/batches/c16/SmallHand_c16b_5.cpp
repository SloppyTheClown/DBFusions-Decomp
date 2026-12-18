// Game functions matched by hand (batch c16b, 2026-12-17), armcc 5.04: 0x5023A0, 0x56B5C8.
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef unsigned long long u64;
#include "unsorted/LibraryCallees.h"
typedef long long s64; typedef short s16;

// --- 0x56B5C8: calendar fields from a yyyymmdd number
struct T56b { int f[12]; };
struct D56c { int year, mon, mday, hour, min, sec, f18, wday; u8 b20; };
extern "C" void FUN_005970c4(const D56c* s, T56b* t); extern "C" u32 FUN_00302218(T56b*); extern "C" void FUN_0056b540(D56c*, s64);
static inline s64 Time56c(const D56c* d) { T56b tm; FUN_005970c4(d, &tm); u32 t = FUN_00302218(&tm); return t == (u32)-1 ? (s64)-1 : (s64)t; }
extern "C" void FUN_0056b5c8(D56c* o, int ymd) {
    o->year = ymd / 10000;
    o->mon = ymd % 10000 / 100;
    o->mday = ymd % 100;
    o->hour = 0;
    o->min = 0;
    o->sec = 0;
    FUN_0056b540(o, Time56c(o));
}

// --- 0x5023A0: destructor: release the sounds, the camera hold, both tasks and the heap block
struct Task502 { u8 p0[0x28]; };
struct Cam502 { u8 p0[0xec]; struct Hold { u8 p0[0x74]; struct P { int a, b; void Set(int x, int y) { a = x; b = y; } } v[2]; void Clear() { v[0].Set(0, 0); v[1].Set(0, 0); } } hold; };
struct Cams502 { u8 p0[0x10]; int busy; u8 p14[0xd8]; Cam502::Hold hold; };
struct Game502 { u8 p0[0x448]; Cams502* cams; u8 p44c[0xc0]; void* tasks; u8 p510[0x28]; u8 flags; };
struct O502 { void* vt; u8 p4[0x34]; u8 b38; void* block; u32 id; u8 m44[0x58]; Task502 a; Task502 b; };
extern "C" int DAT_006debb0; extern "C" Game502* DAT_006fd868; extern "C" void* DAT_006fef00; extern "C" void* DAT_006fecdc;
extern "C" void FUN_001184c4(void*); extern "C" void FUN_0051c2e8(void* manager, void* task); extern "C" void FUN_00405024(u32 id); extern "C" void FUN_0010e108(void*); extern "C" void FUN_001570d0(void* heap, void* p);
extern "C" Task502* FUN_00516a10(Task502* t); extern "C" void FUN_00559f8c(O502* o);
extern "C" void FUN_005023a0(O502* o) {
    o->vt = &DAT_006debb0;
    Game502* g = DAT_006fd868;
    if (DAT_006fd868->flags & 2) {
        for (u32 i = 0; i < 10; i++) FUN_001184c4(DAT_006fef00);
    }
    if (o->b38) {
        Cams502* c = DAT_006fd868->cams;
        if (c && c->busy == 0) {
            Cam502::Hold* h = &c->hold;
            if (h) h->Clear();
        }
        o->b38 = 0;
    }
    FUN_0051c2e8(g->tasks, &o->a);
    FUN_0051c2e8(g->tasks, &o->b);
    if (o->block) {
        FUN_00405024(o->id);
        FUN_0010e108(o->m44);
        FUN_001570d0(DAT_006fecdc, o->block);
        o->block = 0;
    }
    Task502* t = FUN_00516a10(&o->b);
    t = FUN_00516a10(t - 1);
    FUN_00559f8c((O502*)((u8*)t - 0x9c));
}
