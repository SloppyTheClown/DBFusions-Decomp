// Small game functions matched by hand (hand batch b13b, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
// --- 0x451C90 ---

typedef unsigned char u8;

// --- 0x451C90 --- all five subsystem "ready" flags set
struct Acf14 { char p0[0x4e]; u8 m4e; };

struct Acea0 { char p0[0x32]; u8 m32; };

struct Acb78 { char p0[0x33]; u8 m33; };

struct Aced8 { char p0[0x2a]; u8 m2a; };

struct Aceb0 { char p0[0x1f8]; u8 m1f8; };

extern "C" Acf14* DAT_006fcf14;

extern "C" Acea0* DAT_006fcea0;

extern "C" Acb78* DAT_006fcb78;

extern "C" Aced8* DAT_006fced8;

extern "C" Aceb0* DAT_006fceb0;

extern "C" bool FUN_00451c90() {
    if (DAT_006fcf14->m4e && DAT_006fcea0->m32 && DAT_006fcb78->m33 && DAT_006fced8->m2a && DAT_006fceb0->m1f8)
        return true;
    return false;
}

// --- 0x464C40 ---

struct Mgr4a8;

struct B4a8 { char p0[0x33fcc]; Mgr4a8* m33fcc; };

extern "C" B4a8* DAT_006fde94;

// --- 0x464C40 --- battle manager: 0x35AE48(mgr, 0)
extern "C" void FUN_0035ae48(Mgr4a8* m, int on);

extern "C" void FUN_00464c40() {
    if (DAT_006fde94 && DAT_006fde94->m33fcc) FUN_0035ae48(DAT_006fde94->m33fcc, 0);
}

// --- 0x4454F8 ---

typedef unsigned int u32;

struct Q4f8 { char p[0xec]; bool mec; };

struct E4f8 { int a; Q4f8* q; };

struct G4f8 { char p[0x38]; E4f8 e[1]; };

extern "C" G4f8* DAT_006fd724;

struct M4f8 { u8 m0; char p[0x30 - 1]; int m30; char q[0x6b - 0x34]; bool m6b; };

struct O4f8 { char p[0x44]; M4f8* m44[(0x1f4 - 0x44) / 4]; u32 m1f4; };

extern "C" void FUN_004454f8(O4f8* o, bool flag, int idx) {
    G4f8* g = DAT_006fd724;
    u32 i = 0; u32 end = o->m1f4;
    if (idx != -1) { i = idx; end = i + 1; }
    for (; i < end; i++) {
        M4f8* m = o->m44[i];
        if (m->m0 && m->m30 != -1) {
            m->m6b = flag;
            if (g) {
                Q4f8* q = g->e[o->m44[i]->m30].q;
                if (q) { bool v = !flag; q->mec = v; }
            }
        }
    }
}

// --- 0x46E698 ---

struct T698 { int id; u32 timer; };

struct O698 { char p0[0xc70c]; T698 t[(0xd30c - 0xc70c) / 8]; u32 n; };

extern "C" int DAT_006fed9c;

extern "C" bool FUN_0046e698(O698* o) {
    bool expired = false;
    u32 step = 60 / DAT_006fed9c;
    u32 n = o->n;
    for (u32 i = 0; i < n; i++) {
        if (o->t[i].id) {
            if (o->t[i].timer > step) o->t[i].timer -= step;
            else { o->t[i].timer = 0; expired = true; }
        }
    }
    return expired;
}
