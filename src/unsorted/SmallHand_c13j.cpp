// Small game functions matched by hand (hand batch c13j, Claude (Sonnet batches m09-m13), 2026-12-10).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x45102C: apply enable/disable to the entry whose id matches, then update its child
struct Ent102c { int id; void* child; int pad; };

struct Obj102c { u8 p0[0x2ac]; u32 n2ac; u8 p2b0[0xcb0 - 0x2b0]; Ent102c a[8]; };

extern "C" void FUN_004f28cc(int id);

extern "C" void FUN_004f2a78(int id, int v);

extern "C" void FUN_004f2748(int id);

extern "C" void FUN_004f2b04(int id, int v);

extern "C" void FUN_0053904c(void* c, int flag);

extern "C" void FUN_00538a0c(void* c, int flag);

extern "C" void FUN_0045102c(Obj102c* o, int id, int flag) {
    for (u32 i = 0; i < o->n2ac; i++) {
        if (o->a[i].id == id) {
            if (flag) {
                FUN_004f28cc(id);
                FUN_004f2a78(id, 1);
            } else {
                FUN_004f2748(id);
                FUN_004f2b04(id, 1);
            }
            if (o->a[i].child) {
                FUN_0053904c(o->a[i].child, flag);
                FUN_00538a0c(o->a[i].child, flag);
            }
            return;
        }
    }
}

// --- 0x4E8F14: first entity of type 10/11/12 that accepts the point
struct Ent8f14 { u8 p0[0x254]; u8 b254; };

struct Obj8f14 { u8 p0[0x24]; int n24; Ent8f14* a28[16]; };

struct V3_8f14 { int x; int y; int z; };

extern "C" int FUN_00594964(Ent8f14* e, V3_8f14* p);

extern "C" int FUN_004e8f14(Obj8f14* o, V3_8f14* pt) {
    Obj8f14* q = o;
    V3_8f14 v;
    V3_8f14* vp = &v;
    v.x = pt->x;
    v.y = pt->y;
    v.z = pt->z;
    for (int i = 0; i < q->n24; i++) {
        Ent8f14* e = q->a28[i];
        if (e && (e->b254 == 10 || e->b254 == 11 || e->b254 == 12)) {
            if (FUN_00594964(e, vp)) {
                if (q->a28[i]) {
                    return 1;
                }
                break;
            }
        }
    }
    return 0;
}

// --- 0x58E7B0: find the skip-th element accepted by the matcher (or element skip for key 0x1ff)
struct Ent8e7b0 { u8 p0[0x9c]; u8 f9c[12]; };

struct Obj8e7b0 { u8 p0[0x468]; Ent8e7b0* arr; u32 n46c; };

extern "C" int FUN_0058cb2c(Obj8e7b0* o, void* p, int key);

extern "C" Ent8e7b0* FUN_0058e7b0(Obj8e7b0* o, u32 skip, int key) {
    if (key == 0x1ff) {
        return &o->arr[skip];
    }
    for (u32 i = 0; i < o->n46c; i++) {
        if (FUN_0058cb2c(o, o->arr[i].f9c, key)) {
            if (skip == 0) {
                return &o->arr[i];
            }
            skip--;
        }
    }
    return 0;
}

// --- 0x480A94: queue every active item of two lists
struct Glob0a94 { u8 p0[0x24]; int n24; };

extern "C" u8* DAT_006fdc24;

extern "C" Glob0a94* DAT_006fc118;

extern "C" int FUN_0049b508();

extern "C" void* FUN_0049b3d4(int i);

extern "C" void FUN_003793a4(void* p, void* item);

extern "C" u8* FUN_0011eb40(Glob0a94* g, int i);

extern "C" void FUN_00480a94() {
    for (int i = 0; FUN_0049b508() > i; i++) {
        void* x = FUN_0049b3d4(i);
        if (x) FUN_003793a4(DAT_006fdc24 + 0x88d4, x);
    }
    int n = DAT_006fc118->n24;
    for (int i = 0; i < n; i++) {
        u8* it = FUN_0011eb40(DAT_006fc118, i);
        u8* q = it + 0x200;
        if (q[0x91] && q[0x92]) FUN_003793a4(DAT_006fdc24 + 0x88d4, it);
    }
}

