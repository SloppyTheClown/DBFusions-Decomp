// Game functions matched by hand (batch c16c, 2026-12-18), armcc 5.04: 0x49B6F0, 0x4AC868.
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef unsigned long long u64; typedef long long s64;
#include "unsorted/LibraryCallees.h"
#include <math.h>
struct V3 { float x, y, z; };
struct V2 { float x, y; };
extern "C" int FUN_002ffe6c(int a, int b); extern "C" int DAT_006fed9c; extern "C" u8* DAT_006fbeec; extern "C" u8* DAT_006fdc24;

// --- 0x49B6F0: swap two units in the turn order
struct O49b6 { int f0; void* e[10]; int n; void* At(int i) { return e[i]; } };
extern "C" void FUN_004af800(void* a, void* b); extern "C" void FUN_00476a60(void* a, void* b); extern "C" void FUN_0048f55c(void* a, int b); extern "C" void FUN_003796b8(void* g, void* a); extern "C" void FUN_003f7ed0(void* g, int i, void* a, int j, void* b);
extern "C" void FUN_003793a4(void* g, void* a); extern "C" void FUN_004c90fc(void* a); extern "C" void FUN_004afc38(void* a); extern "C" int FUN_00593b5c(void* a); extern "C" int FUN_00136cec(void* a); extern "C" void FUN_004acbe0(void* a, int b); extern "C" s8 FUN_00475ee0(void* a); extern "C" void FUN_004af89c(void* a);
struct Tm49b6 { void Put(int i, void* a, int j, void* b) { FUN_003f7ed0(this, i, a, j, b); } };
extern "C" void FUN_0049b6f0(O49b6* o, void* a, void* b) {
    if (!a || !b || a == b) return;
    int ia = -1, ib = -1;
    int n = o->n;
    if (n > 0) { int i = 0; do {
        if (o->At(i) == a) ia = i;
        if (o->At(i) == b) ib = i;
        i++;
    } while (--n); }
    if (ia < 0 || ib < 0) return;
    FUN_004af800(a, b);
    o->e[ia] = b;
    o->e[ib] = a;
    FUN_00476a60(a, b);
    FUN_0048f55c(a, 0);
    FUN_0048f55c(b, 0);
    FUN_003796b8(DAT_006fdc24 + 0x88d4, a);
    FUN_003796b8(DAT_006fdc24 + 0x88d4, b);
    ((Tm49b6*)(DAT_006fdc24 + 0x1064))->Put(ia, a, ib, b);
    FUN_003793a4(DAT_006fdc24 + 0x88d4, a);
    FUN_003793a4(DAT_006fdc24 + 0x88d4, b);
    FUN_004c90fc(b);
    FUN_004afc38(a);
    if (!FUN_00593b5c(a) && FUN_00136cec(a)) FUN_004acbe0(a, 1);
    else if (FUN_00475ee0(a)) {
        FUN_004af89c(a);
        FUN_004c90fc(a);
        FUN_004afc38(b);
    }
}

// --- 0x4AC868: clear the hit list, ten rows at a time
struct L4ac8 { u8 p0[0x54]; struct Ht4ac { int a; u8 b; void Clear() { a = 0; b = 0; } } e[10]; int n; };
extern "C" void FUN_004ac868(void* o, L4ac8* l) {
    for (int i = 0; i < l->n; i++) { l->e[i].a = 0; l->e[i].b = 0; }
    l->n = 0;
}
