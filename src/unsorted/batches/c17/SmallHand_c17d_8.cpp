// Game function matched by hand (batch c17d, 2026-12-18), armcc 5.04: 0x3C8C6C.
#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned int u32;

// --- 0x3C8C6C: picks the entry to show, for two states through the partner of a fusion
extern "C" void FUN_003a0c70(void* o);
struct Ref3c8c { int a; int b; ~Ref3c8c() { FUN_003a0c70(this); } };
struct O3c8 { u8 p0[0x20]; int f20; u8 p24[0x64]; void* f88; int f8c; u8 e90[0xe34 - 0x90]; u8 bE34; };
extern "C" Ref3c8c FUN_003a0bdc(int a, int b);
extern "C" int FUN_0058fe18(void* t, int i);
extern "C" int FUN_0058fff4(void* t, int id);
extern "C" int FUN_005879a8(int h);
extern "C" int FUN_0058963c(int h, int k);
extern "C" void FUN_003ae860(void* sub, int a, int b, int c, int one);
static inline int Ix(O3c8* o, const int& id) { return FUN_0058fff4(o->f88, id); }
static inline void* TeamOf(O3c8* o) { return o->f88; }
template <int SIDE, int NONE> static inline void Side(O3c8* o, int& k) {
    int id = FUN_0058fe18(TeamOf(o), k); Ref3c8c h = FUN_003a0bdc(id, o->f20);
    if (FUN_005879a8(h.a)) k = Ix(o, FUN_0058963c(h.a, SIDE)); else k = NONE;
}
static inline void Pick(O3c8* const& o, int& k) {
    if (k != -1) {
        switch (o->bE34) {
        case 0: case 1: case 2: case 3: case 4: case 5: break;
        case 6: Side<0, 0>(o, k); break;
        case 7: Side<1, 0xd>(o, k); break;
        }
    }
}
extern "C" void FUN_003c8c6c(O3c8* o, int k) {
    Pick(o, k);
    O3c8* p = o; u8* e = p->e90; FUN_003ae860(e, k, 0, p->bE34, 1);
}