// --- 0x4B0C90: reset a node's state in the subsystems, then fire a hash lookup
struct Obj0c90 { u8 p0[0x20]; u8* h20; };

struct Nd0c90 { u8 p0[0x146]; u16 f146; u32 f148; };

extern "C" void FUN_00501410(void* n, int v);

extern "C" void FUN_00500b64(void* n, int v);

extern "C" void FUN_004f85c8(void* n, int v);

extern "C" void* DAT_006fd810;

extern "C" void* DAT_006fbd74;

extern "C" void FUN_004056f4(void* g, void* n, int v);

extern "C" void FUN_00405110(void* g, void* n, int v);

extern "C" void FUN_00492518(void* g, void* n, int v);

extern "C" void* FUN_0010e2e4(u32 v, u32 hash);

extern "C" void FUN_0055d5d4(void* p, int a, int b);

extern "C" void FUN_004b0c90(Obj0c90* o) {
    Nd0c90* n = (Nd0c90*)o->h20;
    FUN_00501410(n, 1);
    FUN_00500b64(n, 4);
    FUN_004f85c8(n, 1);
    if (DAT_006fd810) {
        FUN_004056f4(DAT_006fd810, n, 1);
        FUN_00405110(DAT_006fd810, n, 4);
    }
    if (DAT_006fbd74) {
        FUN_00492518(DAT_006fbd74, n, 4);
    }
    u32 v = (n->f146 & 0x200) ? n->f148 : 0;
    void* r = FUN_0010e2e4(v, 0x29c9b8cd);
    if (r) {
        FUN_0055d5d4(r, 0, 4);
    }
}

// --- 0x3B22A0 ---

struct G_b2e4 { u8 p[0x2c]; u32 w2c; };

extern "C" G_b2e4* DAT_006fbeec;

// --- 0x3B22A0: clear the flag of every slot, then set it for slot id (id 0 = clear only)
struct Slot_22a0 { u8 p0[2]; u8 b2; u8 p3[0x11]; };

struct Obj_22a0 { u8 pad[0x98]; Slot_22a0 slot[1]; };

struct G_b2e4;

extern "C" int FUN_00153680(G_b2e4* g, int id);

extern "C" int FUN_0049b504(G_b2e4* g);

extern "C" void FUN_003b22a0(Obj_22a0* o, int id) {
    G_b2e4* d = DAT_006fbeec;
    if (id == 0) {
        int i = 0;
        if (FUN_0049b504(d) > 0) {
            do {
                o->slot[i].b2 = 0;
                i++;
            } while (FUN_0049b504(DAT_006fbeec) > i);
        }
    } else {
        int idx = FUN_00153680(d, id);
        if (o->slot[idx].b2 == 0) {
            int i = 0;
            if (FUN_0049b504(DAT_006fbeec) > 0) {
                do {
                    o->slot[i].b2 = 0;
                    i++;
                } while (FUN_0049b504(DAT_006fbeec) > i);
            }
            o->slot[idx].b2 = 1;
        }
    }
}

// --- 0x3B6ED4: release every resource of the current group
struct MBd6 { u8 p[5]; u8 b5; u8 b6; };

struct NdBd6 { u8 p[8]; MBd6* m8; };

struct ResBd6 { NdBd6* node; u8 flag; };

extern "C" int DAT_006fecdc;

extern "C" void* FUN_00422ef0();

extern "C" u32 FUN_00591540();

extern "C" u32 FUN_0058f264(void* g, u32 k);

extern "C" u32 FUN_0058ecb0(void* g, u32 k, u32 i);

extern "C" ResBd6* FUN_003a0bdc(ResBd6* o, u32 key, int v);

extern "C" void FUN_0040d460(NdBd6* n);

extern "C" void FUN_0042d354(void* g, u32 k, u32 i, int v);

extern "C" void FUN_004236f0(void* g, NdBd6* n);

