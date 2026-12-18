// Small game functions matched by hand (hand batch c13i, Claude (Sonnet batches m05-m10), 2026-12-10).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "game/character_limit.h"
#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x380A58 ---

// --- 0x3A0BDC: look up a resource by key, create it when missing (flag = created)
struct MBdc { u8 p[5]; u8 b5; u8 b6; };

struct NdBdc { u8 p[8]; MBdc* m8; };

struct ResBdc { NdBdc* node; u8 flag; };

extern "C" void* FUN_00422ef0();

extern "C" ResBdc* FUN_003a0bdc(ResBdc* o, u32 key, int v);

// --- 0x380A58: invalidate table slots whose resource has another b6 value
struct Mgr_a58 { int w0; };

extern "C" u32 FUN_0058fe18(void* g, int idx);

extern "C" void FUN_00424038(void* g, NdBdc* n);

extern "C" void FUN_00380a58(Mgr_a58* m, int* arr, int count) {
    void* g = FUN_00422ef0();
    for (u32 i = 0; i < CHARACTER_LIMIT; i++) {
        if (arr[i] != -1) {
            ResBdc r;
            FUN_003a0bdc(&r, FUN_0058fe18(g, arr[i]), m->w0);
            NdBdc* n = r.node;
            __nop();
            if (n->m8->b6 != count - 1) arr[i] = -1;
            if (r.flag) {
                FUN_00424038(FUN_00422ef0(), r.node);
            }
        }
    }
}

// --- 0x40CEF0: count a key (2 slots), adding it when new
struct Ob_cef0 { u8 p[0xa4]; u16 keys[2]; u8 counts[2]; u8 n; };

extern "C" u32 FUN_00590bfc(u16* p);

extern "C" void FUN_0042a924(u16* p, u32 k);

extern "C" void FUN_0040cef0(Ob_cef0* o, u32 key) {
    if (key == 0) return;
    for (u32 i = 0; i < o->n; i++) {
        if (FUN_00590bfc(&o->keys[i]) == key) {
            o->counts[i]++;
            return;
        }
    }
    FUN_0042a924(&o->keys[o->n], key);
    o->counts[o->n] = 1;
    o->n++;
}

// --- 0x419F6C ---

struct Obj4da { u8 p0[0x4a]; s8 state; };

extern void (Obj4da::*DAT_006fc020[])();

// --- 0x419F6C: forward to 0x4182B4 for the object in slot idx unless a guard says no
struct Ob419 { u8 p[0x2ec8]; float v; u8 b2ecc; };

struct Ho419 { u8 p0[0x208]; Ob419* slot[1]; };

extern "C" int FUN_0043aad4();

extern "C" void FUN_004182b4(Ob419* o, int a);

extern "C" void FUN_00419f6c(Ho419* h, int idx, int a, int flag) {
    if (!h->slot[idx]) return;
    if (flag) {
        u8* base = (u8*)h->slot[idx] + 0x2e00;
        if (!base[0xcc]) return;
    }
    if (FUN_0043aad4() != 0 || a == 0) {
        FUN_004182b4(h->slot[idx], a);
        return;
    }
    float v = h->slot[idx]->v;
    if (v > 0.0f || *(u32*)&v >= 0xbf800000u) FUN_004182b4(h->slot[idx], a);
}

// --- 0x42C36C: copy a 0x50-byte record out of a table, clear flags for -2 args
struct Ent42c { u8 p[552]; };

struct Tb42c { Ent42c* base; Ent42c ext[1]; };

struct Dst42c { u8 p0[8]; int f8; u8 p0c[0x20 - 0xc]; u8 b20; };

extern "C" void FUN_00177ff8(void* dst, void* src, int n);

