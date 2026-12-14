// 0x4A5994: for each entry of two lists, call FUN_0048f318(e, 1) on entries
// that are live and match neither key object. The list count read
// `ldr r0,[r0,#0x2c]` in both loop conditions is a one-instruction getter from
// another file that armlink inlined (config linker_inlined.csv).
// Matched by Claude (Sonnet agent + Opus), 2026-12-12.
#include "unsorted/LibraryCallees.h"
typedef unsigned int u32;
typedef unsigned char u8;

struct List994 { u8 p[0x2c]; u32 count; };
extern "C" void* FUN_004c4040(List994* l, u32 i);
extern "C" int FUN_001121f0(void* e);
extern "C" int FUN_004c3fe0(void* k, void* e, int z);
extern "C" void FUN_0048f318(void* e, int v);
extern "C" u32 ListCount994(List994* l);
extern "C" void FUN_004a5994(int a, int b, List994* la, List994* lb, void* kx, void* ky) {
    for (u32 i = 0; i < ListCount994(la); i++) {
        void* e = FUN_004c4040(la, i);
        if (FUN_001121f0(e) != 0 && FUN_004c3fe0(kx, e, 0) == 0 && FUN_004c3fe0(ky, e, 0) == 0) {
            FUN_0048f318(e, 1);
        }
    }
    for (u32 i = 0; i < ListCount994(lb); i++) {
        void* e = FUN_004c4040(lb, i);
        if (FUN_001121f0(e) != 0 && FUN_004c3fe0(kx, e, 0) == 0 && FUN_004c3fe0(ky, e, 0) == 0) {
            FUN_0048f318(e, 1);
        }
    }
}
