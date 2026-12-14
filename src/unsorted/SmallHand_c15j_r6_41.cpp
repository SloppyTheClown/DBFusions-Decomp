// armcc: 4.1
// Game functions matched by hand (batch c15j, near-miss retry r6, 2026-12-13) that match only with armcc 4.1.
// gs_r6 matches that need armcc 4.1.
#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned int u32;

// --- 0x5746CC: release the two buffers through the owner's allocator, shut the sub-object, detach
struct Alloc6cc { virtual void f0(); virtual void Free(void* p); };
struct O6cc { Alloc6cc** owner; u8 state; char p5[3]; void* buf8; void* bufc; char sub[4]; };
extern "C" void FUN_0057d7b8(void* p);
extern "C" void FUN_00576798(void* sub);
static inline void Rel6cc(O6cc* o, void** pp) { void* p = *pp; if (p) { Alloc6cc** h = o->owner; FUN_0057d7b8(p); (*h)->Free(p); *pp = 0; } }
extern "C" O6cc* FUN_005746cc(O6cc* o) {
    if (!o->owner) return o;
    Rel6cc(o, &o->bufc);
    // owner read under the null test (retail ldrne before the branch)
    void* p = o->buf8;
    Alloc6cc** h = p ? o->owner : 0;
    if (p) { FUN_0057d7b8(p); (*h)->Free(p); o->buf8 = 0; }
    FUN_00576798(o->sub);
    O6cc* r = o;                                // separate return copy keeps the 2 in r1
    o->state = 2;                               // 2: closed state
    o->owner = 0;
    return r;
}

// --- 0x503E2C: clear every active slot except the current one whose index check fails
struct Slot503e2c { u8 active; u8 pad[3]; int rest[36]; };   // 0x94 bytes
struct Owner503e2c { u8 pad[0x2100]; Slot503e2c slots[2]; };
extern "C" u32 FUN_00556bb0();
extern "C" int FUN_00119208(int index);
extern "C" void __aeabi_memclr4(void* p, u32 n);
extern "C" void FUN_00503e2c(Owner503e2c* o) {
    u32 cur = FUN_00556bb0();
    for (u32 i = 0; i < 2; i++) {               // 2: slot count
        if (i == cur) continue;
        if (!o->slots[i].active) continue;
        if (FUN_00119208(i & 0xff)) continue;   // 0xff: index passed as a byte
        __aeabi_memclr4(&o->slots[i], sizeof(Slot503e2c));
    }
}
