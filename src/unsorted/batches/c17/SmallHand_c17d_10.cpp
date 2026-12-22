// Game function matched by hand (batch c17d, 2026-12-18), armcc 5.04: 0x3E613C.
#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned int u32;

// --- 0x3E613C: shows an item, from the item itself or looked up by id
extern "C" void FUN_003a0c70(void* o);
struct Item13c { int p0; int id; int p8; int pc; int f10; int Id(); };
struct Ref3e61 { Item13c* a; int b; ~Ref3e61() { FUN_003a0c70(this); } };
struct Obj13c { int p0; int p4; int f8; u8 sub[4]; };
extern "C" Ref3e61 FUN_003a0bdc(int id, int v);
extern "C" void* FUN_00422ef0();
extern "C" Item13c* FUN_0058f6ac(void* a, int b);
extern "C" void* FUN_0041ece8();
extern "C" int FUN_0058d1f0(void* a, int b);
extern "C" void FUN_003ada5c(void* sub, Item13c* it, int v, int z, int c, int d);
extern "C" void FUN_003ae860(void* sub, int a, Item13c* it, int c, int one);
static inline void Go(Obj13c* o, Item13c* const& it, int c) {
    int id = it->Id(); Item13c* t = FUN_0058f6ac(FUN_00422ef0(), id);
    FUN_003ada5c(o->sub, it, FUN_0058d1f0(FUN_0041ece8(), t->f10), 0, c, t->f10);
}
static inline void Put(Obj13c* o, Item13c* const& it, Item13c* t, int c, int z) { FUN_003ada5c(o->sub, it, FUN_0058d1f0(FUN_0041ece8(), t->f10), z, c, t->f10); }
extern "C" void FUN_003e613c(Obj13c* o, int a, Item13c* b, int c) {
    if (a == -1) { FUN_003ae860(o->sub, -1, b, c, 1); return; }
    Item13c* p = b;
    if (p) { int id = p->Id(); Item13c* t = FUN_0058f6ac(FUN_00422ef0(), id); Put(o, b, t, c, 0); }
    else { Ref3e61 h = FUN_003a0bdc(a, o->f8); Go(o, h.a, c); }
}
