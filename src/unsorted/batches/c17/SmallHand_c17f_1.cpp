typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef unsigned long long u64; typedef long long s64;
#include "unsorted/LibraryCallees.h"
// --- 0x3C505C: opens the request window, then announces it with the chosen entry's text
struct Rf { void* p; int q; ~Rf(); }; extern "C" Rf FUN_003a0bdc(int id, int v); extern "C" void FUN_003a0c70(void* r); inline Rf::~Rf() { FUN_003a0c70(this); }
struct L50 { void* vt; u8 a; int v8; int vc; int id; void Reset() { a = 0; vc = 0; v8 = 0; id = -1; } };
struct Ev50 { u8 kind; u8 p1[0x43ef]; L50 l1; L50 l2; }; struct W50 { virtual void a(); virtual void b(); virtual void c(); virtual int Ok(); u8 p4[0x28]; void* f2c; int f30; };
struct Q50 { int f0; L50 l; u8 on; int v; void Set(int x) { v = x; l.Reset(); on = 1; } void Reset() { v = 0; l.Reset(); on = 1; } };
struct O50 { u8 p0[0x18]; void* f18; u8 p1c[4]; int f20; W50* f24; u8 p28[0x60]; Ev50 ev; u8 p44a0[0x44e4 - 0x44a0]; Q50 q; u8 b4504; u8 p4505[3]; u8 s4508[4]; };
extern "C" void* FUN_003f2f10(void* o, u32 h); extern "C" int FUN_003f2bd4(void* o); extern "C" void FUN_003b00b8(void* s, void* r, int c, int a, int b, int d, int e, int f, int g, int h);
extern "C" void FUN_003ada5c(void* s, void* a, int b, int c, int d, int e); extern "C" void* FUN_00587be4(void* p); extern "C" void FUN_001005c0(void* d, const void* s, int n); extern "C" int FUN_0058fff4(int m, int i);
extern "C" void FUN_003ae860(void* s, int v, int a, int b, int c); extern "C" void FUN_00373194(void* e); extern "C" void FUN_00372f08(void* e, int i, u32 h, ...); extern "C" void FUN_003f2a54(void* o, u32 h, void* e, int a);
extern "C" void* FUN_00158e28(void* p, u32 h); extern "C" void FUN_0039bedc(void* p, void* o);
static inline void Sa2(Ev50* e, const u32& h, u16* b) { FUN_00372f08(e, 0, h, b); }
static inline void Beg(void* s, void* g, int v) { FUN_003b00b8(s, g, v, 1, 0, 0, 0, 0, 0, 0); }
static inline void Ad(void* s, void* a, int b) { FUN_003ada5c(s, a, b, 0, 0, 0); }
static inline void Ad(void* s, W50* w) { FUN_003ada5c(s, w->f2c, w->f30, 0, 0, 0); }
static inline void On2(Q50& q, const u8& v) { q.on = v; }
static inline void RN(L50* l, const int& z, const int& m) { l->a = 0; l->vc = z; l->v8 = z; l->id = m; }
extern "C" void FUN_003c505c(O50* o) {
    void* g = FUN_003f2f10(o, 0x1ed91fca);
    int v = FUN_003f2bd4(o); Beg(o->s4508, g, v);
    u16 buf[0x20] = {0};
    if (o->f24->Ok()) { Ad(o->s4508, o->f24->f2c, o->f24->f30); FUN_001005c0(buf, FUN_00587be4(o->f24->f2c), 0x20); }
    else { FUN_003ae860(o->s4508, FUN_0058fff4(FUN_003f2bd4(o), 0), 0, 0, 1); Rf r = FUN_003a0bdc(0, o->f20); FUN_001005c0(buf, FUN_00587be4(r.p), 0x20); }
    { Q50* q = &o->q; q->v = 0; RN(&o->q.l, 0, -1); On2(*q, 1); }
    FUN_00373194(&o->ev); o->ev.kind = 0x11; Sa2(&o->ev, 0xbbbc4a2c, buf);
    o->ev.l1.Reset(); o->ev.l2.Reset();
    FUN_003f2a54(o, 0x3ff5896c, &o->ev, 1);
    o->b4504 = 0;
    void* p = FUN_00158e28(o->f18, 0x18cbf136); if (p) FUN_0039bedc(p, o);
}
