// armcc: 4.1
// Small game functions matched by hand (hand batch b13, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

// --- 0x39EF74 ---

typedef unsigned char u8;

typedef unsigned int u32;

extern "C" void FUN_003f4580(void* o);

// --- 0x39EF74 --- 0x3F4580, then dispatch on the +0x4508 state byte
struct O39ef74 { char p[0x4508]; u8 state; };

extern "C" void FUN_003f2b68(O39ef74* o, u32 hash, int a, int b);

extern "C" void FUN_0039ec9c(O39ef74* o);

extern "C" void FUN_0039e96c(O39ef74* o);

extern "C" void FUN_0039eb24(O39ef74* o);

extern "C" void FUN_0039ef74(O39ef74* o) {
    FUN_003f4580(o);
    switch (o->state) {
    case 4: FUN_003f2b68(o, 0x8d968ec1, 1, 0); break;
    case 1: FUN_0039ec9c(o); break;
    case 2: FUN_0039e96c(o); break;
    case 3: FUN_0039eb24(o); break;
    }
}

// --- 0x3BC104 ---

// --- 0x3BC104 / 0x3BC170 --- k-th used entry of the 10 in the DAT_006FCDF4 table: its +8 pair (first / second), 2 / 0 when none
struct D3bc { int a, b; };

struct E3bc { u8 used; char p[7]; D3bc d; char q[0x54 - 0x10]; };

struct L3bc { char hdr[0x70]; E3bc e[10]; };

struct G3bc { char p[0x40]; L3bc list; };

extern "C" G3bc* DAT_006fcdf4;

static inline D3bc* FindUsed(int k) {
    L3bc* l = &DAT_006fcdf4->list;
    int n = 0;
    for (u32 i = 0; i < 10; i++) {
        if (l->e[i].used) {
            if (n == k) return &l->e[i].d;
            n++;
        }
    }
    return 0;
}

extern "C" int FUN_003bc104(void* self, int k) {
    D3bc* d = FindUsed(k);
    return d ? d->a : 2;
}

// --- 0x3BC170 ---

extern "C" int FUN_003bc170(void* self, int k) {
    D3bc* d = FindUsed(k);
    return d ? d->b : 0;
}
