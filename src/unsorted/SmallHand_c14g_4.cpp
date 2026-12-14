// Small game functions matched by hand (hand batch c14g, Claude (Opus, hand finishes of c14g near misses), 2026-12-11).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x43609C --- count down (*DAT_006fced8)+0x1088; at zero run 0x4316A4/0x431064 and clear two flags
struct S609c { char p[0x44]; int m44; char q[0x78 - 0x48]; int m78; };
struct O609c { char p[0x14]; S609c* m14; };
struct G6d8 { char p[0x1087]; u8 m1087; int m1088; };
extern "C" G6d8* DAT_006fced8;
struct Gdf4 { char p[0x3c]; u8 m3c; };
extern "C" Gdf4* DAT_006fcdf4;
extern "C" void FUN_004316a4(O609c* o, int a, int b, int c);
extern "C" void FUN_00431064(O609c* o, int x);
// Stores through extern-linkage inline setters (not plain stores): stop armcc
// sharing the constant with a later use (c14f lever, Tools/try_ptr_setter.py).
template<class T> inline void PSet_0043609c_2(T* g, unsigned char v) { g->m3c = v; }
template<class T> inline void PSet_0043609c_0(T* g, unsigned char v) { g->m1087 = v; }
extern "C" int FUN_0043609c(O609c* o) {
    S609c* s = o->m14;
    G6d8* g = DAT_006fced8;
    // One `ret` local and one return: retail keeps the 0 in r6 for the result.
    int ret = 0;
    if (g->m1088 == 0 || --g->m1088 == 0) {
        FUN_004316a4(o, s->m78, s->m44, 1);
        FUN_00431064(o, 1); PSet_0043609c_0(g, 0); PSet_0043609c_2(DAT_006fcdf4, 0);
    }
    return ret;
}
