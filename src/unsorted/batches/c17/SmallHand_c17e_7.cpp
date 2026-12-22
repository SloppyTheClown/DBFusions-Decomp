// Game function matched by hand (batch c17e, 2026-12-18), armcc 5.04: 0x375F64.
#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned int u32;
// --- 0x375F64: opens the page: sets up the list and its draw callback, and selects the entry of the current character
struct Scratch375 { int w[36]; };
struct Node375 { int pad[25]; int f64; };
struct Page375 { int a, b; SceneNode* w; };
struct Entry375 { int a[5]; int f14; int b[8]; };
struct Table375 { char p[0x34]; u32 f34; Entry375* f38; };
extern Table375* DAT_006fd80c;
struct Char375 { char p[0xf4]; int ff4; };
struct Obj375;
typedef void (*Draw375)(Obj375*, u32);
struct Callback375 { Draw375 f; Obj375* o; Callback375(Draw375 a, Obj375* b) : f(a), o(b) {} };
struct List375 { char p[0x4e8]; Callback375 cb; u32 f4f0; };
struct Obj375 { char p0[0x20]; int f20; char p24[0x64]; char f88[0x60]; char fe8[0x314]; List375* f3fc; int p400; Page375* f404; Char375* f408; u32 f40c; u32 f410; int f414; };
struct Ref375 { Char375* p; int q; ~Ref375(); };
extern "C" Ref375 FUN_003a0bdc(int id, int v);
extern "C" void FUN_003a0c70(void* r);
inline Ref375::~Ref375() { FUN_003a0c70(this); }
extern "C" void* FUN_003f2f10(Obj375* o, u32 h);
extern "C" char* FUN_003033b8(char* p);
extern "C" void FUN_0037420c(void* p, void* x, int z);
extern "C" int FUN_003f2c04(Obj375* o);
extern "C" void FUN_003f48a0(Obj375* o, void* p);
extern "C" void FUN_003ed290(int a, int b);
extern "C" void FUN_003ed1c8(Scratch375* s);
extern "C" void FUN_00373cc8(void* p, int a, Scratch375* s, int b);
extern "C" void FUN_00375c5c(Obj375* o, u32 i);
extern "C" void FUN_003ea0e0(Page375* l, List375* h, int a, u32 n);
extern "C" void FUN_00375b64(Obj375* o, u32 i);
extern "C" void FUN_003f4920(Obj375* o, List375* h, const char* s, u32 i, int a, int b);
static inline void SetCallback(List375* h, const Callback375& p) { h->cb = p; }
extern "C" int Char375GetF4(Char375* p);
extern "C" void FUN_00375f64(Obj375* o) {
    Ref375 r = FUN_003a0bdc(0, o->f20);
    Char375* p = r.p; o->f408 = p; o->f414 = Char375GetF4(p);
    void* x = FUN_003f2f10(o, 0x1ed91fca);
    Scratch375 s; char* q = (char*)&s;
    q = FUN_003033b8(q); q += 4; q = FUN_003033b8(q); q += 4; q = FUN_003033b8(q); q += 4; q = FUN_003033b8(q); q += 4; q = FUN_003033b8(q); q += 4; q = FUN_003033b8(q);
    FUN_0037420c(o->f88, x, 0);
    if (FUN_003f2c04(o)) FUN_003f48a0(o, o->fe8);
    else { FUN_003ed290(o->f20, 0); FUN_003ed1c8(&s); FUN_00373cc8(o->f88, 1, &s, 0); }
    Page375* l = (Page375*)FUN_003f2f10(o, 0x895f72a4);
    o->f3fc = (List375*)FUN_0013cc5c(l->w, 0x6cf2c041, ((Node375*)l->w)->f64); SetCallback(o->f3fc, Callback375(FUN_00375c5c, o));
    o->f40c = 0;
    if (DAT_006fd80c) {
        u32 n = DAT_006fd80c->f34;
        FUN_003ea0e0(l, o->f3fc, 1, n);
        for (u32 i = 0; i < n; i++) { Entry375* e = &DAT_006fd80c->f38[i]; if (Char375GetF4(o->f408) == e->f14) { o->f40c = i; break; } }
    } else for (u32 i = 0; i < o->f3fc->f4f0; i++) FUN_00375b64(o, i);
    o->f410 = o->f40c;
    FUN_003f4920(o, o->f3fc, "check", o->f40c, 1, 1);
    o->f404 = l;
}
