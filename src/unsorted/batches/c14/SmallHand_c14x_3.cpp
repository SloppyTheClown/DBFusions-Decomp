// Small game functions matched by hand (hand batch c14x, Sonnet batch agents, reviewed by Opus, 2026-12-12).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x3DEE1C ---

extern "C" void* FUN_003f2f10(void* o, u32 hash);

extern "C" void* FUN_003033b8(void* p);

// --- 0x3DEE1C: set up an effect: lookup by hash, start a handle, copy a 24 byte result
struct Fl3dee1c { float v[6]; };

struct Ob3dee1c { u8 pad0[0x24]; int* m24; u8 pad1[0x60]; u8 m88; u8 pad2[0x44e8 - 0x89]; int m44e8; Fl3dee1c m44ec; };

extern "C" void FUN_003b00b8(void* s, void* r, int c, int a, int b, int d, int e, int f, int g, int h);

extern "C" int FUN_00422ef0();

extern "C" void FUN_003f48a0(void* o, void* p);

extern "C" void FUN_0050661c(void* g, int k, Fl3dee1c* out);

extern "C" void FUN_00506c20(void* g, int k);

extern "C" void* DAT_006fd7e4;

extern "C" void FUN_003dee1c(Ob3dee1c* o) {
    u8 buf[0x120];
    o->m44e8 = *o->m24;
    void* h = FUN_003f2f10(o, 0x1ed91fca);
    FUN_003b00b8((u8*)o + 0x4504, h, FUN_00422ef0(), 0, 0, 0, 0, 0, 0, 0);
    FUN_003f48a0(o, (u8*)o + 0x4808);
    char* at = (char*)FUN_003033b8(buf + 0xc8);
    at = (char*)FUN_003033b8(at + 4);
    at = (char*)FUN_003033b8(at + 4);
    at = (char*)FUN_003033b8(at + 4);
    at = (char*)FUN_003033b8(at + 4);
    at = (char*)FUN_003033b8(at + 4);
    FUN_0050661c(DAT_006fd7e4, o->m44e8, (Fl3dee1c*)buf);
    Fl3dee1c* t = (Fl3dee1c*)buf;
    float f0 = t->v[0]; float f1 = t->v[1]; float f2 = t->v[2]; float f3 = t->v[3]; float f4 = t->v[4]; float f5 = t->v[5];
    o->m44ec.v[0] = f0; o->m44ec.v[1] = f1; o->m44ec.v[2] = f2; o->m44ec.v[3] = f3; o->m44ec.v[4] = f4; o->m44ec.v[5] = f5;
    FUN_00506c20(DAT_006fd7e4, o->m44e8);
    o->m88 = 1;
}

// --- 0x3EF528: look up child widgets by hash, set up an anim and start it
struct Ow3ef528 { u8 pad[0x20]; void* m20; u8 pad2[0x64]; u8 m88[0x374]; void* m3fc; };

extern "C" void* FUN_0013cc54(void* n, u32 hash, int g);

extern "C" void* FUN_0054cd80(void* n, int a, int b);

extern "C" void FUN_003ea0e0(void* a, void* b, int c, int d);

extern "C" void FUN_003ea518(void* a, const void* s, int c);

extern "C" char DAT_005e3d34[];

extern "C" void FUN_0037420c(void* a, void* b, int c);

extern "C" void FUN_003ed290(void* a, int b);

extern "C" void FUN_003ed1c8(void* a);

extern "C" void FUN_00373cc8(void* a, int b, void* c, int d);

extern "C" void FUN_003ef528(Ow3ef528* o) {
    int buf[36];
    o->m3fc = FUN_0013cc54(FUN_003f2f10(o, 0x9c923779), 0x80caec45, -1);
    void* w = FUN_003f2f10(o, 0x895f72a4);
    void* c = FUN_0054cd80(w, 10, -1);
    FUN_003ea0e0(w, c, 1, 3);
    FUN_003ea518(c, DAT_005e3d34, 3);
    void* d = FUN_003f2f10(o, 0x1ed91fca);
    char* at = (char*)FUN_003033b8(buf);
    at = (char*)FUN_003033b8(at + 4);
    at = (char*)FUN_003033b8(at + 4);
    at = (char*)FUN_003033b8(at + 4);
    at = (char*)FUN_003033b8(at + 4);
    at = (char*)FUN_003033b8(at + 4);
    FUN_0037420c(o->m88, d, 0);
    FUN_003ed290(o->m20, 0);
    FUN_003ed1c8(buf);
    FUN_00373cc8(o->m88, 1, buf, 0);
}
