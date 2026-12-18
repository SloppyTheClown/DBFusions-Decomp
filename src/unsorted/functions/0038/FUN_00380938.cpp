// Same code as FUN_00381e2c (src/unsorted/batches/c15/SmallHand_c15j_gs25.cpp): its source with the
// placeholder names of this copy's callees and data.
// Game functions matched by hand (batch c15j, gs list 25, 2026-12-13, armcc 5.04).
// gs list 25 (game functions 0x104-0x180 bytes): matched with armcc 5.04
#include "game/character_limit.h"
typedef unsigned int u32;

// 0x3807A4 consumes ids+values, then the ids that are not loaded are appended after them.
static inline void Fill381(int* p, u32 n, int v) { while (n--) *p++ = v; }
struct Res381 { void* node; unsigned char owned; };
struct Mgr381 { int w0; char p0[0x10]; void* table; };
extern "C" int FUN_0058eee0(void* table, int id); // is id loaded
extern "C" u32 FUN_0058fe18(void* table, int id);
extern "C" Res381* FUN_003a0bdc(Res381* o, u32 key, int v);
extern "C" void* FUN_00422ef0();
extern "C" void FUN_00424038(void* g, void* node);
extern "C" void FUN_003807a4(Mgr381* m, int* ids, int* values);
extern "C" int FUN_00588678(void* node, int a);
extern "C" int FUN_00588aa8(void* node, int a);
extern "C" int FUN_0058a1f0(void* node);
extern "C" int FUN_0058a100(void* node, int a);

// per-function value getters
struct Get588678 { static int Get(void* node) { return FUN_00588678(node, 0); } };
struct Get588aa8 { static int Get(void* node) { return FUN_00588aa8(node, 0); } };
struct Get58a1f8 { static int Get(void* node) { return FUN_0058a1f0(node); } };
struct Get58a100 { static int Get(void* node) { return FUN_0058a100(node, 0); } };

template <class Getter> static inline void CollectIds381(Mgr381* m, int* ids)
{
    u32 missingCount = 0;
    int values[CHARACTER_LIMIT]; // one slot per id (0x440 ids)
    int missing[CHARACTER_LIMIT];
    Fill381(values, CHARACTER_LIMIT, -1);
    int count = 0;
    for (u32 id = 0; id < CHARACTER_LIMIT; id++) {
        if (FUN_0058eee0(m->table, id)) {
            Res381 r;
            FUN_003a0bdc(&r, FUN_0058fe18(m->table, id), m->w0);
            values[count] = Getter::Get(r.node);
            ids[count] = id;
            count++;
            if (r.owned) {
                FUN_00424038(FUN_00422ef0(), r.node);
            }
        } else {
            missing[missingCount++] = id;
        }
    }
    FUN_003807a4(m, ids, values);
    for (u32 j = 0; j < missingCount; j++) ids[count + j] = missing[j];
}

// --- 0x380938: CollectIds381 with getter 0x58A1F8 (one argument)
extern "C" void FUN_00380938(Mgr381* m, int* ids) { CollectIds381<Get58a1f8>(m, ids); }
