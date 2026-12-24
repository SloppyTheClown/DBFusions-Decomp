// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
#include <math.h>
#include "unsorted/SceneNodeCalls.h"
#include "unsorted/Root6FCDF4.h"
#include "unsorted/LibraryCallees.h"
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;
struct V3 {
    f32 x, y, z;
    void operator*=(f32 r) {
        x *= r;
        y *= r;
        z *= r;
    }
    void operator+=(const V3& o) {
        x += o.x;
        y += o.y;
        z += o.z;
    }
    void operator-=(const V3& o) {
        x -= o.x;
        y -= o.y;
        z -= o.z;
    }
};
struct En {
    u8 p[0x28];
    V3 pos;
    V3* Ps() {
        return &pos;
    }
    const V3& Pr() const {
        return pos;
    }
};
struct Pm {
    V3 pos;
};
struct O {
    u8 p[0x14];
    Pm* x14;
    u8 q[0x50 - 0x18];
    En* x50;
    En* x54;
    En* x58;
};
extern void* DAT_006fcea0;
extern "C" En* FUN_0041a3c0(void* m, int i);
extern "C" void FUN_00406f98(const V3* d, f32* p, f32* y);
extern "C" void FUN_00515904(En* e, f32 p, f32 y, f32 r);

// --- 0x431B14: turns a character toward the current target: direction to its position, pitch/yaw, and optionally turns the target back toward it
extern "C" void FUN_00431b14(O* o, u32 id, int ap) {
    if (id == 0 || id == 0x18b64978) return;
    En* t = FUN_0041a3c0(DAT_006fcea0, -1);
    V3 d; d.x = 0.0f; d.y = 0.0f; d.z = 0.0f;
    if (t) d = t->pos;
    En* u; if (!(u = o->x50)) u = o->x58; if (u) d -= *u->Ps(); else if (o->x14) d -= o->x14->pos;
    f32 l2 = d.x * d.x + d.y * d.y + d.z * d.z; f32 l = sqrtf(l2);
    if (l > 0.1f) {
        if (l2 != 0.0f) d *= 1.0f / l;
        f32 pi, ya; FUN_00406f98(&d, &pi, &ya); pi = 0.0f;
        En* w = o->x50; if (!w) w = o->x58; if (!w) w = o->x54; if (w) FUN_00515904(w, pi, ya, 0.0f);
        if (ap && t) { pi = -pi; ya += 3.14159274f; if (ya > 6.28318548f) pi -= 6.28318548f; FUN_00515904(t, pi, ya, 0.0f); }
    }
}
struct D4e {
    char p0[0x40];
    u32 hash;
    char p44[0x4c];
    int f90;
};
struct A4e {
    char p0[0x17c];
    int f17c;
    char p180[0x28];
    D4e* d;
};
struct S4e {
    A4e* a;
    int f4;
    int f8;
};
struct O4e {
    char p0[0x2ac];
    u32 n;
    char p2b0[0xa00];
    S4e e[0x40];
    char pfb0[0x431];
    u8 b13e1;
};
struct X50 {
    char p0[0x7c];
    float f7c;
};
struct E50 {
    int f0;
    X50* x;
};
struct T50 {
    char p0[0x38];
    E50 e[1];
};
extern "C" T50* DAT_006fd724;
static inline E50* GetE50(int idx) {
    return idx == -1 ? 0 : &DAT_006fd724->e[idx];
}
static inline void Part0_450344(u8& ret, O4e* o, int const& id) {
    for (u32 i = 0; i < o->n; i++) {
        A4e* a = o->e[i].a;
        if (a && a->d && a->d->f90 == id) {
            E50* e = GetE50(a->f17c);
            if (e && e->x && e->x->f7c < 0.0f) { ret = 1; break; }
        }
    }
}

// --- 0x450344
extern "C" int FUN_00450344(O4e* o, int id) {
    u8 ret = 0;
    Part0_450344(ret, o, id);
    u8 rv = ret;
    return rv;
}
typedef unsigned short u16;
#define AT(t, p, o) (*(t*)((char*)(p) + (o)))
extern "C" u32 LoadWord_454(void*);
extern "C" void FUN_00372f08(void*, int, u32, ...);
extern "C" void _ZN9Obj3731945ResetEv(void*);
extern "C" void* FUN_0041ece8();
extern "C" int* FUN_0058d38c(void*, u32);
extern "C" const u16* FUN_003eca44(int);
extern "C" int FUN_00100094(u16*, u32, const u16*, ...);
struct L {
    int v;
    u8 k;
    int a, b, c;
    void S(u8 q, int z, int y, int w) {
        k = q;
        a = z;
        b = y;
        c = w;
    }
};
struct Ev {
    u8 kind;
    void K(u8 n) {
        kind = n;
    }
    char p[0x42f];
    u32 x430;
    char p2[0x43f0 - 0x434];
    L x, y;
    char pad[0x40];
};
struct Outer {
    char p[0x3a0];
    Ev e;
};
static inline void Ls(L* l, int w, u8 q, int y, int z) { l->k = q;
    l->a = z;
    l->b = y;
    l->c = w; }