extern "C" void FUN_003a0c70(ResBd6* r);

extern "C" void FUN_003b6ed4() {
    void* g = FUN_00422ef0();
    u32 k = FUN_00591540();
    int v = DAT_006fecdc;
    for (u32 i = 0; FUN_0058f264(g, k) > i; i++) {
        ResBd6 r;
        FUN_003a0bdc(&r, FUN_0058ecb0(g, k, i), v);
        NdBd6* n = r.node;
        __nop();
        FUN_0040d460(n);
        FUN_0042d354(g, k, i, -1);
        FUN_004236f0(g, r.node);
        FUN_003a0c70(&r);
    }
}

// --- 0x4A12B4: tear down the global manager and free it
struct Poly12b4 { virtual void d0(); virtual void d1(); };

struct Mgr12b4 : Poly12b4 { u8 p4[0x80]; u32 w84; u8 p88[0x494 - 0x88]; u8 b494; u8 p495[0x4f8 - 0x495]; Poly12b4* w4f8; };

struct Cfg12b4 { u8 p[0x50c]; u32 w50c; };

extern "C" Mgr12b4* DAT_006fbf00;

extern "C" Cfg12b4* DAT_006fd868;

extern "C" void FUN_00559480(u32 a, u32 b);

extern "C" void FUN_0056a008(void* p);

extern "C" void FUN_0037100c(void* p);

extern "C" void FUN_004c41bc(void* p);

extern "C" void FUN_004a12b4() {
    Mgr12b4* m = DAT_006fbf00;
    if (m != 0) {
        if (m->w84 != 0) {
            FUN_00559480(DAT_006fd868->w50c, m->w84);
            m->w84 = 0;
            FUN_0056a008((u8*)m + 0x88);
        }
        if (m->w4f8 != 0) {
            FUN_0037100c(m->w4f8);
            if (m->w4f8 != 0) m->w4f8->d1();
            m->w4f8 = 0;
        }
        if (m->b494 != 0) {
            FUN_004c41bc((u8*)m + 0x1d4);
            FUN_004c41bc((u8*)m + 0x334);
            m->b494 = 0;
        }
        if (DAT_006fbf00 != 0) DAT_006fbf00->d1();
        DAT_006fbf00 = 0;
    }
}

// --- 0x4DDE5C: check that a key is not already used and is not one of five reserved hashes
struct Slot_de5c { u8 p[0xa0]; int wa0; };

extern "C" int FUN_004c60e8(void* o);

extern "C" Slot_de5c* FUN_004784d0(void* o, u32 i);

extern "C" int FUN_004dde5c(void* o, int key) {
    if (o == 0) return 0;
    if (FUN_004c60e8(o) != 0) return 0;
    for (u32 i = 0; i < 2; i++) {
        if (FUN_004784d0(o, i) != 0) {
            if (FUN_004784d0(o, i)->wa0 == key) return 0;
        }
    }
    switch (key) {
    case 0:
    case 0x13f6c3a6:
    case 0x2e5d37a1:
    case (int)0xa5bc7870:
    case (int)0xb75a3cf0:
    case (int)0xc8204347:
        return 0;
    }
    return 1;
}

// --- 0x3EA0E0: call virtuals, then release nodes 0..n*m-1 of obj and free owner's heap object
struct Vt0e0 { void (*f[0x30])(void* o); };

struct Obj0e0 { Vt0e0* vt; };

struct Own0e0 { int p0; int p4; void* h8; };

extern "C" void FUN_0053c97c(Obj0e0* o, int a, int b);

extern "C" void FUN_0013ca14(Obj0e0* o);

extern "C" void* FUN_0013c9dc(Obj0e0* o, u32 i);

extern "C" void FUN_00551b7c(void* n);

extern "C" void FUN_00546480(void* n);

extern "C" void FUN_00550a84(void* h, int v);

extern "C" void FUN_00540210(void* h);

