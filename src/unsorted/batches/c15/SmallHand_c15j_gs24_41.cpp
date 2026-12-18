// armcc: 4.1
// Game functions matched by hand (batch c15j, gs list 24, 2026-12-13) that match only with armcc 4.1.
// List 24 hand matches built with armcc 4.1 (5.04 gives ldrb / a folded add here).
#include "nn/err.h"
typedef unsigned char u8;
typedef unsigned int u32;

// --- 0x598bcc: next index after start whose entry type (x1c & 7) is in the mask 1 << typeBit, or -1
struct Ent598bcc { char p0[0x1c]; int type; char p20[4]; };   // 36-byte entries
struct Obj598bcc { void* p0; Ent598bcc* entries; int count; };
extern "C" int FUN_00598bcc(Obj598bcc* o, int typeBit, int start)
{
    int mask = (u8)(1 << typeBit);
    for (int i = start + 1; i >= 0 && i < o->count; i++) {
        Ent598bcc* e = &o->entries[i];
        if (mask & (1 << (e->type & 7))) return i;
    }
    return -1;
}

// --- 0x5d66b0: free a subtree into the tree's free list (destroying values with FUN_001c3e90)
struct Val5d66b0 { int p0; char inner[4]; };
struct Node5d66b0 { char p0[8]; Node5d66b0* left; Node5d66b0* right; Val5d66b0 val; };
struct Tree5d66b0 { void* p0; Node5d66b0* freeList; };
extern "C" void FUN_001c3e90(void* p);
extern "C" void FUN_005d66b0(Tree5d66b0* t, Node5d66b0* n)
{
    if (n == 0) return;
    do {
        FUN_005d66b0(t, n->right);
        Node5d66b0* freeHead = t->freeList;
        Val5d66b0* v = &n->val;
        Node5d66b0* cur = n;
        n = n->left;
        cur->right = freeHead;
        FUN_001c3e90(v->inner);
        t->freeList = cur;
    } while (n != 0);
}

// --- 0x5da4dc: same tree free with values at +0x10 + 0x10, destroyed by FUN_00179cb0
struct Val5da4dc { char p0[0x10]; char inner[4]; };
struct Node5da4dc { char p0[8]; Node5da4dc* left; Node5da4dc* right; Val5da4dc val; };
struct Tree5da4dc { void* p0; Node5da4dc* freeList; };
extern "C" void FUN_00179cb0(void* p);
extern "C" void FUN_005da4dc(Tree5da4dc* t, Node5da4dc* n)
{
    if (n == 0) return;
    do {
        FUN_005da4dc(t, n->right);
        Node5da4dc* freeHead = t->freeList;
        Val5da4dc* v = &n->val;
        Node5da4dc* cur = n;
        n = n->left;
        cur->right = freeHead;
        FUN_00179cb0(v->inner);
        t->freeList = cur;
    } while (n != 0);
}

// --- 0x598c28: if vcall slot 4 says yes, run FUN_002a575c(a, b, c, 0xf0000001); 1 on success,
//     otherwise throw a fatal error and return 0
struct Obj598c28;
struct Vt598c28 { void* s0[4]; int (*check)(Obj598c28*); };   // slot 4 at +0x10
struct Obj598c28 { Vt598c28* vt; };
extern "C" nn::Result FUN_002a575c(int a, int b, int c, u32 mode);
// Fatal throw that tests bit 31 itself after taking the pc (gives retail's `mov r1, pc; lsrs; blne`).
static inline void ThrowFatalIfBit31(nn::Result r, unsigned int pc)
{
    u32 failed = r.GetValue() >> 31;   // nn::Result failure bit
    if (failed != 0) nn::err::CTR::ThrowFatalErrAll(r, pc);
}
extern "C" int FUN_00598c28(Obj598c28* o, int a, int b, int c)
{
    if (o->vt->check(o) == 0) return 0;
    nn::Result r = FUN_002a575c(a, b, c, 0xf0000001);   // 0xf0000001: mode word from retail
    if ((int)(r.GetValue() & 0x80000000) >= 0) return 1;   // success: failure bit clear
    ThrowFatalIfBit31(r, __current_pc());
    return 0;
}
