// Small game functions matched by hand (hand batch perm, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

// --- 0x4B2E18 ---

typedef unsigned char u8;

struct Slot74 { int active; char p[0x120]; int state; u8 flag; char q[3]; };

struct A74 { int m0; Slot74 slots[10]; char p[0xbcc - 0xbbc]; int mbcc; int mbd0; };

struct B74 { int m0; };

struct G74 { A74* a; B74* b; };

extern "C" G74 DAT_006fbf74;

extern "C" void FUN_004b2e18() {
    A74* a = DAT_006fbf74.a;
    if (DAT_006fbf74.a) {
        for (unsigned i = 0; i < 10; i++) {
            Slot74* s = &a->slots[i];
            s->active = 0;
            s->state = 0;
            s->flag = 0;
        }
    }
}
