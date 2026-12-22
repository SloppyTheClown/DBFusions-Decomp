// armcc: 4.1
// Game functions matched by hand (batch c17h, 2026-12-19, armcc 4.1).
#include "unsorted/LibraryCallees.h"
#include <string.h>
typedef unsigned char u8;
typedef unsigned int u32;
extern "C" void* FUN_00124574(void* g, const char* name, int a, int heap);
extern "C" void* DAT_006fef00;
struct Nd964;
struct Vt964 { void* p0[14]; void (*f38)(Nd964*, int); };
struct Nd964 { Vt964* vt; };
struct Sl964 { int p0[2]; Nd964* n; };
struct S964 { int p0[3]; int fc; u8 p10[0x3c8 - 0x10]; void* f3c8; };
struct O964 { u8 p0[0x3c]; Sl964* slot[12]; u8 p6c[0x88 - 0x6c]; u8 b88; u8 p89[3]; u8 p8c[0x1374 - 0x8c]; S964 s; };
extern "C" void* FUN_003f2f10(void* o, u32 hash);
extern "C" void FUN_0037985c(void* p, void* r);
extern "C" void FUN_003cff40(void* p, void* r);
extern "C" int DAT_006fecdc;
extern "C" const char FUN_003a0824[];

// --- 0x38964C: hide the 12 slot nodes, look up two hashed records and create the staffroll param resource
extern "C" void FUN_0038964c(O964* o) {
    for (u32 i = 0; i < 12; i++) {
        if (o->slot[i]) o->slot[i]->n->vt->f38(o->slot[i]->n, 0);
    }
    FUN_0037985c((char*)o + 0x8c, FUN_003f2f10(o, 0x1ed91fca));
    void* r = FUN_003f2f10(o, 0x895f72a4);
    S964* s = &o->s;
    s->fc = (int)r;
    FUN_003cff40((char*)o + 0x1384, r);
    s->f3c8 =FUN_00124574(DAT_006fef00, FUN_003a0824, 1, DAT_006fecdc); __memory_changed();
    o->b88 = 1;
}
struct L3a46 { int f0; u32 n; int v[40]; void Push(int x) { if (n < 40) { v[n] = x; n++; } } };
struct O3a46 { u8 p0[0x33980]; u8 b33980; u8 p1[3]; L3a46 l; };

// --- 0x3A4610: push an entry and clear the byte at +0x33980 (nothing for 0)
extern "C" void FUN_003a4610(O3a46* o, int x) {
    if (x == 0) return;
    o->b33980 = 0;
    o->l.Push(x);
}
struct M24 { float f[8]; int m20; };
extern "C" M24 FUN_0056b424();
extern "C" void FUN_00177ff8(void*, M24*, int);
extern "C" void FUN_0056b874(void*, int);

// --- 0x4082F0: copy a 0x21-byte block into the object, then finish its setup
extern "C" void FUN_004082f0(void* o) {
    M24 m = FUN_0056b424();
    FUN_00177ff8(o, &m, 0x21);
    FUN_0056b874(o, -3);
}
