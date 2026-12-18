// armcc: 4.1
// Small game functions matched by hand (hand batch b13, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

// --- 0x3E64C0 ---

typedef unsigned char u8;

typedef unsigned int u32;

extern "C" void FUN_003f4580(void* o);

// --- 0x3E64C0 --- 0x3F4580; state +0x4468 == 1 -> start 0xCD22A387 (2); else start 0xA8B03F23 with the shared request {hash, +0x45E8, -1}
struct Q3e6 { u32 hash; int v; int m8; };

extern "C" Q3e6 DAT_00756bac;

extern "C" void FUN_003f2b68(void* o, u32 hash, int a, void* r);

struct O3e64c0 { char p[0x4468]; u8 state; char q[0x45e8 - 0x4469]; int m45e8; };

extern "C" void FUN_003e64c0(O3e64c0* o) {
    FUN_003f4580(o);
    if (o->state != 1) {
        DAT_00756bac.hash = 0xa8b03f23;
        DAT_00756bac.v = o->m45e8;
        DAT_00756bac.m8 = -1;
        FUN_003f2b68(o, 0xa8b03f23, 1, &DAT_00756bac);
    } else {
        FUN_003f2b68(o, 0xcd22a387, 2, 0);
    }
}
