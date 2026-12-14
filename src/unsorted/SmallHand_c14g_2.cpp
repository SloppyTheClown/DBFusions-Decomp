// Small game functions matched by hand (hand batch c14g, Claude (Opus, c14f pointer-setter lever over old batches/sweeps: Tools/try_ptr_setter.py), 2026-12-11).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
#include "unsorted/SceneNodeCalls.h"
#include "unsorted/Obj373194.h"
// --- 0x45B480 ---

struct Cur45b480 { u8 p0[0x50]; int m50; u8 p54[4]; int m58; };

struct Btn45b480 { u8 p0[0x51]; u8 b51; };

struct Ui45b480 { u8 p0[0x72d]; s8 b72d; u8 p72e[2]; int m730; u8 p734[0x9f4 - 0x734]; Cur45b480* m9f4; u8 p9f8[0x1000 - 0x9f8 + 0x84]; u8 b1084; u8 b1085; };

extern "C" int FUN_0045b860(Ui45b480* o, int a);

extern "C" void FUN_00376208();

extern "C" int FUN_0043b324();

extern "C" int FUN_0043aad4();

extern "C" Btn45b480* FUN_00501ee8(void* b);

extern "C" Btn45b480* FUN_00501e7c(void* b);

extern "C" void FUN_00559aa0(Btn45b480* b, int a);

extern "C" void* DAT_006fd868;

extern "C" void* DAT_006fde94;

// Store through an extern-linkage inline setter (not a plain store): stops armcc sharing the
// constant with a later use (c14f lever, Tools/try_ptr_setter.py).
template<class T> inline void PSet_0045b480_0(T* g, unsigned char v) { g->b1084 = v; }

extern "C" void FUN_0045b480(Ui45b480* o, int p) {
    int r = FUN_0045b860(o, 1);
    u8 z = 0;
    if (r != 0) { PSet_0045b480_0(o, 0);
        o->b1085 = 0;
        o->m730 = 0x64;
        FUN_00376208();
        if (o->m9f4->m50 == 0 && o->m9f4->m58 == 0) return;
        if (FUN_0043b324() != 0) return;
        if (FUN_0043aad4() != 0) return;
        if (p == 0) return;
        u8* g = (u8*)DAT_006fd868;
        void* b = *(void**)(g + *(int*)(g + 0x508) * 24 + 0x430);
        if (FUN_00501ee8(b)->b51 != 1) {
            FUN_00559aa0(FUN_00501ee8(b), 0xf);
        }
        if (FUN_00501e7c(b)->b51 == 1) return;
        FUN_00559aa0(FUN_00501e7c(b), 0xf);
        return;
    }
    p = 0;
    if (FUN_0043aad4() == 0) {
        u8* g = (u8*)DAT_006fde94;
        if (g != 0) {
            u8* t = *(u8**)(g + 0x33fcc);
            if (t != 0) {
                if (t[0x31a5] != 0 || *(int*)(t + 0xb44) != 0) p = 1;
            }
        }
    }
    if ((o->b72d | p) != 0) {
        o->m730 = 0x2328;
        FUN_00376208();
        o->b72d = 0;
    }
}

// --- 0x3E2560 ---

// 0x3E2560
struct O560 { char p0[0x1e]; u8 b1e; char p1f[0x2c - 0x1f]; u8 b2c; char p2d[0x88 - 0x2d]; Obj373194 obj; int x44e4; int p44e8; char sub44ec[4]; };

extern "C" void* DAT_006fd7e8;

extern "C" void FUN_00502c98(void* g);

extern "C" int FUN_005552f0(void* g);

extern "C" void FUN_003730f8(Obj373194* p, int a, u32 hash);

extern "C" void FUN_003f2a54(void* o, u32 hash, void* s, int a);

extern "C" void FUN_00403048(void* p);

extern "C" void FUN_003f3494(void* o);

// Store through an extern-linkage inline setter (not a plain store): stops armcc sharing the
// constant with a later use (c14f lever, Tools/try_ptr_setter.py).
template<class T> inline void PSet_003e2560_1(T* g, int v) { g->x44e4 = v; }

extern "C" void FUN_003e2560(O560* o) {
    void* g = DAT_006fd7e8;
    FUN_00502c98(g);
    if (o->b2c == 2 && o->b1e == 0 && !FUN_005552f0(g)) {
        o->obj.Reset();
        FUN_003730f8(&o->obj, 5, 0xff219560);
        *(u32*)((char*)o + 0x4b8) = 0x29febdc1; PSet_003e2560_1(o, 1);
        FUN_003f2a54(o, 0x3ff5896c, &o->obj, 1);
    }
    FUN_00403048(o->sub44ec);
    FUN_003f3494(o);
}

