// Small game functions matched by hand (hand batch b13b, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

// --- 0x44BAD8 ---

typedef unsigned int u32;

struct Tbad8 { char p0[0x40]; u32 m40; };

struct Pbad8 { char p0[0x1a8]; Tbad8* m1a8; };

struct Abad8 { char p0[0x33fcc]; void* m33fcc; };

struct Bbad8 { char p0[0x33f10]; void* m33f10; };

extern "C" Abad8* DAT_006fde94;

extern "C" Bbad8* DAT_006fdcac;

extern "C" void FUN_00356d1c(void* m, Pbad8* p);

extern "C" void FUN_00363f5c(void* m, Pbad8* p);

static inline void* Abad8m(){ if (DAT_006fde94) return DAT_006fde94->m33fcc; return 0; }

static inline void* Bbad8m(){ if (DAT_006fdcac) return DAT_006fdcac->m33f10; return 0; }

extern "C" void FUN_0044bad8(void* self, Pbad8* p) {
    if (p == 0) return;
    u32 h = p->m1a8->m40;
    if (h != 0x36ca0bba) return;
    if (Abad8m()) FUN_00356d1c(Abad8m(), p);
    else if (Bbad8m()) FUN_00363f5c(Bbad8m(), p);
}
