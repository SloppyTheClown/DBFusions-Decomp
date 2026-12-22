// Game function matched by hand (batch c17d, 2026-12-18), armcc 5.04: 0x3E95EC.
#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned int u32;

// --- 0x3E95EC: finds the entries whose partner is the given one
extern "C" void FUN_003a0c70(void* o);
struct Ref3e95 { int a; int b; ~Ref3e95() { FUN_003a0c70(this); } };
struct S5ec { u8 p0[0x7c]; u32 f7c; u8 p80[0x2fc - 0x80]; int f2fc; u32 Count(); int Fusions(); };
struct O5ec { u8 p0[0x20]; int f20; u8 p24[0x98 - 0x24]; int f98[2]; int fa0[2]; };
extern "C" Ref3e95 FUN_003a0bdc(int id, int v);
extern "C" S5ec* FUN_003f2bd4(O5ec* o);
extern "C" int FUN_0058fe18(S5ec* s, int id);
extern "C" int FUN_0058fff4(S5ec* s, int id);
extern "C" int FUN_005879a8(int h);
extern "C" int FUN_0058963c(int h, int k);
static inline void Scan(O5ec* o, S5ec* s, int want, int slot) {
    u32 n = s->Count(); for (u32 i = 0; i < n; i++) {
        Ref3e95 h = FUN_003a0bdc(FUN_0058fe18(s, i), o->f20);
        if (FUN_005879a8(h.a)) {
            for (u32 j = 0; j < 2; j++) {
                if (FUN_0058963c(h.a, j) == want) {
                    o->f98[slot] = i;
                    o->fa0[slot] = FUN_0058fff4(s, FUN_0058963c(h.a, j ^ 1));
                }
            }
        }
    }
}
extern "C" void FUN_003e95ec(O5ec* o, int id, int slot) {
    S5ec* s = FUN_003f2bd4(o);
    s->Fusions();
    Scan(o, s, FUN_0058fe18(s, id), slot);
}
