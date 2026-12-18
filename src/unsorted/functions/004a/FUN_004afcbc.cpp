// Same code as FUN_004b0c08 (src/unsorted/batches/c16/SmallHand_c16b_4.cpp): its source with the
// placeholder names of this copy's callees and data.
// Game functions matched by hand (batch c16b, 2026-12-17), armcc 5.04: 0x4AFCBC - 0x589748.
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef unsigned long long u64;
#include "unsorted/LibraryCallees.h"
typedef long long s64; typedef short s16;

// --- 0x4AFCBC: save the result of the current unit
struct R4b0 { u8 p0[0x10]; int f10; };
struct E4b0 { u8 p0[0x10]; R4b0* r; u8 p14[4]; };
struct C4b0 { u8 p0[0x420]; E4b0 e[9]; u8 p4f8[0x10]; int index; int unit; R4b0* Cur() { return e[index].r; } };
struct O4b0 { u8 p0[0x18]; C4b0* c; };
extern "C" void* DAT_006fbcdc;
extern "C" int FUN_00170488(int); extern "C" int* FUN_00493464(void*, int); extern "C" void FUN_0048d4c8(int*, int);
static inline bool Empty4b0(int unit) { return *FUN_00493464(DAT_006fbcdc, FUN_00170488(unit)) == 0; }
extern "C" void FUN_004afcbc(O4b0* o) {
    if (DAT_006fbcdc == 0) return;
    int unit = o->c->unit;
    if (Empty4b0(unit)) return;
    R4b0* r = o->c->Cur();
    int v = r ? r->f10 : -1;
    FUN_0048d4c8(FUN_00493464(DAT_006fbcdc, FUN_00170488(unit)), v);
}
