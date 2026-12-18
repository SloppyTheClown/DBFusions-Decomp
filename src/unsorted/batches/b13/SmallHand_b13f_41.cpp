// armcc: 4.1
// Small game functions matched by hand (hand batch b13f, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

// --- 0x5189CC ---

typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32;

// --- 0x5189CC / 0x518A50: create / clear the slot pool (up to 4 slots) kept in DAT_006fe830
struct Pa50 { void* slots[4]; int cap; int count; };

struct Ga50 { Pa50* pool; void* heap; };

extern "C" Ga50 DAT_006fe830;

extern "C" void* FUN_0013f120(void* heap, u32 size);

extern "C" void FUN_005b16a0(void* a, void* b, void* c);

extern "C" void FUN_001571f0();

extern "C" void FUN_005552c8();

extern "C" void FUN_00518974(Pa50* p);

extern "C" Pa50* FUN_005189cc(int n, void* heap) {
    DAT_006fe830.heap = heap;
    Pa50* p = (Pa50*)FUN_0013f120(heap, 0x18);
    DAT_006fe830.pool = p;
    p->slots[0] = 0;
    p->slots[1] = 0;
    p->slots[2] = 0;
    p->slots[3] = 0;
    if (n >= 4) n = 4;
    else if (n < 1) n = 1;
    p->count = 0;
    p->cap = n;
    FUN_005b16a0((void*)FUN_001571f0, (void*)FUN_005552c8, DAT_006fe830.heap);
    FUN_00518974(p);
    return DAT_006fe830.pool;
}

// --- 0x51DFB8 ---

// --- 0x51DA28: find the child (+0xF4 list, next +4) whose id (+0x1C) matches, sync it with this object's +0x14 and set its enabled flag
struct Na28 { int p0; Na28* next; void* obj; char pc[0x1c - 0xc]; int id; };

extern "C" void FUN_0055d5d4(void* obj, bool on, int c);

// --- 0x51DFB8: if flag 1 of +0x1F0 is set, clear flags 1|2, zero +0x1E8 and switch every child off; then reset both current entries and +0x1EC
struct Ofb8 { char p0[0xf4]; Na28* first; char pf8[0x190 - 0xf8]; void* cur190; float t194; float dur198;
              void* cur19c; float t1a0; float dur1a4; char p1a8[0x1e8 - 0x1a8]; float f1e8; float f1ec; u16 flags; };

extern "C" void FUN_0051dfb8(Ofb8* o) {
    if (o->flags & 1) {
        o->flags &= ~3;
        o->f1e8 = 0.0f;
        for (Na28* n = o->first; n; n = n->next) FUN_0055d5d4(n->obj, 0, 1);
    }
    o->dur198 = 0.0f;
    o->cur190 = 0;
    o->dur1a4 = 0.0f;
    o->cur19c = 0;
    o->f1ec = 0.0f;
}

// --- 0x586D50 ---

// 0x586D50: true if x is not in the u16 list
struct A50 { u16 v[0x20]; u32 n; };

extern "C" bool FUN_00586d50(A50* a, u16 x) {
    for (u32 i = 0; i < a->n; i++) if (a->v[i] == x) return false;
    return true;
}
