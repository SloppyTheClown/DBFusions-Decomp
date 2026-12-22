// Game functions matched by hand (batch c17h, 2026-12-19, armcc 5.04).
#include "unsorted/LibraryCallees.h"
typedef unsigned char u8;
extern "C" char* DAT_006fbeec;
struct Vt144c { void* p0[20]; int (*f50)(void* o, int a); };
struct Req144c { Vt144c** o; int a; u8 b8; };
struct Cur144c { u8 p0[0xe24]; u8 b; };
struct Gl144c { u8 p0[0x24]; Cur144c* cur; };
struct H144c { u8 p0[0x48]; Req144c r; u8 p54[0xc]; u8 b60; };
extern "C" void FUN_004ca65c();
extern "C" void FUN_00487850(Gl144c* g, int a, void (*s)(), int b);
extern "C" void FUN_004ebf48(Cur144c* c, int a, int b, void (*s)());
extern "C" void FUN_004ed980(Cur144c* c, int a);
extern "C" void FUN_004ecc2c(Cur144c* c, int a, Vt144c** o);
extern "C" void FUN_004850a4(Gl144c* g, int k);
extern "C" H144c* DAT_006fc118;
static inline Gl144c* Gl144c_g() { return (Gl144c*)DAT_006fbeec; }
extern "C" void FUN_0055a6a8();

// --- 0x4D144C: refresh the pending-request slot and report the next step to the scene object
extern "C" void FUN_004d144c() {
    FUN_004ca65c();
    H144c* h = DAT_006fc118;
    Req144c* const& r = &h->r;
    h->b60 = 0;
    if (h->r.o != 0) {
        if (Gl144c_g()->cur->b != 0xb) { __memory_changed();
            FUN_00487850(Gl144c_g(), 0, FUN_0055a6a8, 1);
            FUN_004ebf48(Gl144c_g()->cur, 0xb, 0x14, FUN_0055a6a8);
            FUN_004ed980(Gl144c_g()->cur, 1);
            FUN_004ecc2c(Gl144c_g()->cur, 0, r->o);
        }
    }
    if (r->o != 0) {
        if (!(*r->o)->f50(r->o, r->a)) return;
        if (r->b8 == 0) { r->o = 0;
            r->a = 0; }
        r->b8 = 0;
    }
    int k;
    switch (h->b60) {
    case 1: k = 0x15; break;
    case 2: k = 7; break;
    default: k = 0x19; break;
    }
    FUN_004850a4(Gl144c_g(), k);
}
