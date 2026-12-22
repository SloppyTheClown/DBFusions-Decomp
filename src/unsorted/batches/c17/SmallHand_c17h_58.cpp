// Game functions matched by hand (batch c17h, 2026-12-19, armcc 5.04).
#include "unsorted/LibraryCallees.h"
typedef unsigned char u8;
typedef unsigned int u32;
struct Fl45d1 {
    u8 p0[0x33fcc];
    void* f33fcc;
    void Nop();
};
extern "C" Fl45d1* DAT_006fde94;
struct Df4606 {
    u8 p0[0x40];
    u32 key;
};
struct Mk4606 {
    u8 p0[0x148];
    u32 key;
};
struct Ac4606 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    u8 p4[0x1a4];
    Mk4606* mk;
    u8 p1ac[0x2d];
    u8 b1d9;
};
struct En4606 {
    u8 p0[0x14];
    Df4606* df;
    u8 p18[0x38];
    Ac4606* ac;
    u8 p54[0x22];
    u8 b76;
};
struct O4606 {
    u8 p0[0xd80];
    En4606* e[0xc0];
    u32 n;
};
extern "C" void* DAT_006fcf14;
extern "C" void* DAT_006fd724;
extern "C" void FUN_0044e604(void* g, Ac4606* a, int b);
extern "C" void FUN_00461818(void* g, Ac4606* a, int b, int c);
extern "C" void FUN_00357c10(void* o, int a, int b, int c);
static inline bool Is4606(Df4606* d, bool all) {
    if (!all) return true;
    u32 k = d->key;
    return k == 0x344b56a7 || k == 0x63a99430 || k == 0x4ab1ab2b;
}

// --- 0x4606E8: stops the flagged actors (all or selected) and clears their list entries' state
extern "C" void FUN_004606e8(O4606* o_, int all_) {
    Ac4606* a; int all = all_; O4606* o = o_; u32 i; En4606* e;
    for (i = 0; i < o->n; i++) {
        e = o->e[i];
        if (e && e->df && Is4606(e->df, all)) {
            a = e->ac;
            if (a && a->mk->key == 0xbee37dae) {
                a->b1d9 = 0;
                FUN_0044e604(DAT_006fcf14, a, 1);
                FUN_00461818(DAT_006fd724, a, 0, 0);
                a->v4();
                if (o->e[i]) o->e[i]->b76 = 0;
            }
        }
    }
    if (DAT_006fde94) FUN_00357c10(DAT_006fde94->f33fcc, 0, -1, 0);
}
typedef unsigned short u16;
extern "C" void __aeabi_memclr4(void* p, u32 n);
struct E46c {
    u8 a, b, c, d;
    u16 e, f, g;
    char p[6];
};
struct T46 {
    char p[0xb238];
    E46c e[256];
};
typedef void (*NopF)(void*, void*, int);
typedef void (*Nop3F)(void*, void*, void*);

// --- 0x46CDC0: clears the 256 entry table, per field or as one block
extern "C" void FUN_0046cdc0(T46* o, int k) {
    if (!k) {
        __aeabi_memclr4(o->e, 0x1000);
        return;
    }
    for (int i = 0; i < 0x100; i++) {
        o->e[i].a = 0;
        o->e[i].b = 0;
        o->e[i].c = 0;
        o->e[i].d = 0;
        o->e[i].e = 0;
        o->e[i].f = 0;
        o->e[i].g = 0;
    }
}
struct Src26c {
    u32 p0;
    int f4;
    u8 p8[4];
    int fc;
    u8 p10[0x10];
};
struct O26c {
    u8 p0[0x498c];
    int clr[0x28];
};
extern "C" void* memset(void*, int, unsigned);
extern "C" void FUN_0042b2ec(void* sb);
extern "C" void FUN_0046d8c8(O26c* o, void* sb, Src26c* s, u32 n);
extern "C" void FUN_0042d664(void* sb, int a);
extern "C" void FUN_00424938(void* sb, int r, int c, int v);
extern "C" int FUN_0058f264(void* sb, int r);
extern "C" void FUN_0042d354(void* sb, int r, int c, int v);
extern "C" void FUN_0042d378(void* sb, int r, int c, int v);
extern "C" void FUN_0042d524(void* sb, int r, int a);

