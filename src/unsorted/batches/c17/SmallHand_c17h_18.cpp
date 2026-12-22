// Game function matched by hand (batch c17h, 2026-12-19), armcc 5.04: 0x3E33D4.
#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned int u32;
// --- 0x3E33D4: builds two list entries and the caption of a menu page, then sends event 0x11. The hash goes to
// FUN_00372f08 through a const reference, which sets the order the arguments load in.
extern "C" void* FUN_003f2f10(void* o, u32 hash);
extern "C" void* FUN_00422ef0();
struct R12a { u8 p0[8]; int f8; };
extern "C" R12a* FUN_0012abf0(void* t, u32 hash, int a);
extern "C" u8* DAT_006fd854;
struct Ref3e31 { void* p; int q; ~Ref3e31(); };
extern "C" Ref3e31 FUN_003a0bdc(int key, int v);
extern "C" void FUN_003a0c70(void* r);
struct Pg3e31 { u8 p0[8]; SceneNode* root; };
struct O3e31 { u8 p0[0x20]; int f20; u8 p24[0x64]; u8 e88[0x6c]; u8 ef4[4]; };
extern "C" int FUN_003f2bd4(void* o);
extern "C" void FUN_0037fa3c(void* e, Pg3e31* q, SceneNode* n, int a, int b, int c);
extern "C" int FUN_0058fff4(void* o, int key);
extern "C" void FUN_0037ec08(void* e, int a, int b, int c, int d);
extern "C" void FUN_0037edf8(void* e);
extern "C" SceneNode* FUN_0013cc54(Pg3e31* p, u32 hash, int g);
extern "C" void* FUN_00587be4(void* d);
extern "C" void FUN_0013cbe0(void* n, const void* text, int a, int b);
extern "C" void FUN_003ea800(void* o, const void* rec, int a, int b);
inline Ref3e31::~Ref3e31() { FUN_003a0c70(this); }
static inline char* TableOf(void* g) { return (char*)g + 0x578; }
static inline R12a* Find3e2(void* t, u32 h) { return (R12a*)FUN_0012abf0((void*) t, h, 0); }
static inline int Cur3e31() { return Find3e2(TableOf(DAT_006fd854), 0x9c82d866)->f8; }
static inline void Cap3e31(Pg3e31* g, int lv) {
        SceneNode* n = FUN_0013cc54(g, 0x9ad81145, -1); int gr = n->group; SceneNode* t = FUN_0013cc5c(n, 0x46c8d805, gr); int id = Cur3e31(); int l = lv; Ref3e31 r = FUN_003a0bdc(id, l); FUN_0013cbe0(t, FUN_00587be4(r.p), 1, 0);
}
extern "C" const u32 DAT_005e3ebc[];
extern "C" void FUN_00373194(void* e);
extern "C" void FUN_00372f08(void* e, int i, u32 hash, ...);
extern "C" void FUN_003f2a54(void* o, u32 hash, void* e, int a);
extern "C" void* FUN_00590a70(void* w, int a, u32 id); extern "C" int FUN_0058837c(void* p); extern "C" void FUN_00425f08(void* w, void* p);
static inline void* Item3e33() { return FUN_00590a70(FUN_00422ef0(), 1, 0xf0ffffff); }
static inline void* ValidItem3e33() { void* p = Item3e33(); return p && FUN_0058837c(p) ? Item3e33() : 0; }
struct O3e2d { O3e31 h; u8 pf8[0x160-0xf8]; u8 kind; u8 p161[0x590-0x161]; u32 h590; u8 p594[0x45bc-0x594]; u8 f45bc; };
static inline void SendHash(void* e, const u32& h) { FUN_00372f08(e, 0, h); }
extern "C" void FUN_003e33d4(O3e31* o) {
    FUN_003f2f10(o, 0xdd1b4b5b);
    Pg3e31* g = (Pg3e31*)FUN_003f2f10(o, 0x1ed91fca);
    SceneNode* n = FindSceneNode(g->root, 0x3924ee57);
    FUN_0037fa3c(o->e88, g, n, 0, FUN_003f2bd4(o), -1);
    int c = Cur3e31(); FUN_0037ec08(o->e88, FUN_0058fff4(FUN_00422ef0(), c), 2, 0, 0);
    n = FindSceneNode(g->root, 0xa02dbfed);
    FUN_0037fa3c(o->ef4, g, n, 0, FUN_003f2bd4(o), -1);
    FUN_0037edf8(o->ef4);
    Cap3e31(g, o->f20);
    FUN_003ea800(g, DAT_005e3ebc, 4, 0);
    void* item = ValidItem3e33();
    FUN_00425f08(FUN_00422ef0(), item);
    O3e2d* q = (O3e2d*)o;
    FUN_00373194(&q->kind); q->kind = 5;
    SendHash(&q->kind, 0xcc8bd44d);
    q->h590 = 0xd7224363;
    FUN_003f2a54(o, 0x3ff5896c, &q->kind, 1);
    q->f45bc = 1;
}