extern "C" void FUN_003ea0e0(Own0e0* own, Obj0e0* o, int n, int m) {
    FUN_0053c97c(o, n, m);
    o->vt->f[0x94 / 4](o);
    o->vt->f[0xa0 / 4](o);
    FUN_0013ca14(o);
    u32 count = n * m;
    for (u32 i = 0; i < count; i++) {
        void* node = FUN_0013c9dc(o, i);
        if (node) {
            FUN_00551b7c(node);
            FUN_00546480(node);
        }
    }
    if (own) {
        void* h = own->h8;
        FUN_00550a84(h, 1);
        FUN_00540210(h);
    }
}

// --- 0x3F5960: true unless one of four slots is unusable
struct In5960 { u8 pad[0x170]; u8 b170; };

struct Sl5960 { int p0; int p4; In5960* p8; };

struct Obj5960 { u8 pad[0x10]; Sl5960* s10; u8 pad2[0x650 - 0x14]; Sl5960* s650; u8 pad3[0xc90 - 0x654]; Sl5960* sc90; u8 padc94[8]; Sl5960* sc9c; };

extern "C" int FUN_0035ef9c(Sl5960* s);

extern "C" int FUN_003f5960(Obj5960* o) {
    if (!FUN_0035ef9c(o->s10) && (o->s10->p8->b170 & 1)) return 0;
    if (!FUN_0035ef9c(o->s650) && (o->s650->p8->b170 & 1)) return 0;
    if (!FUN_0035ef9c(o->sc90) && (o->sc90->p8->b170 & 1)) return 0;
    if (!FUN_0035ef9c(o->sc9c) && (o->sc9c->p8->b170 & 1)) return 0;
    return 1;
}

// --- 0x4801E0: round half away from zero, per component
extern "C" float FUN_001706a4(float x);

static inline float Rnd4801e0(float x) {
    if (x >= 0.0f) return FUN_001706a4(x + 0.5f);
    return -FUN_001706a4(0.5f - x);
}

extern "C" void FUN_004801e0(float* out, float* in) {
    out[0] = Rnd4801e0(in[0]);
    out[1] = Rnd4801e0(in[1]);
    out[2] = Rnd4801e0(in[2]);
}

// --- 0x3C8F70 ---

struct Ob8f70 { u8 p0[0x30]; u32 f30; u8 p34[4]; u8 b38; u8 p39[0xb4 - 0x39]; void* fb4; u8 pb8[0x6f0 - 0xb8]; void* f6f0; };

extern "C" void FUN_0041ece8();

extern "C" void FUN_0041f1dc();

extern "C" void* FUN_004f562c();

extern "C" void FUN_004f5844(void* a, int b, int c, int d);

extern "C" void FUN_0013cc0c(void* a, u32 b, int c, int d, int e);

extern "C" int DAT_006fe9b8;

extern "C" void FUN_00380270(Ob8f70* o, int a);

extern "C" void FUN_003c8f70(Ob8f70* o, int a) {
    if (o->b38 == 1 || o->f30 == 0xc2c3a4a8) {
        FUN_0041ece8();
        FUN_0041f1dc();
        void* r = FUN_004f562c();
        FUN_004f5844(r, 0x7d0, 0, -1);
    }
    void* p = o->f6f0;
    FUN_0013cc0c(p, 0x124c6002, 1, 0, DAT_006fe9b8);
    p = o->fb4;
    FUN_0013cc0c(p, 0x124c6002, 1, 0, DAT_006fe9b8);
    FUN_00380270(o, a);
}

// --- 0x54CD88 ---

struct Nd4d88 { u8 p0[8]; Nd4d88* f8; Nd4d88* fc; u8 b10; u8 p11[0x53]; int f64; };

extern "C" Nd4d88* FUN_0054cd88(Nd4d88* n, u32 v, int k) {
    if (n->f64 == k) {
        if (n->b10 == v) {
            return n;
        }
    } else if (n->f64 != -1) {
        return 0;
    }
    Nd4d88* c = n->f8 ? (Nd4d88*)((u8*)n->f8 - 4) : 0;
    if (c) {
        Nd4d88* r = FUN_0054cd88(c, v, k);
        if (r) {
            return r;
        }
        c = c->fc ? (Nd4d88*)((u8*)c->fc - 4) : 0;
        while (c) {
            r = FUN_0054cd88(c, v, k);
            if (r) {
                return r;
            }
            c = c->fc ? (Nd4d88*)((u8*)c->fc - 4) : 0;
        }
    }
    return 0;
}