extern "C" void FUN_0042c36c(u8* t, Dst42c* d, int a, int b) {
    u32 idx = *(u32*)(t + 0xf20);
    Ent42c* src;
    if (idx >= 12) {
        u32 n = idx - 12;
        Ent42c* e = (Ent42c*)t + n;
        src = (Ent42c*)((u8*)e + 4);
    }
    else if (idx >= 2) src = 0;
    else src = ((Tb42c*)t)->base + idx;
    FUN_00177ff8(d, src, 0x50);
    if (a == -2) {
        u8 f = d->b20;
        d->f8 = -1;
        d->b20 = f & ~2;
    }
    if (b == -2) d->b20 &= ~4;
}

// --- 0x4ACF4C: walk handles until -1, close those that match the queued key
struct Q4acf { u8 p0[4]; int key; };

extern "C" int FUN_004f79c8(void* a, int prev);

extern "C" int FUN_004f798c(int key, int* o0, int* o1);

extern "C" int FUN_004f77b0(int h);

extern "C" int FUN_004f8270(int h);

extern "C" void FUN_004f7a4c(int h, int z);

extern "C" void FUN_004acf4c(void* a, Q4acf* q) {
    int out0, out1;
    int h = FUN_004f79c8(a, 0);
    while (h != -1) {
        if (FUN_004f798c(q->key, &out0, &out1)) {
            if (FUN_004f77b0(h) == out0 && FUN_004f8270(h)) {
                FUN_004f7a4c(h, 0);
                h = FUN_004f79c8(a, h);
            }
        }
    }
}

// --- 0x4DA284: run the per-state member function, then call vfn 2 of the global
struct G4da { u8 p[0x2651]; u8 b2651; };

struct If4da { virtual void a() = 0; virtual void b() = 0; virtual void c() = 0; };

extern G4da* DAT_006fbeec;

extern If4da* DAT_006fd810;

extern "C" void* FUN_00488f24(G4da* g, int i);

extern "C" void FUN_004788b8(void* object);

extern "C" void FUN_004da284(Obj4da* o) {
    u8* base = (u8*)DAT_006fbeec + 0x2600;
    if (base[0x51]) {
        for (int i = 0; i < 2; i++) {
            FUN_004788b8(FUN_00488f24(DAT_006fbeec, i));
        }
    }
    (o->*DAT_006fc020[o->state])();
    DAT_006fd810->c();
}

// --- 0x548A3C: call the stored member function, then sync the child's state with flag 4
struct If548 { virtual void a() = 0; virtual void b() = 0; virtual void c() = 0; virtual void d() = 0; virtual void e() = 0; };

struct Obj548;

struct Obj548 { u8 p0[0x164]; void (Obj548::*cb)(); u8 p16c[0x1a4 - 0x16c]; u8 b1a4; u8 p1a5[0x1b0 - 0x1a5]; If548* child; u8 p1b4[0x26c - 0x1b4]; u8 b26c; };

extern "C" void FUN_00548a3c(Obj548* o) {
    (o->*o->cb)();
    if (!(o->b26c & 1)) {
        u32 on = o->b26c & 4;
        if (!(o->b1a4 & 1)) {
            if (on) {
                o->child->d();
                o->b26c &= ~4;
            }
        } else if (!on) {
            o->child->e();
            o->b26c |= 4;
        }
    }
}

// --- 0x47F1C4: is there a matching id whose slot object has a nonzero field
struct Slot1c4 { int p0; int f4; };

struct Obj1c4 { u8 p0[0x370]; u32 n370; u32 a374[10]; Slot1c4* a39c[12]; u32 a3cc[10]; u32 n3f4; };

extern "C" u32 FUN_00592cc8(u32 v);

extern "C" int FUN_0047f1c4(Obj1c4* o, u32 id) {
    for (u32 i = 0; i < o->n3f4; i++) {
        if (o->a3cc[i] == id) {
            for (u32 j = 0; j < o->n370; j++) {
                if (FUN_00592cc8(o->a374[j]) == id) {
                    if (o->a39c[j]->f4 == 0) break;
                    return 1;
                }
            }
        }
    }
    return 0;
}

