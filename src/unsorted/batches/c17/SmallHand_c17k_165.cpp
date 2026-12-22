// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef signed char s8;
struct It {
    char p[0x34];
    s8 x34;
};
extern "C" void FUN_0052c730(It*);
extern "C" void FUN_0052c910(It*);
static inline void Set(It* t, s8 v) {
    if (t->x34 == v) return;
    s8 w = v;
    t->x34 = w;
    if (w == 0) FUN_0052c910(t);
    else FUN_0052c730(t);
}
struct O {
    u32 n[3];
    char p[0x20];
    It** a[3];
};

// --- 0x538A0C: sets an on/off state on every item of three lists
extern "C" void FUN_00538a0c(O* o, s8 v) {
    for (u32 i = 0; i < o->n[0]; i++) Set(o->a[0][i], v);
    for (u32 i = 0; i < o->n[1]; i++) Set(o->a[1][i], v);
    for (u32 i = 0; i < o->n[2]; i++) Set(o->a[2][i], v);
}
struct N {
    int m0, m4;
    N* l;
    N* r;
    char p[8];
    char v[4];
    void Sr(N* x) {
        r = x;
    }
};
struct T {
    int m0;
    N* fr;
};
extern "C" void FUN_005d19d8(T*, N*);
extern "C" int FUN_002f6484(void*);
extern "C" void FUN_001ad728(int);
static inline void De(void* v) {
    FUN_001ad728(FUN_002f6484(v) - 8);
}
static inline void Fr(T* t, N* n) {
    void* v = n->v;
    n->r = t->fr;
    De(v);
    t->fr = n;
}

// --- 0x5D19D8: tree node clear: right subtree, destroy the string, back to the free list, go left
extern "C" void FUN_005d19d8(T* t, N* n) {
    while (n) {
        FUN_005d19d8(t, n->r);
        N* l = n->l;
        Fr(t, n);
        n = l;
    }
}
typedef unsigned char u8;
struct Nd {
    Nd* a;
    Nd* b;
    void Sa(Nd* x) {
        a = x;
    }
    void Sb(Nd* x) {
        b = x;
    }
};
struct Wl {
    char p[0x28];
    Nd* f;
    Nd* l;
    void Add(Nd* n) {
        if (f == 0) {
            f = n;
            l = n;
            n->Sa(0);
            n->Sb(0);
        }
        else {
            l->Sb(n);
            n->Sa(l);
            n->Sb(0);
            l = n;
        }
    }
};
extern "C" Wl* DAT_006fe81c;
struct M4bf;
extern "C" void FUN_00517158(M4bf*, int, int, int, int, int);
struct M4bf {
    u8 p0[0x24];
    void* a;
    void Play(int n, int a, int b, int c, bool d) {
        FUN_00517158(this, n, a, b, c, d);
    }
};
struct I3 {
    int x, y, z;
};
struct V3 {
    float x, y, z;
    int* v() {
        return (int*)&x;
    }
    const int* v() const {
        return (const int*)&x;
    }
    bool Z() const {
        return x == 0.0f && y == 0.0f && z == 0.0f;
    }
};
struct Ob { char p[0x18]; void* x18; char p2[0xc]; V3 pos; V3 rot; char q[0xf4 - 0x40]; u32 fl; char r[0x124 - 0xf8]; Nd n; char s[0x138 - 0x12c]; Ob* x138; M4bf* m; char s2[0x158 - 0x140]; u8 st;
    void Play(int n, bool d, int c, int b, int a) { m->Play(n, a, b, c, d); }
    void Mark() { if (!(st & 6)) { DAT_006fe81c->Add(&n); st |= 4; } }
    void SetP(const V3& v) { if (pos.x != v.x || pos.y != v.y || pos.z != v.z) { pos.x = v.x; __schedule_barrier(); ((I3&)pos).y = ((const I3&)v).y; __schedule_barrier(); ((I3&)pos).z = ((const I3&)v).z; __schedule_barrier(); fl |= 7; } if (fl & 7) Mark(); }
    void SetRy(float v) { if (rot.y != v) { rot.y = v; fl |= 0x10; } if (fl & 0x10) Mark(); }
};
struct P : Ob {
    char t0[0x26c - 0x15c];
    V3 v;
    char t1[0x288 - 0x278];
    Ob* x288;
    Ob* x28c;
    bool Z() const {
        return v.x == 0.0f && v.y == 0.0f && v.z == 0.0f;
    }
    bool Mv() const {
        return !Z();
    }
};
extern "C" __weak void FUN_004e42b0(P*);

// --- 0x4E2958: when the move vector was set, runs 4e42b0; if it became zero clears both targets and plays animation 0
extern "C" void FUN_004e2958(P* o) {
    bool m = o->Mv();
    FUN_004e42b0(o);
    if (m && o->Z()) {
        o->x28c = 0;
        o->x288 = 0;
        o->Play(0, true, 0, 2, 0);
    }
}