// --- 0x47026C: fills the 8 x 5 slot board from a source list, wrapping around its end
extern "C" void FUN_0047026c(O26c* o_, void* sb_, Src26c* s_, u32 n_) {
    u32 n = n_; u32 base; Src26c* s = s_; u32 r; O26c* o = o_; void* sb = sb_;
    memset(o->clr, 0, sizeof(o->clr));
    FUN_0042b2ec(sb);
    FUN_0046d8c8(o, sb, s, n);
    FUN_0042d664(sb, 0);
    for (r = 0; r < 8; r++) {
        base = r * 5;
        u32 c;
        for (c = 0; c < 5; c++) {
            if (c < n) FUN_00424938(sb, r, c, s[(base + c) % n].f4);
            else FUN_00424938(sb, r, c, -1);
        }
        for (c = 0; c < (u32)FUN_0058f264(sb, r); c++) {
            FUN_0042d354(sb, r, c, s[(base + c) % n].fc);
            FUN_0042d378(sb, r, c, 10);
        }
        FUN_0042d524(sb, r, 0);
    }
}
struct Obj7a74 {
    u32 flags;
    u8 p4[0xe0];
    float fe4;
    u8 pe8[4];
    float fec;
};
struct Cb7a74 {
    u8 p0[0xc];
    u8 list[0xc];
    void (*f18)(Cb7a74* c, void* n);
};
extern "C" void* FUN_0050984c(void* l, float a, float b);
extern "C" void* FUN_005097fc(void* l, void* n, float a, float b);

// --- 0x497A74: calls the visitor for every key in the time range passed this frame
extern "C" void FUN_00497a74(Obj7a74* o_, Cb7a74* c_, float unused_, float v_) {
    float v = v_; Obj7a74* o = o_; float t; Cb7a74* c = c_; float u; float unused = unused_;
    if (v != 0.0f) {
        t = o->fe4;
        if ((o->flags & 1)) { if ((o->flags & 2)) {
                u = o->fec;
                v = (t - u) + v;
                t = u;
            } }
        void* n = FUN_0050984c(c->list, t, v);
        if (n) {
            do {
                c->f18(c, (u8*)n + 8);
                n = FUN_005097fc(c->list, n, t, v);
            } while (n);
        }
    }
}
extern "C" void* DAT_006fd7f0;
extern "C" void FUN_0056cc30(Heap*);

// --- 0x508F38: creates the one-byte singleton on first use and returns it
extern "C" void* FUN_00508f38(Heap* h_) {
    Heap* h = h_;
    if (DAT_006fd7f0 == 0) {
        void* p = operator new(1, h);
        FUN_0056cc30(h);
        DAT_006fd7f0 = p;
    }
    return DAT_006fd7f0;
}
typedef signed char s8;
struct K8s {
    u16 t;
    s8 v;
    u8 p;
};
struct Cv {
    char p[8];
    float s, v0, t0;
    int q[2];
    float k;
};

// --- 0x50D688: scaled signed byte keyframe segment: sets it up and returns the value at t
extern "C" void FUN_0050d688(Cv* o, K8s* k, float* out, float t) {
    o->v0 = k[0].v * o->s;
    o->k = (k[1].v * o->s - o->v0) / (k[1].t - k[0].t);
    o->t0 = k[0].t;
    *out = o->v0 + o->k * (t - o->t0);
}
struct K8u {
    u16 t;
    u8 v;
    u8 p;
};

// --- 0x50D6F8: scaled unsigned byte keyframe segment: sets it up and returns the value at t
extern "C" void FUN_0050d6f8(Cv* o, K8u* k, float* out, float t) {
    o->v0 = k[0].v * o->s;
    o->k = (k[1].v * o->s - o->v0) / (k[1].t - k[0].t);
    o->t0 = k[0].t;
    *out = o->v0 + o->k * (t - o->t0);
}
typedef short s16;
struct K16 {
    u16 t;
    s16 v;
};

// --- 0x50D938: scaled 16-bit keyframe segment: sets it up and returns the value at t
extern "C" void FUN_0050d938(Cv* o, K16* k, float* out, float t) {
    o->v0 = k[0].v * o->s;
    o->k = (k[1].v * o->s - o->v0) / (k[1].t - k[0].t);
    o->t0 = k[0].t;
    *out = o->v0 + o->k * (t - o->t0);
}
struct Ow3c80 {
    u8 p0[4];
    int a[10];
};
extern "C" int FUN_00170488(int h);
extern "C" u32 FUN_00593b44(int h);

// --- 0x593C80: average value of the slots whose id matches
extern "C" float FUN_00593c80(Ow3c80* o_, int id) {
    Ow3c80* o = o_; float sum;
    u32 cnt = 0;
    sum = 0.0f;
    for (u32 i = 0; i < 10; i++) {
        if (o->a[i] && FUN_00170488(o->a[i]) == id) {
            cnt++;
        }
    }
    for (u32 i = 0; i < 10; i++) {
        if (o->a[i] && FUN_00170488(o->a[i]) == id) {
            sum = (float)FUN_00593b44(o->a[i]) + sum;
        }
    }
    return sum / (float)cnt;
}
