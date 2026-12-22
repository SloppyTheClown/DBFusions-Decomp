// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <math.h>
#include <string.h>
struct V3 {
    float x, y, z;
    void Neg() {
        x = -x;
        y = -y;
        z = -z;
    }
    void Mul(float s) {
        x *= s;
        y *= s;
        z *= s;
    }
    void Nrm() {
        float l = x * x + y * y + z * z;
        if (l != 0.0f) {
            Mul(1.0f / sqrtf(l));
        }
    }
};
extern "C" void FUN_0048f5d8(int, V3*, float*);

// --- 0x4E4C6C: clamps a weight, negates, normalises and scales a vector
extern "C" void FUN_004e4c6c(void* o, V3* v, int c) {
    float f = 0.0f;
    FUN_0048f5d8(c, v, &f);
    if (f > 1.0f) f = 1.0f;
    float k = f * f * 0.8f;
    if (k < 0.5f) k = 0.5f;
    v->Neg();
    v->Nrm();
    v->Mul(k);
}
typedef unsigned short u16;
struct Child {
    int v[44];
};
struct X {
    char p[0x147c];
    Child c;
};
struct G {
    char p[0x4988];
    X* x;
};
struct A {
    char p[0x2fc];
    void* m;
};
struct R {
    char p[0x1c];
    A* a;
};
struct O {
    int a;
    int k0, k1;
    int c;
    u16 v[5];
};
extern R DAT_006fc1b4;
extern G* DAT_006fcdf4;
extern "C" int FUN_00592590(void*, int, int);
static inline bool Ok(const O* o, const Child& c) {
    if (o->v[0] > c.v[0]) return false;
    if (o->v[1] > c.v[1]) return false;
    if (o->v[2] > c.v[2]) return false;
    if (o->v[3] > c.v[3]) return false;
    if (o->v[4] > c.v[4]) return false;
    return true;
}
static inline void Gt2(Child* r) {
    *r = DAT_006fcdf4->x->c;
}

// --- 0x58AEF0: checks five u16 limits of an object against a copied 0xb0-byte table entry unless FUN_00592590 already accepts it
extern "C" bool FUN_0058aef0(O* o) {
    if (!FUN_00592590(DAT_006fc1b4.a->m, o->k0, o->k1)) {
        Child c;
        Gt2(&c);
        return Ok(o, c);
    }
    return true;
}
typedef unsigned int u32;
struct V2 {
    float x, y;
    V2(float a, float b) : x(a), y(b) {
    }
};
struct Dt {
    int d;
    void Sd(int v) {
        d = v;
    }
};
struct Mt : Dt {
    char p[0x2c];
    float ux, uy;
    void Set(float x, float y) {
        ux = x;
        uy = y;
        Sd(0);
    }
    void Se2(float x, float y) {
        ux = x;
        uy = y;
        d = 0;
    }
    void Sv(const V2& v) {
        ux = v.x;
        uy = v.y;
        d = 0;
    }
};
struct Rec {
    int a, b;
    Mt m;
    Mt* M() {
        return &m;
    }
};
struct O3b {
    char p[0x14];
    void* h;
};
extern "C" void* FUN_0042ea74(void*);
extern "C" Rec* FUN_00596890(void*, const char*);

// --- 0x3BB7D8: picks one of 8 face texture cells (2x4) by setting the material's UV offset
extern "C" void FUN_003bb7d8(O3b* o, u32 i) {
    if (o->h && FUN_0042ea74(o->h)) {
        Rec* r = FUN_00596890(FUN_0042ea74(o->h), "mt_face");
        if (r) {
            Dt* m = (Dt*)((char*)r + 8);
            float x = (i & 1) * 0.5f, y = (i >> 1) * 0.25f;
            r->m.ux = x;
            r->m.uy = y;
            m->Sd(0);
        }
    }
}
typedef signed char s8;
extern "C" void FUN_0052c730(void*);
extern "C" void FUN_0052c910(void*);
struct E {
    char p[0xa];
    s8 st;
    void Ap(s8 s) {
        st = s;
        if (s == 0) {
            FUN_0052c910(this);
            return;
        }
        FUN_0052c730(this);
    }
    void Set(s8 s) {
        s8 t = s;
        if (st != t) Ap(t);
    }
};
struct L {
    u32 n[3];
    char p[0x20];
    E** a[3];
    void S0(s8 s) {
        for (u32 i = 0; i < n[0]; i++) a[0][i]->Set(s);
    }
    void S1(s8 s) {
        for (u32 i = 0; i < n[1]; i++) a[1][i]->Set(s);
    }
    void S2(s8 s) {
        for (u32 i = 0; i < n[2]; i++) a[2][i]->Set(s);
    }
};

// --- 0x53904C: sets a state on every object of three lists, calling the on/off function when it changes
extern "C" void FUN_0053904c(L* l, s8 s) {
    l->S0(s);
    l->S1(s);
    l->S2(s);
}