static inline void Part0_38c12c(Outer* o) {
    _ZN9Obj3731945ResetEv(&o->e);  { u8 q = 0;
        int y = 0;
        int z = 0;
        Ls(&o->e.x, -1, q, y, z);
        Ls(&o->e.y, -1, q, y, z);
        o->e.K(5); }  int id = AT(int, AT(char*, o, 0x24), 0x18);
    void* t = FUN_0041ece8();
    u16 s[0x80];
    memset(s, 0, sizeof(s));
    u32 n = LoadWord_454(t); for (u32 i = 0; i < n; i++) { int* r = FUN_0058d38c(t, i); if (r && r[0] == id) { FUN_00100094(s, 0x80, FUN_003eca44(r[2])); break; } } FUN_00372f08(&o->e, 0, 0xdc065b91, s);
}
static inline void Part1_38c12c(Outer*& o) {
    Part0_38c12c(o);
    o->e.x430 = 0x6ed6e3b6;
}

// --- 0x38C12C
extern "C" void FUN_0038c12c(Outer* o) {
    Part1_38c12c(o);
}
template <class T> static inline const T& IdR(const T& x) {
    return x;
}
struct Bf {
    u8 a : 1, b : 1, c : 1;
};
struct M {
    char p[0x24];
    Bf* b;
};
struct B {
    char p[0x24];
    char* m;
};
struct U {
    char p[0x13c];
    M* m;
};
struct H {
    int x;
    U* u;
    int st;
};
struct G {
    int a, b;
    H* h;
    int t;
};
extern G DAT_006fbf00;
extern B* DAT_006fbeec;
extern int DAT_006fed9c;
extern "C" void FUN_0055a6a8();
extern "C" void FUN_0048753c(B*, U*, int, int);
extern "C" int FUN_00594a2c(B*);
extern "C" void FUN_00475ae8(U*, int, int, int, int);
extern "C" void FUN_0042ea28(U*, int, int, int, int, int, int);
extern "C" void FUN_004ebf48(void*, int, int, void (*)());
inline bool Bz(B* const& b) { bool rv = FUN_00594a2c(b);
    return rv; }
extern "C" int LoadByte_e24(void*);
inline bool Iv(B* b, int k) {
    return LoadByte_e24(b->m) == k;
}

// --- 0x4B00C4
extern "C" bool FUN_004b00c4() {
    H* h; G* g; B* b; g = &DAT_006fbf00;
    h = g->h; if (!h) return false; bool r = false;
    b = DAT_006fbeec;  switch (h->st) { case 0: FUN_0048753c(b, h->u, -1, 0);
        g->h->st = 1; break; case 1: do { if (!Bz(b)) { H* q = g->h;
                q->st = 2;
                FUN_00475ae8(q->u, 1, 0, 0, 1);
                FUN_0042ea28(g->h->u, 0, 0x44, 2, 0, 0, 1); } } while (0); break; case 2: { int t = 60 / DAT_006fed9c + g->t;
            g->t = t;
            U* u = h->u;
            int f = IdR(u->m->b->b); if (f == 0) { if (t < 60) break; } g->t = 0;
            h->st = 3;
            FUN_0042ea28(u, 0, 1, 2, 0xa, 0, 1); break; } case 3: h->u = 0;
        r = true; if (Iv(b, 0xb)) break; FUN_004ebf48(DAT_006fbeec->m, 0xb, 6, FUN_0055a6a8); break; } return r; }
template <class T> static inline T Id(T x) {
    {
        bool rv = x;
        return rv;
    }
}
struct U004 {
    char p0[0x140];
    u16 h140;
    char p142[0x26c - 0x142];
    float x, y, z;
    char p278[0x291 - 0x278];
    u8 active;
};
struct O004 {
    char p0[0x24];
    int count;
    U004* units[1];
};
static inline bool AtOrigin004(const U004* u) {
    return u->x == 0.0f && u->y == 0.0f && u->z == 0.0f;
}

// --- 0x4E9004
extern "C" int FUN_004e9004(O004* o_) {
    U004* u; O004* o = o_; int i;
    for (i = Id(0); i < o->count; i++) {
        u = o->units[i];
        if (u && u->h140 == 0 && u->active) {
            if (Id(AtOrigin004(u) != true)) return 0;
        }
    }
    return 1;
}