// --- 0x4877A4 ---

extern "C" int FUN_004b14c8(void* p);

extern "C" void** FUN_0049b628(void* p, int* count);

extern "C" int FUN_00141a3c(void* p);

extern "C" int FUN_00592e1c(void* p, int v);

extern "C" int FUN_00136d0c(void* p);

extern "C" int FUN_004877a4(void* a, void* b) {
    if (FUN_004b14c8(b) == 0) return 0;
    int n = 0;
    void** arr = FUN_0049b628(b, &n);
    int j = 0;
    for (int i = 0; n > i; i++, j++) {
        if (FUN_00141a3c(arr[i])) return 0;
        if (FUN_00592e1c(arr[i], 0)) return 0;
        if (FUN_00136d0c(arr[i])) return 0;
    }
    if (j >= 1) return 1;
    return 0;
}

// --- 0x3C6730 ---

extern "C" void* FUN_0058fe18(void* a, int i);

struct Obj6730 { u8 p0[8]; void* f8; u8 pc[0x360]; u32 a36c[5]; void* a380[5]; u8 b394[8]; u32 n39c; };

extern "C" void* FUN_00590a70(void* a, void* b, u32 mask);

extern "C" void* FUN_00423a44(void* a, int b, void* c, void* d, int e, int f);

extern "C" void FUN_004089a8(void* p);

extern "C" void FUN_003c6730(Obj6730* o) {
    for (u32 i = 0; i < o->n39c; i++) {
        void* h = FUN_0058fe18(FUN_00422ef0(), o->a36c[i]);
        void* r = FUN_00590a70(FUN_00422ef0(), h, 0xf0ffffff);
        if (r == 0) {
            o->a380[i] = FUN_00423a44(FUN_00422ef0(), 0, h, o->f8, 0, 0);
            o->b394[i] = 1;
            r = o->a380[i];
        } else {
            o->a380[i] = r;
        }
        FUN_004089a8(r);
    }
}

// --- 0x471F1C ---

struct Slot1f1c { int f0; u8 p4[5]; u8 b9; u8 pa[2]; u8* fc; };

struct Obj1f1c { u8 p0[0x214]; Slot1f1c s[7]; u8 b284; };

extern "C" void* DAT_006fef08;

extern "C" int FUN_00156104(void* g, int id);

extern "C" int FUN_005965ec(int v);

extern "C" void FUN_004f78cc(int id, void* a, void* b);

extern "C" void FUN_00471f1c(Obj1f1c* o) {
    if (o->b284) {
        o->b284 = 0;
        for (u32 i = 0; i < 7; i++) {
            if (o->s[i].b9) {
                if (o->s[i].f0 == -1) {
                    o->s[i].b9 = 0;
                    continue;
                }
                o->b284 = 1;
                int r = FUN_00156104(DAT_006fef08, o->s[i].f0);
                if (r == 0 || FUN_005965ec(r) == 0) {
                    o->s[i].b9 = 0;
                    o->s[i].f0 = -1;
                    continue;
                }
                if (o->s[i].fc) {
                    void* b = o->s[i].fc + 0x34;
                    void* a = o->s[i].fc + 0x28;
                    FUN_004f78cc(o->s[i].f0, a, b);
                }
            }
        }
    }
}

// --- 0x505BB8 ---

struct Rec5bb8 { u8 b[0x94]; };

extern "C" int DAT_006fd854;

extern "C" char* FUN_003033b8(void* p);

extern "C" u8* FUN_0012abf0(int g, u32 key, int z);

extern "C" void FUN_002fef5c(void* dst, void* src, u32 n);

