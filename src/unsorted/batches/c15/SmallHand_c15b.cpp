// Small game functions matched by hand (hand batch c15b, Claude (Opus 5.5 / Sonnet agents), 2026-12-12).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x3CFC9C: clear two 20-byte entries with a value, then (optionally) forward to a global-based call
struct Ent9c { int w[5]; };

struct Obj9c { u8 p0[0x20]; Ent9c ent[2]; u8 pad48[0x35]; u8 b7d; };

struct Glob9c { u8 pad[0x8368]; };

extern "C" void FUN_0011db60(void* p, int a, int b, int c);

extern "C" void FUN_003e7190(void* p, int a, int b);

extern "C" Glob9c* DAT_006fdc24;

extern "C" void FUN_003cfc9c(Obj9c* o, int v, int flag) {
    int i;
    o->b7d = 0;
    for (i = 0; i < 2; i++) {
        FUN_0011db60(&o->ent[i], 0, v, 0);
    }
    if (flag) {
        FUN_003e7190((u8*)DAT_006fdc24 + 0x8368, 0, 0);
    }
}

// --- 0x5453DC: finish a state: pick state ids, call the user callback, clear the global owner and tail call the callback again
struct Ob53dc;

struct VT53dc { int (*f[40])(Ob53dc*); };

struct Ob53dc { VT53dc* vt; u8 p4[0xac - 4]; u8 type; u8 pad[0x1d4 - 0xad]; int cbArg; void (*cb)(int, int, int, int); int cbArg2; u8 pad1e0[0x214 - 0x1e0]; u8 flags; };

struct Own53dc { u8 p[0x2c]; Ob53dc* cur; };

extern "C" void FUN_0013d0fc(Ob53dc* o, int s);

extern "C" void FUN_001257f4(Ob53dc* o, int a, int b);

extern "C" int FUN_001258e0(Ob53dc* o, int a, int b);

extern "C" Own53dc DAT_006fe8e4;

static inline void Fire53dc(Ob53dc* o, int a, int b) {
    if (o->cb) {
        o->cb(o->cbArg, a, b, o->cbArg2);
    }
}

extern "C" void FUN_005453dc(Ob53dc* o, int a) {
    int aa = a;
    u8 t = o->type;
    FUN_0013d0fc(o, o->vt->f[36](o) ? 0xd : 6);
    if (t == 4 || t == 0xb) {
        FUN_001257f4(o, 9, 0);
    } else {
        FUN_001257f4(o, 8, 0);
    }
    Fire53dc(o, 0, aa);
    if (FUN_001258e0(o, 1, 1) == 0) return;
    FUN_001257f4(o, 1, 0);
    if (o->vt->f[36](o)) {
        if (o->flags & 0x20) {
            FUN_0013d0fc(o, 7);
        } else {
            FUN_0013d0fc(o, 9);
        }
    } else {
        if (o->flags & 0x20) {
            FUN_0013d0fc(o, 0);
        } else {
            FUN_0013d0fc(o, 2);
        }
    }
    if (DAT_006fe8e4.cur == o) DAT_006fe8e4.cur = 0;
    Fire53dc(o, 1, 0);
}
