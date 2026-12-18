// Game functions matched by hand (batch c16c, 2026-12-18), armcc 5.04: 0x4FC530.
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef unsigned long long u64; typedef long long s64;
#include "unsorted/LibraryCallees.h"
struct V3 { float x, y, z; };
struct I3 { int x, y, z; };
struct I2 { int x, y; };
extern "C" void* DAT_006fcdf4; extern "C" void* DAT_006fbd34;

// --- 0x4FC530: start the scene once all its sounds are loaded
struct Bk4fc5 { u8 p0[0x458]; int bank; int bank2; int bank3; int bank4; };
struct Sn4fc5 { u8 p0[0x58]; int bank; int bank2; int bank3; int bank4; u8 b68; u8 p69[3]; u8 f6c[8]; u8 b74; };
struct O4fc5 { u8 p0[0x1e]; u8 b1e; u8 p1f[0xd1]; void* ff0; u8 pf4[0x130c]; Sn4fc5 s; u8 p1478[0x790]; u8 b1c08; };
extern "C" void FUN_004703ac(void* a); extern "C" int FUN_00461ce4(void* a); extern "C" void* DAT_006fd72c; extern "C" int FUN_004f77f8(int key); extern "C" void FUN_00499828(void* s); extern "C" void FUN_004fbec8(O4fc5* o); extern "C" int FUN_004fbb38(O4fc5* o); extern "C" void FUN_0046caa0(void* a); extern "C" void FUN_0045274c(void* p, void* a);
static inline bool Loaded4fc5(Bk4fc5* s) {
        if (!FUN_004f77f8(s->bank)) return false;
        if (s->bank2 != -1 && !FUN_004f77f8(s->bank2)) return false;
        if (!FUN_004f77f8(s->bank3)) return false;
        if (!FUN_004f77f8(s->bank4)) return false;
        return true;
}
extern "C" void FUN_004fc530(O4fc5* o) {
    if (o->b1e || o->b1c08) return;
    Sn4fc5* s = &o->s;
    if (s->b68) FUN_004703ac(DAT_006fcdf4);
    if (!s->b74) {
        if (!FUN_00461ce4(DAT_006fd72c)) return;
        if (!Loaded4fc5((Bk4fc5*)((u8*)o + 0x1000))) return;
    }
    if (DAT_006fbd34) FUN_00499828(DAT_006fbd34);
    FUN_004fbec8(o);
    if (FUN_004fbb38(o)) return;
    FUN_0046caa0(DAT_006fcdf4);
    FUN_0045274c(o->s.f6c, o->ff0);
}