extern "C" void FUN_00505bb8(int idx, u8 v) {
    Rec5bb8 tmp;
    u8 vv = v;
    char* at = (char*)&tmp + 4;
    at = FUN_003033b8(at);
    at = FUN_003033b8(at + 4);
    at = FUN_003033b8(at + 4);
    at = FUN_003033b8(at + 4);
    at = FUN_003033b8(at + 4);
    at = FUN_003033b8(at + 4);
    int g = DAT_006fd854 + 0x5b0;
    u8* base = *(u8**)(FUN_0012abf0(g, 0x234bb7b4, 0) + 8);
    u8* r = base + 0x58c;
    r += idx * 0x94;
    FUN_002fef5c(&tmp, r, 0x94);
    tmp.b[1] = vv;
    FUN_002fef5c(r, &tmp, 0x94);
}

// --- 0x541D00 ---

struct Nd1d00 { u8 p0[8]; u8* f8; u8* fc; u8 p10[8]; u8 f18[0x4c]; int f64; };

extern "C" int FUN_00303144(void* p);

extern "C" Nd1d00* FUN_00541d00(Nd1d00* n, int key2, int key) {
    int a = key2;
    if (n->f64 == key) {
        if (FUN_00303144(n->f18) == 0) return n;
    } else if (n->f64 != -1) {
        return 0;
    }
    Nd1d00* c = n->f8 ? (Nd1d00*)(n->f8 - 4) : 0;
    if (c) {
        Nd1d00* r = FUN_00541d00(c, a, key);
        if (r) return r;
        c = c->fc ? (Nd1d00*)(c->fc - 4) : 0;
        while (c) {
            r = FUN_00541d00(c, a, key);
            if (r) return r;
            c = c->fc ? (Nd1d00*)(c->fc - 4) : 0;
        }
    }
    return 0;
}

// --- 0x4AE3C4 ---

struct Ent3c4 { u8 p0[0x20]; u8 b20; u8 p21[0x27]; };

extern "C" Ent3c4* DAT_006fbf94;

extern "C" int FUN_004adc3c(Ent3c4* g, int k);

extern "C" int FUN_0011eb10(int k);

extern "C" int FUN_0017047c(int k);

extern "C" float FUN_005887a4(int h, int a, int b);

extern "C" float FUN_004ae3c4(int k) {
    Ent3c4** pg = &DAT_006fbf94;
    float zero = 0.0f;
    if (*pg) {
        int i = FUN_004adc3c(*pg, k);
        if (i >= 0) {
            int r = FUN_0011eb10(k);
            if (r) {
                Ent3c4* e = *pg + i;
                if (e->b20 == 1 || e->b20 == 2) {
                    float v = FUN_005887a4(FUN_0017047c(r), 0x17, 0) + 1.0f;
                    if (v < zero) {
                        v = zero;
                    }
                    return v;
                }
            }
            return 1.0f;
        }
    }
    return zero;
}

// --- 0x5458A0 ---

struct Glob8a0 { u8 p0[0x2c]; void* f2c; };

struct Obj8a0 { u8 p0[0xac]; u8 bac; u8 pad[0x127]; void* f1d4; void (*f1d8)(void* a, int b, int c, void* d); void* f1dc; };

extern "C" Glob8a0 DAT_006fe8e4;

extern "C" int FUN_001258e0(void* o, int a, int b);

extern "C" void FUN_001257f4(void* o, int a, int b);

extern "C" void FUN_0054511c(void* o);

extern "C" void FUN_005458a0(Obj8a0* o) {
    Obj8a0* self = o;
    void* cur = DAT_006fe8e4.f2c;
    u32 t = self->bac;
    if (t == 6 || t == 0xd || t == 5 || t == 0xc) {
        if (FUN_001258e0(self, 1, 1)) {
            FUN_001257f4(self, 1, 0);
            if (cur == self) {
                if (DAT_006fe8e4.f2c == self) DAT_006fe8e4.f2c = 0;
                if (t == 6 || t == 0xd) {
                    void (*cb)(void*, int, int, void*) = self->f1d8;
                    int one = 1;
                    int zero = 0;
                    if (cb) cb(self->f1d4, one, zero, self->f1dc);
                }
            }
            FUN_0054511c(self);
        }
    }
}
