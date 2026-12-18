// armcc: 4.1
// Game functions matched by hand (batch c15j, gs list 31, 2026-12-13) that match only with armcc 4.1.
// gs list 31: matched functions (armcc 4.1)
typedef unsigned char u8;

struct X344 { char p[0x44]; u8 busy; };  // +0x44: nonzero = not ready
struct H587 { X344* m0; u8 valid; };
struct R344 { int m0; int m4; int m8; }; // 12-byte result filled by FUN_00344804
extern "C" int FUN_00344804(R344*, X344*, int);
static inline int Query587W1(H587* h, int key)
{
    if (h->valid && !h->m0->busy) { R344 r; if (FUN_00344804(&r, h->m0, key)) return r.m4; }
    return 0;
}
static inline int Query587W0(H587* h, int key)
{
    if (h->valid && !h->m0->busy) { R344 r; if (FUN_00344804(&r, h->m0, key)) return r.m0; }
    return 0;
}
// --- 0x5871c8: result word 1 of query key 0 (0 when invalid/busy/failed)
extern "C" int FUN_005871c8(H587* h) { return Query587W1(h, 0); }
// --- 0x587218: result word 0 of query key 0
extern "C" int FUN_00587218(H587* h) { return Query587W0(h, 0); }