// --- 0x4422C4 ---
// Walks the entry table (224-byte entries, hash at +0x40); the four skip hashes and
// 0x4796363C come from the retail code. The entry pointer is formed only after the
// skip checks (retail order), and the flag clear goes through the c14f setter.
struct Ent22c4 { u8 p0[0x40]; u32 key; u8 p44[0xe0 - 0x44]; };
struct A22c4 { u8 p0[0x10]; Ent22c4* f10; u8 p14[4]; u32 n18; u8 p1c[0x11e8 - 0x1c]; void* out[1]; };
struct G22c4 { u8 p0[0x12bc]; int f12bc; };
extern "C" void* DAT_006fced8;
extern "C" void FUN_0045a1f0(void* g, void* e);
extern "C" void* FUN_004604e4(void* g, void* e, int a, int b);

// Store through an extern-linkage inline setter (not a plain store): stops armcc
// sharing the constant with a later use (c14f lever, Tools/try_ptr_setter.py).
template<class T> inline void PSet_004422c4_0(T* g, unsigned char v) { g->f12bc = v; }
extern "C" void FUN_004422c4(A22c4* a) {
    int i = 0; PSet_004422c4_0(((G22c4*)DAT_006fced8), 0);
    for (; a->n18 > (u32)i; i++) {
        u32 h = *(u32*)((u8*)a->f10 + (i * 224 + 0x40));
        if (h == 0x13707705u || h == 0xa46988c5u) continue;
        if (h == 0x9f49f7bdu || h == 0xe7b20b66u) continue;
        u8* e = (u8*)a->f10 + i * 224;
        if (h == 0x4796363cu) {
            FUN_0045a1f0(DAT_006fced8, e);
        } else {
            a->out[i] = FUN_004604e4(DAT_006fced8, e, 0, 1);
        }
    }
}

// --- 0x4A409C: input handler: pick the next action from the state and flags
struct Mgr409c { u8 p0[0x10]; u8 b10; u8 p11[0x8400 + 0x84 - 0x11]; };
struct Sub409c { u8 p0[0x108]; int f108; };
struct Obj409c { u8 p0[8]; void* f8; u8 pc[0x14]; int f20; u8 p24[4]; Sub409c* f28; };
extern "C" Mgr409c* DAT_006fdc24;
extern "C" void* DAT_006fbeec;
extern "C" int FUN_004a6954(Obj409c* o, int a, u8* flag, int b, int c);
extern "C" int FUN_00484ef8(void* p);
extern "C" void FUN_004a6f5c(Obj409c* o, int a);
extern "C" int FUN_004a4a88(Obj409c* o, int a);
extern "C" void FUN_004a7e74(Obj409c* o, int a);
extern "C" void FUN_0039f930(void* p);
extern "C" void* FUN_004784d0(void* p, int a);
extern "C" void FUN_004786c8(void* p, int a);
extern "C" void FUN_004f33fc(int a, int b);
// Store through an extern-linkage inline setter (not a plain store): stops armcc
// sharing the constant with a later use (c14f lever, Tools/try_ptr_setter.py).
template<class T> inline void PSet_004a409c_0(T* g, unsigned char v) { g->b10 = v; }
extern "C" void FUN_004a409c(Obj409c* o) {
    if (DAT_006fdc24->b10 != 0) { PSet_004a409c_0(DAT_006fdc24, 0);
    }
    u8 flag = 0;
    if (FUN_004a6954(o, 0, &flag, 1, 4) == 0) {
        return;
    }
    if (FUN_00484ef8(DAT_006fbeec) == 0 && flag != 0 && o->f20 != 0) {
        FUN_004a6f5c(o, 0);
    }
    int r = FUN_004a4a88(o, 4);
    if (r == 1) {
        if (o->f28->f108 == 0x1a) {
            return;
        }
        // The call sits inside the compare (not in a local): gives retail's cmp r0,r1 order.
        int differs;
        if (FUN_004784d0(o->f8, 0) == (void*)o->f28) differs = 0; else differs = 1;
        FUN_004786c8(o->f8, differs);
        FUN_004f33fc(0x3a, 1);
        return;
    }
    if (r == 2) {
        return;
    }
    if (FUN_00484ef8(DAT_006fbeec) == 0) {
        return;
    }
    FUN_004a7e74(o, 10);
    FUN_0039f930((u8*)DAT_006fdc24 + 0x8484);
}

// --- 0x503520 ---
// Resets the block at +0x4744 and the sub-object at +0x2000, then starts it.
// The sub-object pointer is taken once in a local (retail computes it before the stores).
extern "C" void FUN_00555410(void*, int);
struct S2000 { char pad[0x68]; u8 m68; };
struct O503520 { char pad[0x2000]; S2000 s; char pad2[0x4744 - 0x2069]; u8 m4744; u8 m4745; char pad3[2]; int m4748; u8 m474c; };
// Store through an extern-linkage inline setter (not a plain store): stops armcc
// sharing the constant with a later use (c14f lever, Tools/try_ptr_setter.py).
template<class T> inline void PSet_00503520_2(T* g, unsigned char v) { g->m474c = v; }
extern "C" void FUN_00503520(O503520* o, int a) {
    o->m4744 = 0; o->m4745 = a; o->m4748 = 0x10; PSet_00503520_2(o, 0);
    S2000* s = &o->s;
    s->m68 = 0;
    FUN_00555410(s, a);
}
