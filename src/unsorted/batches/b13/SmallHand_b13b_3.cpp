// Small game functions matched by hand (hand batch b13b, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

// --- 0x441FB4 ---

typedef unsigned int u32;

struct Slot1fb4 { int id; char p[8]; };

struct O1fb4 { char p[0xa58]; Slot1fb4 slots[0x80]; };

struct Gde94 { char p[0x33fcc]; void* m33fcc; };

extern "C" Gde94* DAT_006fde94;

extern "C" void* DAT_006fced8;

struct Q4f8 { char p[0xec]; bool mec; };

struct E4f8 { int a; Q4f8* q; };

struct G4f8 { char p[0x38]; E4f8 e[1]; };

extern "C" G4f8* DAT_006fd724;

extern "C" void FUN_0035db78(void* p, int id, int x);

extern "C" void FUN_00459bbc(void* p, int id);

extern "C" void FUN_00461218(G4f8* p, int id);

extern "C" void FUN_00441fb4(O1fb4* o) {
    for (u32 i = 0; i < 0x80; i++) {
        if (o->slots[i].id) {
            if (DAT_006fde94 && DAT_006fde94->m33fcc) FUN_0035db78(DAT_006fde94->m33fcc, o->slots[i].id, 0);
            FUN_00459bbc(DAT_006fced8, o->slots[i].id);
            FUN_00461218(DAT_006fd724, o->slots[i].id);
        }
    }
}
