// Game functions matched by hand (batch c16c, 2026-12-18), armcc 5.04: 0x3F32F4.
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef unsigned long long u64; typedef long long s64;
#include "unsorted/LibraryCallees.h"
extern "C" void* FUN_003f2f10(void* o, u32 hash);
extern "C" void FUN_0015de70(void* d, u32 n);
extern "C" void* FUN_00422ef0();
struct R12a { u8 p0[8]; int f8; }; extern "C" R12a* FUN_0012abf0(void* t, u32 hash, int a);
struct G868 { u8 p0[0x430]; struct { void* f; u8 p[0x14]; } e[9]; int cur; }; extern "C" G868* DAT_006fd868;
struct N51 { u8 p0[0x51]; u8 b51; };
extern "C" N51* FUN_00501ee8(void* p); extern "C" N51* FUN_00501e7c(void* p); extern "C" void FUN_00559aa0(N51* o, int a);
extern "C" u8* DAT_006fd854;
extern "C" void* FUN_003a0bdc(void* r, u32 key, int v); extern "C" void FUN_003a0c70(void* r);

// --- 0x3F32F4: clear flag 4 on the twelve linked nodes
struct N3f32 { u8 p0[0x118]; u8 b118; }; struct O3f32 { u8 p0[0x3c]; N3f32* n[12]; };
static inline void Hide3f32(N3f32* n) { if (n) n->b118 &= ~4; }
extern "C" void FUN_003f32f4(O3f32* o) {
    Hide3f32(o->n[0]); Hide3f32(o->n[1]); Hide3f32(o->n[2]); Hide3f32(o->n[3]); Hide3f32(o->n[4]); Hide3f32(o->n[5]);
    Hide3f32(o->n[6]); Hide3f32(o->n[7]); Hide3f32(o->n[8]); Hide3f32(o->n[9]); Hide3f32(o->n[10]); Hide3f32(o->n[11]);
}
