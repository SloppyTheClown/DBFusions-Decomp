// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned char u8;
typedef unsigned int u32;
struct Bt {
    int a, b, f8;
    char p[0x24 - 12];
    float f24, f28;
};
struct Md {
    char p[0x100];
    void* sub;
};
struct Tb {
    char p[0x13c];
    void* tab;
};
struct Ld { int a, b, f8; int c[4]; int cur; bool On() const { return f8 != 0; } int On2() const { return f8 ? 1 : 0; } int F8() const { return f8; }
    bool Need(int v) const { return f8 != 0 && cur != v; } bool Diff(int v) const { int c1 = 0; if (f8 != 0) c1 = cur; else return false; return c1 != v; } };
struct An {
    char p[0x134];
};
struct Sl {
    char p[0x30c];
};
struct Ev {
    int h;
    int id;
    int mot;
    u32 fr;
    u8 kind;
};
struct Bd {
    int id;
    int mot;
    u32 fr;
    u8 kind;
};
struct O {
    char p[0x3ec];
    int cur;
    Sl sl[1];
    char p2[0x8200 - 0x3f0 - 0x30c];
    An an[1];
    char p3[0x8f3c - 0x8200 - 0x134];
    Ld ld[1];
    char p4[0x909c - 0x8f3c - 0x20];
    Tb* tb[1];
};
extern "C" bool FUN_005943f4(O*, int, u32*, Md**);
extern "C" Bt* FUN_00595758(void*, int);
extern "C" int FUN_00569c5c(int, int, int);
extern "C" void FUN_005138b4(void*, float);
extern "C" void FUN_00569854(Md*);
extern "C" void FUN_00535a3c(Md*, An*, int, int, int);
extern "C" int FUN_005955b8(void*, int, int);
extern "C" void FUN_005126c0(An*, int);
extern "C" void FUN_005121ec(An*, void*, void*);
extern "C" void FUN_0056b348(int*, int);
extern "C" bool FUN_00596b78(int*, int, int);
extern "C" void FUN_00509c10(void*);
extern "C" int FUN_00596b8c(int*, int, int, int);
extern "C" void FUN_00509bf8(void*, int);
extern "C" void FUN_00513898(An*, int);
extern "C" void FUN_0056988c(Md*);
extern "C" void FUN_00537a68(Md*, float);
extern "C" void FUN_00497a74();
static inline bool Has(int* h, int v) {
    return FUN_00596b78(h, v, 0);
}
static inline void Mot(An* an, Ld* l, int v) {
    FUN_005121ec(an, 0, 0);
    if (l->f8 != 0 && l->cur != v) {
        int h[2]; FUN_0056b348(h, l->f8);
        if (Has(h, v)) { if (l->cur != -1) FUN_00509c10(l->c); FUN_00509bf8(l->c, FUN_00596b8c(h, v, 0, 0)); l->cur = v; FUN_005121ec(an, (void*)FUN_00497a74, l); }
    }
}
static inline void On(An* a, int k) {
    FUN_00513898(a, k);
}

// --- 0x497E78: applies a motion event to one character model: resets the frame, sets the motion and motion index, reloads the facial/linked motion when it changed, and turns loop on or off by the event kind
extern "C" void FUN_00497e78(O* o, int, const Ev* ev) {
    const Bd* e = (const Bd*)&ev->id;
    u32 i; Md* m;
    if (!FUN_005943f4(o, e->id, &i, &m)) return;
    if (e->fr) { Bt* b = FUN_00595758(&o->sl[o->cur], e->id); b->f24 = 0.0f; b->f28 = (float)e->fr; FUN_00569c5c(b->f8, 2, 0); }
    Tb* t = o->tb[i]; if (m->sub) FUN_005138b4(m->sub, 0.0f);
    FUN_00569854(m); FUN_00535a3c(m, &o->an[i], 0, 0, 0);
    int v; if (t->tab == 0) v = e->mot; else v = FUN_005955b8(t->tab, e->mot, 0);
    FUN_005126c0(&o->an[i], v);
    Mot(&o->an[i], &o->ld[i], v);
    switch (e->kind) { case 0: break; case 1: On(&o->an[i], 0); break; case 2: FUN_00513898(&o->an[i], 1); break; }
    FUN_0056988c(m); FUN_00537a68(m, 0.0f);
}
struct V3 {
    float x, y, z;
    V3() {
    }
    V3(float a, float b, float c) : x(a), y(b), z(c) {
    }
    float Dot(const V3& o) const {
        return x * o.x + y * o.y + z * o.z;
    }
};
struct Q {
    float x, y, z, w;
    void S2(float d, float a, float b, float c) {
        w = d;
        x = a;
        y = b;
        z = c;
    }
    void S4(float a, float b, float c) {
        x = a;
        y = b;
        z = c;
    }
};
static inline void Nm(V3& d, const V3& s) {
    float x = s.x, y = s.y, z = s.z;
    float l = x * x + y * y + z * z;
    if (l != 0.0f) {
        l = __sqrtf(l);
        l = 1.0f / l;
        d.x = x * l;
        d.y = y * l;
        d.z = z * l;
    }
}

// --- 0x55A85C: quaternion that turns vector a onto vector b (both normalised, half-angle form)
extern "C" void FUN_0055a85c(Q* q, const V3* a, const V3* b) { V3 m, n; Nm(m, *a); Nm(n, *b); V3 c; { const V3 &a = n, &b = m; V3& d = c; d.x = a.y * b.z - a.z * b.y; d.z = a.x * b.y - a.y * b.x; d.y = a.z * b.x - a.x * b.z;  }
    float s = n.Dot(m); s += 1.0f; s *= 2.0f; s = __sqrtf(s);
    if (s == 0.0f) { q->w = 1.0f; q->x = 0.0f; q->y = 0.0f; q->z = 0.0f; } else { float h = s * 0.5f; s = 1.0f / s; float x = c.x * s, y = c.y * s, z = c.z * s; q->w = h; q->x = x; q->y = y; q->z = z; } }
