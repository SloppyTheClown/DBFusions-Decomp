// Game functions matched by hand (batch c15j, gs list 43: frame misses, 2026-12-13, armcc 5.04).
// c15j list 43 (frame misses): matched functions (armcc 5.04).
typedef unsigned char u8; typedef unsigned int u32;

// --- 0x4F69A0: queue record 7 for key DAT_006fd880 with sizes 0x13/6/4 (5 = record arg, 0 = no repeat flag)
struct Obj4f69a0;
extern "C" void FUN_005380e0(Obj4f69a0* o, int* key, u32 a2, int a3, int s0, int s1, int s2);
extern "C" int DAT_006fd880[];
extern "C" void FUN_004f69a0(Obj4f69a0* o)
{
    int* key = DAT_006fd880; // key held in a local: keeps r1 free, so the stack constants go to r2/r3/ip as in retail
    FUN_005380e0(o, key, 5, 0, 0x13, 6, 4);
}

// --- 0x4ED90C: clear the slot at 0x418 and the 20 pointer slots after it
struct Obj4ed90c { char p0[0x418]; void* f418; void* slots[20]; };
extern "C" void FUN_004ed90c(Obj4ed90c* o)
{
    o->f418 = 0;
    // pointer elements + unsigned index: armcc keeps retail's 2x unrolled loop (int elements become a memclr call)
    for (unsigned i = 0; i < 20; i++) o->slots[i] = 0;
}

// --- 0x501314: when v is set, find key in the global pool; clear flag 0x800 and store v on the entry
struct Ent501314 { char p0[0xc]; u32 flags; char p10[0x28 - 0x10]; int f28; };
extern "C" int DAT_0077271c;
extern "C" Ent501314* FUN_0055ece4(int* pool, u32 key);
// Inline accessor: retail pushes before the v test (no shrink-wrap) only with the pool address behind it.
static inline int* GetPool501314() { return &DAT_0077271c; }
extern "C" void FUN_00501314(u32 key, int v)
{
    if (v) {
        Ent501314* e = FUN_0055ece4(GetPool501314(), key);
        if (e) {
            e->flags &= ~0x800; // 0x800: flag bit cleared when the value is set
            e->f28 = v;
        }
    }
}
