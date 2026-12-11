// Small game functions matched by hand (hand batch b13w, Sonnet batch agents + Opus permuter pass, reviewed by Opus, 2026-12-09).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x42D278: store v into slot s of record a, then recompute count of used (!= -1) slots in a's byte
struct Obj2d278 { int m0; u8* p; };

extern "C" void FUN_0042d278(Obj2d278* o, int a, int s, int v) {
    *(int*)(o->p + a * 20 + 0xac + s * 4) = v;
    o->p[a + 0xa4] = 0;
    if (*(int*)(o->p + a * 20 + 0xac) != -1) o->p[a + 0xa4] = 1;
    if (*(int*)(o->p + a * 20 + 0xb0) != -1) o->p[a + 0xa4]++;
    if (*(int*)(o->p + a * 20 + 0xb4) != -1) o->p[a + 0xa4]++;
    if (*(int*)(o->p + a * 20 + 0xb8) != -1) o->p[a + 0xa4]++;
    if (*(int*)(o->p + a * 20 + 0xbc) != -1) o->p[a + 0xa4]++;
}

// --- 0x46C00C: set bit 0 in nine consecutive words of a table behind the object
struct Tab600c { u8 pad[0x24cc]; u32 f[9]; };

struct Obj600c { u8 pad[0x4988]; Tab600c* t; };

extern "C" void FUN_0046c00c(Obj600c* o) {
    o->t->f[0] |= 1;
    o->t->f[1] |= 1;
    o->t->f[2] |= 1;
    o->t->f[3] |= 1;
    o->t->f[4] |= 1;
    o->t->f[5] |= 1;
    o->t->f[6] |= 1;
    o->t->f[7] |= 1;
    o->t->f[8] |= 1;
}

// --- 0x5911B0 ---

struct Nd591 { u8 p0[0xc]; u8 b0c; };

struct Ns591 { u8 p0[0xa4]; u8 a4; u8 a5; u8 a6; u8 a7; u8 a8; u8 a9; u8 aa; u8 ab; };

struct Lk591 { u8 p0[0x594]; };

struct Ld591 { u8 p0[8]; void* f8; };

extern "C" Ld591* FUN_0012abf0(void* tab, u32 hash, int z);

extern "C" Lk591* DAT_006fd854;

static inline void* Data1b0(void* tab, u32 hash) { return FUN_0012abf0(tab, hash, 0)->f8; }

extern "C" int FUN_005911b0() {
    void* tab = (char*)DAT_006fd854 + 0x594;
    Nd591* a = (Nd591*)Data1b0(tab, 0x622b6251);
    Ns591* b = (Ns591*)Data1b0(tab, 0xaa0bf71b);
    if (a->b0c & 1) {
        if (b->a4 || b->a5 || b->a6 || b->a7 || b->a8 || b->a9 || b->aa || b->ab) return 1;
    }
    return 0;
}

// --- 0x444BF4 ---

struct Ent4bf4 { u8 b0; u8 pad[3]; u8 b4; u8 pad2[7]; int p0c; };

struct Obj4bf4 { u8 pad[0x30]; u32 n30; u8 pad2[0x44 - 0x34]; Ent4bf4* ent[108]; u32 n1f4; u8 pad4[0x200 - 0x1f8]; u8* tbl; };

struct Gl4bf4 { u8 pad[0xd33c]; u8 b33c; };

extern "C" Gl4bf4* DAT_006fcdf4;

extern "C" void FUN_0046f820(Gl4bf4* g, int i, int z);

extern "C" void FUN_00443eb4(Obj4bf4* o, int i);

extern "C" void FUN_00444bf4(Obj4bf4* o) {
    u32 n = o->n30;
    if (n > 0x100) n = 0x100;
    for (u32 i = 0; i < n; i++) FUN_0046f820(DAT_006fcdf4, i, 0);
    for (u32 i = 0; i < o->n1f4; i++) {
        Ent4bf4* e = o->ent[i];
        if (e->b0 && !e->b4) {
            u32 k = e->p0c; u8 c = o->tbl[0x84 + k * 156];
            if (c != 0 && c != 0x30 && c != 0x2d) FUN_00443eb4(o, i);
        }
    }
    DAT_006fcdf4->b33c = 0;
}