// --- 0x3860EC: tear down an object, clear its 0x2e0 block, forward to 0x422d74
struct VT60ec { void* f0; void (*f4)(void*); };

struct Ob60ec { u8 p0[4]; int f4; u8 p8[4]; void* fc; u8 p10[4]; VT60ec** f14p; u8 p18[0x2e4]; void* f2fc; u8 p300[0xc]; u8 b30c; };

extern "C" void* FUN_0041ece8(void* h);

extern "C" void FUN_0041ecf8(void* a, void* b);

extern "C" void FUN_0041ee9c(void* a);

extern "C" void FUN_005420a8(void* a);

extern "C" void FUN_00117b80(void);

extern "C" void __aeabi_memclr4(void* p, u32 n);

extern "C" void FUN_00422d74(void* a, int b);

extern "C" void FUN_003860ec(Ob60ec* o) {
    if (o->f2fc) {
        FUN_0041ecf8(FUN_0041ece8(o->f2fc), o->f2fc);
    }
    if (o->fc) {
        FUN_005420a8(o->fc);
    }
    if (!(o->b30c & 2)) {
        FUN_00117b80();
    }
    VT60ec** p = o->f14p;
    if (p) {
        (*p)->f4(p);
        o->f14p = 0;
    }
    if (o->f2fc) {
        FUN_0041ee9c(FUN_0041ece8(o->f2fc));
        __aeabi_memclr4(o->p18, 0x2e0);
        o->f2fc = 0;
    }
    o->b30c &= ~2;
    FUN_00422d74(o->p18, o->f4);
}

// --- 0x380D68: invalidate table slots failing any of four checks
struct Mg0d68 { u8 p0[0x14]; void* f14; };

extern "C" int FUN_0058f3b8(void* g, u32 k);

extern "C" int FUN_005912f0(void* g, u32 k);

extern "C" int FUN_00591554(void* g, u32 k);

extern "C" int FUN_005916a0(void* g, u32 k);

extern "C" void FUN_00380d68(Mg0d68* m, int* arr) {
    for (u32 i = 0; i < CHARACTER_LIMIT; i++) {
        if (arr[i] != -1) {
            void* g = m->f14;
            u32 k = FUN_0058fe18(g, arr[i]);
            if (!FUN_0058f3b8(g, k) || !FUN_005912f0(g, k) || FUN_00591554(g, k) || FUN_005916a0(g, k)) arr[i] = -1;
        }
    }
}

// --- 0x432584: refresh a global after a 0/1 request
extern "C" void* DAT_006fcdf4;

extern "C" void* DAT_006fcb78;

extern "C" void FUN_0046d310(void* g, int v);

extern "C" int FUN_0046bf6c(void* g, int v);

extern "C" void FUN_0046c1ac(void* g, int v);

extern "C" int FUN_0046cd9c(void* g, int v);

extern "C" void FUN_0046c7bc(void* g, int v);

extern "C" void FUN_0043f7e4(void* a, int b);

extern "C" void FUN_00432584(int u, int flag, int v) {
    void* g = DAT_006fcdf4;
    if (flag) {
        FUN_0046d310(g, v);
        if (FUN_0046bf6c(g, v) == 0) {
            FUN_0046c1ac(g, v);
            FUN_0043f7e4(DAT_006fcb78, 0);
        }
    } else {
        if (FUN_0046bf6c(g, v) != 0) {
            if (FUN_0046cd9c(g, v) == 0) {
                FUN_0046c7bc(g, v);
                FUN_0043f7e4(DAT_006fcb78, 0);
            }
        }
    }
}

// --- 0x481940: check that every listed resource id is valid
struct Ob1940 { u8 p0[0x24]; void* f24; u8 p28[0x102c - 0x28]; u32 a102c[13]; u8 p1060[0x13c0 - 0x1060]; u32 f13c0; u32 f13c4; u32 f13c8; };

extern "C" void* DAT_006fef00;

extern "C" int FUN_001188b0(void* g, u32 k);

