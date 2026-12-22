// Game function matched by hand (batch c17d, 2026-12-18), armcc 5.04: 0x3B68F0.
#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned int u32;

// --- 0x3B68F0: for four fixed ids: adds the id to the list and fills its 8 slots
extern "C" void FUN_003a0c70(void* o);
struct Ref3b68 { int a; int b; ~Ref3b68() { FUN_003a0c70(this); } };
extern "C" void* FUN_00422ef0(void);
extern "C" int FUN_00591540(void* p);
extern "C" u32 FUN_0058f264(void* p, int v);
extern "C" int FUN_0058f3b8(void* p, int id);
extern "C" void FUN_00423dc8(void* p, int id, int z);
extern "C" int DAT_006fecdc;
extern "C" Ref3b68 FUN_003a0bdc(int id, int v);
extern "C" void FUN_00424938(void* p, int i, int n, int id);
extern "C" int FUN_0058a1f8(int v);
extern "C" void FUN_0042d354(void* p, int i, int n, int v);
extern "C" void FUN_0042d378(void* p, int i, int n, int v);
static inline bool Known(const int& id) { return id == 0x130 || id == 0x220 || id == 0x320 || id == 0x3710; }
static inline u32 Free(void* p) { return FUN_0058f264(p, FUN_00591540(p)); }
static inline void Slot(void* p, int i, int n, const int& id, const Ref3b68& s) { FUN_00424938(p, i, n, id); FUN_0042d354(p, i, n, FUN_0058a1f8(s.a)); FUN_0042d378(p, i, n, 0xa); }
extern "C" void FUN_003b68f0(void* unused, int id) {
    if (Known(id)) {
        void* p = FUN_00422ef0();
        u32 n = Free(p); if (n < 5) { if (FUN_0058f3b8(p, id) == 0) { FUN_00423dc8(p, id, 0); FUN_00591540(p);
            Ref3b68 s = FUN_003a0bdc(id, DAT_006fecdc); for (u32 i = 0; i < 8; i++) Slot(p, i, n, id, s); } }
    }
}
