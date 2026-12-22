// Game function matched by hand (batch c17d, 2026-12-18), armcc 5.04: 0x38173C.
#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned int u32;

// --- 0x38173C: clears the list entries that are fixed, hidden or locked
extern "C" void* FUN_00422ef0(); extern "C" int FUN_0058fe18(void* t, int i);
struct Info3817 { u8 p[7]; u8 b7; };
struct Team3817 { u8 p[0x7c]; u32 n; u32 Count(); };
struct O381 { int f0; u8 p[0x10]; Team3817* tm; };
extern "C" Info3817* FUN_0058f6ac(void* t, int id); extern "C" void FUN_00424038(void* m, struct Item3817* h);
struct Item3817 { int p0, id; };
extern "C" bool FUN_00590d98(Item3817* p);
struct Ref3817 { Item3817* a; u8 owned; ~Ref3817() { if (owned) FUN_00424038(FUN_00422ef0(), a); } }; extern "C" Ref3817 FUN_003a0bdc(int a, int b);
static inline bool Fixed(u32 i) { Team3817* t = (Team3817*)FUN_00422ef0(); if (t->Count() <= i) return false; switch (FUN_0058fe18(t, i)) { case 0x4430: case 0x4450: case 0x4460: case 0x4470: return true; } return false; }
static inline bool Hid(O381* o, u32 i) { Team3817* t = o->tm; if (t->Count() <= i) return false; return FUN_0058f6ac(t, FUN_0058fe18(t, i))->b7 != 0; }
static inline bool Lock(O381* o, u32 i) { Team3817* t = o->tm; int k = o->f0; if (t->Count() <= i) return false; Ref3817 s = FUN_003a0bdc(FUN_0058fe18(t, i), k); return FUN_00590d98(s.a); }
static inline bool Out(O381* const& o, u32* l, u32 i) { return Fixed(l[i]) || Hid(o, l[i]) || Lock(o, l[i]); }
extern "C" void FUN_0038173c(O381* o, u32* l) {
    for (u32 i = 0; i < 0x440; i++) {
        if (l[i] != -1) { if (Out(o, l, i)) l[i] = -1; }
    }
}
