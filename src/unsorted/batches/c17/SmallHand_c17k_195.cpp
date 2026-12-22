// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;
struct T {
    int w[0x269];
};
struct M {
    int a;
    void* b;
    s8 n;
    char p[3];
    void* c;
    void* d;
    T* t;
    T* At(int i) {
        return &t[i];
    }
    T* Ac(int i) {
        int k = i * 0x269;
        return (T*)((int*)t + k);
    }
    T* Ab(int i) {
        return i + t;
    }
    T& operator[](int i) {
        return t[i];
    }
};
struct O {
    int a[3];
    T t[2];
    void* p[2];
    int c, d;
    char q[0x1378-0x1364];
    bool on;
};
extern M* DAT_006fd800;
extern "C" void FUN_001238a0(T*);
extern "C" void FUN_00261c5c();
extern "C" void* HeapOfBlock(void*);
extern "C" void FUN_001570d0(void*, void*);
static inline void Fr(void* p) {
    FUN_001570d0(HeapOfBlock(p), p);
}

// --- 0x47434C: shuts the owner down once: destroys the entries of the global manager, frees its four blocks and the manager itself, frees two own blocks and destroys two embedded entries
extern "C" void FUN_0047434c(O* o) {
    if (!o->on) return;
    o->on = false;
    M* m = DAT_006fd800;
    for (int i = 0; i < (u8)m->n; i++) {
        int k = i * 0x269;
        FUN_001238a0((T*)((int*)m->t + k));
    }
    FUN_00261c5c();
    {
        void* q = m->b;
        Fr(q);
    }
    Fr(m->c);
    Fr(m->d);
    Fr(m->t);
    Fr(DAT_006fd800);
    DAT_006fd800 = 0;
    for (u32 i = 0; i < 2; i++) Fr(o->p[i]);
    for (u32 i = 0; i < 2; i++) FUN_001238a0(&o->t[i]);
    o->c = 0;
    o->d = 0;
}
struct C4 {
    u8 r, g, b, a;
    C4() {
    }
    C4(const C4& c) : r(c.r), g(c.g), b(c.b), a(c.a) {
    }
    C4& operator=(const C4& c) {
        r = c.r;
        g = c.g;
        b = c.b;
        a = c.a;
        return *this;
    }
};
struct Obj5142A4 {
    int a, b, c, d;
    C4 e[5];
    int f, g;
    u8 h, i, j, k;
    C4 l;
    int m, n, o, p, q, r, s, t;
    Obj5142A4() {
    }
    Obj5142A4(const Obj5142A4& x);
    Obj5142A4& Set(const Obj5142A4& x);
};
Obj5142A4& Obj5142A4::Set(const Obj5142A4& x) {
    a = x.a;
    b = x.b;
    c = x.c;
    d = x.d;
    e[0] = x.e[0];
    e[1] = x.e[1];
    e[2] = x.e[2];
    e[3] = x.e[3];
    e[4] = x.e[4];
    f = x.f;
    g = x.g;
    h = x.h;
    i = x.i;
    j = x.j;
    k = x.k;
    l = x.l;
    m = x.m;
    n = x.n;
    o = x.o;
    p = x.p;
    q = x.q;
    r = x.r;
    s = x.s;
    t = x.t;
    return *this;
}
