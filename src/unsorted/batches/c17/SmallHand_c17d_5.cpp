// Game function matched by hand (batch c17d, 2026-12-18), armcc 5.04: 0x382AF0.
#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned int u32;

// --- 0x382AF0: collects a name hash per entry, then sorts. FUN_003a0bdc returns the reference by value; freeing it is written
// out here, without a destructor.
struct Ref382a { char* s; u8 flag; };
struct Obj2af0 { void* f0; u8 p4[0x10]; void* f14; };
extern "C" void* FUN_0058fe18(void* a, int i);
extern "C" Ref382a FUN_003a0bdc(void* s, void* a);
extern "C" int FUN_00587fe0(char* s);
extern "C" void* FUN_00422ef0();
extern "C" void FUN_00424038(void* a, char* s);
extern "C" void FUN_003807a4(Obj2af0* o, int* idx, int* hashes);
static inline void Fill4(int* p, int n, int v) { while (n--) *p++ = v; }
extern "C" void FUN_00382af0(Obj2af0* o, int* idx) {
    int hashes[0x440]; Fill4(hashes, 0x440, -1);
    int n = 0; u32 i = 0;
    do {
        Ref382a t = FUN_003a0bdc(FUN_0058fe18(o->f14, i), o->f0);
        hashes[n] = FUN_00587fe0(t.s); idx[n] = i; n++;
        if (t.flag) { FUN_00424038(FUN_00422ef0(), t.s); }
        i++;
    } while (i < 0x440);
    FUN_003807a4(o, idx, hashes);
}