extern "C" int FUN_00594a4c(void* p);

extern "C" int FUN_00481940(Ob1940* o) {
    void* g = DAT_006fef00;
    for (int i = 0; i < 13; i++) {
        if (o->a102c[i] != 0 && FUN_001188b0(g, o->a102c[i]) == 0) return 0;
    }
    if (FUN_001188b0(g, o->f13c0) == 0) return 0;
    if (FUN_001188b0(g, o->f13c4) == 0) return 0;
    if (FUN_001188b0(g, o->f13c8) == 0) return 0;
    return FUN_00594a4c(o->f24) != 0;
}

// --- 0x517E64 ---

struct Obj7a74 { u32 flags; u8 p4[0xe0]; float fe4; u8 pe8[4]; float fec; };

extern "C" void* FUN_0050984c(void* l, float a, float b);

extern "C" void* FUN_005097fc(void* l, void* n, float a, float b);

struct Ob7e64 { u8 p[0x54]; void (*f54)(Ob7e64* t, void* n); };

struct Cc7e64 { Ob7e64* ob; u8 list[0xc]; };

extern "C" void FUN_00517e64(Obj7a74* o, Cc7e64* c, float unused, float v) {
    if (v != 0.0f) {
        float t = o->fe4;
        if ((o->flags & 1) && (o->flags & 2)) {
            float u = o->fec;
            v = (t - u) + v;
            t = u;
        }
        u8* n = (u8*)FUN_0050984c(c->list, t, v);
        while (n) {
            c->ob->f54(c->ob, n + 8);
            n = (u8*)FUN_005097fc(c->list, n, t, v);
        }
    }
}

// --- 0x51F9FC ---

struct Glob9fc { int p0; u8* p4; };

struct Obj9fc { u8 p0[0x44c]; u8 b44c; u8 p44d[3]; int f450; u8 p454[0x508 - 0x454]; int f508; };

extern "C" Glob9fc DAT_006fe7d4;

extern "C" void FUN_0010ff7c(void* m, int v);

extern "C" void FUN_0051f9fc(Obj9fc* o) {
    if (o->f508 != *(int*)(DAT_006fe7d4.p4 + 0x33680)) {
        float* m = (float*)((u8*)o + 0x4d8);
        if (!o->b44c) {
            FUN_0010ff7c(m, o->f450);
        } else {
            m[0] = 1.0f; m[1] = 0.0f; m[2] = 0.0f; m[3] = 0.0f;
            m[4] = 0.0f; m[5] = 1.0f; m[6] = 0.0f; m[7] = 0.0f;
            m[8] = 0.0f; m[9] = 0.0f; m[10] = 1.0f; m[11] = 0.0f;
        }
        o->f508 = *(int*)(DAT_006fe7d4.p4 + 0x33680);
    }
}

// --- 0x48753C ---

struct Obj53c { u8 p0[0x24]; void* h24; };

extern "C" int FUN_00592e1c(void* p, int v);

extern "C" void FUN_0055a6a8();

extern "C" void FUN_004ebf48(void* h, int code, int a, void (*g)());

extern "C" void FUN_004ebed4(void* h, void* p, int a, void (*g)());

extern "C" void FUN_004ed980(void* h, int v);

extern "C" void FUN_004ecc2c(void* h, int a, void* p);

extern "C" void FUN_0048753c(Obj53c* o, u8* p, int a, int flag) {
    if (FUN_00592e1c(p, 1)) {
        FUN_004ebf48(o->h24, 0x12, a, FUN_0055a6a8);
    } else if (flag) {
        FUN_004ebf48(o->h24, 0x11, a, FUN_0055a6a8);
    } else {
        FUN_004ebf48(o->h24, 2, a, FUN_0055a6a8);
    }
    u8* q = p + 0x28;
    FUN_004ebed4(o->h24, q, 0, FUN_0055a6a8);
    FUN_004ed980(o->h24, 1);
    FUN_004ecc2c(o->h24, 0, p);
}
