// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
extern "C" int FUN_00303144(const char*, const char*);
struct Ev {
    char p[0x1b0];
    char name[1];
    bool Is(const char* s) const {
        return FUN_00303144(name, s) == 0;
    }
};
extern char* DAT_006fd7e8;
extern char DAT_00771588[];
extern "C" void FUN_003c467c(void*);
extern "C" u32 FUN_0056b2c0(void*);
extern "C" u32 FUN_00402d88();
extern "C" void FUN_00504750(void*, const void*);
extern "C" int FUN_0011ed10(u32, int, int, int, int, int, int);
extern "C" void FUN_003f49f0(void*, bool);
struct K {
    u8 k;
    u32 a, b, c;
};
static inline u32 Rd(char* const& g, const int& f) {
    return *(u32*)((char*)f + (u32)g);
}
#define RD(g, f) Rd(g, f)
static inline void Sa(K& t, u32 h, char* const& g, const int& f) {
    int k = f;
    t.a = h;
    u32 v = *(u32*)((char*)k + (u32)g);
    t.b = v == 0xffffffff ? FUN_00402d88() : v;
}
static inline u32 Mc(char* const& g) {
    u32 c = 0x4ee8;
    if (RD(g, 0x2238) < c) c = RD(g, 0x2238);
    if (RD(g, 0x2464) < c) c = RD(g, 0x2464);
    return c;
}

// --- 0x3A933C: passes the resolved character key and the current value at 0x27c8 to the message call
extern "C" int FUN_003a933c(char* o, Ev* e, int m) {
    if (m == 0) {
        if (e->Is("decide")) {
            char* g = DAT_006fd7e8;
            {
                K t;
                t.k = 1;
                Sa(t, FUN_0056b2c0(DAT_00771588), g, 0x27c8);
                t.c = Mc(g);
                FUN_00504750(g, &t);
            }
            FUN_0011ed10(0x78492f3, 0, 0, 0, 0, 0, -1);
            FUN_003f49f0(o, 0);
            return 0;
        }
        if (e->Is("back")) FUN_003c467c(o + 0x88);
    }
    return 1;
}
struct V3 {
    float x, y, z;
    void Z() {
        x = y = z = 0.0f;
    }
};
struct O {
    int a[9];
    int f24;
    float f28, f2c;
    int f30, f34, f38;
    V3 v[5];
    int f78;
    float f7c, f80, f84, f88;
    bool b8c;
    int f90, f94, f98, f9c;
    struct {
        int a, b;
    }
    pr;
    int fa8, fac, fb0, fb4, fb8;
    char p[0xec-0xbc];
    bool bec, bed;
    char q[6];
    bool bf4;
    char q2[3];
    int f8;
    bool bfc, bfd, bfe;
    int f100;
    char q3[0x110-0x104];
    int f110;
};
extern int DAT_006fecdc;
extern void* DAT_006fcdf4;
extern volatile int DAT_006fed9c;
extern "C" int FUN_0058a1ac(void*);

// --- 0x43A964: constructor of a scene object: stores its arguments, clears timers, flags and five vectors, and works out two waiting times from the frame rate setting
extern "C" O* FUN_0043a964(O* o, int a, int b, int c) {
    o->f30 = b;
    o->f38 = c;
    o->f24 = 0;
    o->f78 = 0;
    o->f7c = 0.0f;
    o->bec = false;
    o->bed = false;
    o->f34 = 0;
    o->bf4 = false;
    o->bfd = false;
    o->bfe = false;
    o->f2c = 0.0f;
    o->f28 = 0.0f;
    o->b8c = false;
    o->f84 = 0.0f;
    o->f88 = 0.0f;
    o->f80 = 20.0f;
    o->f90 = 0;
    o->bfc = false;
    o->f100 = 0;
    o->f8 = a;
    o->f110 = 0;
    if (!a) o->f8 = DAT_006fecdc;
    for (int i = 0; i < 9; i++) o->a[i] = 0;
    int r = FUN_0058a1ac(DAT_006fcdf4);
    o->f94 = 0;
    o->f98 = 0;
    o->fa8 = 0;
    o->fac = 0;
    o->fb0 = 0;
    o->fb4 = 0;
    o->fb8 = 0;
    o->f9c = 600u / (u32)(60 / DAT_006fed9c);
    int k = 600u / (u32)(60 / DAT_006fed9c);
    o->pr.a = k;
    o->pr.b = r;
    o->v[0].Z();
    o->v[1].Z();
    o->v[2].Z();
    o->v[3].Z();
    o->v[4].Z();
    return o;
}
struct Id {
    int v;
};
struct U {
    char p[0x3b08];
    Id i;
    Id gi() {
        return i;
    }
    int f() {
        return gi().v;
    }
};
struct M {
    u8 p[0x18];
    void* pool;
    int z;
    int st;
    u8 res;
    inline void St(int v);
    inline void Rs(int v);
    inline void Fin(int s, int r);
};
extern void* DAT_006fbf7c;
extern void* DAT_006fbeec;
extern "C" void FUN_004de30c(M*);
extern "C" u32 FUN_004e0108(M*);
extern "C" int FUN_004e11d8(M*);
extern "C" void FUN_004de2e4(M*, int, int, int);
extern "C" U* FUN_004df924(M*, int);
extern "C" void FUN_004df5a0(void*, U*, int);
extern "C" int FUN_0011eb10(int);
extern "C" void FUN_004df070(void*, int, int, int, int, int, int, int, int);
extern "C" void FUN_004df878(void*, int, int);
extern "C" int FUN_004ddd48(M*, int);
extern "C" void FUN_004de344(M*);
extern "C" void FUN_004e1658(void*);
extern "C" void FUN_004a928c(void*);
extern "C" int FUN_004dde08(M*, int);
extern "C" int FUN_004ddf88(M*);
extern "C" int FUN_00594030(void*);
extern "C" int FUN_004ddf20(M*);
extern "C" void* LoadWord_18(M*);
inline void M::St(int v) {
    st = v;
}
inline void M::Rs(int v) {
    res = v;
}
inline void M::Fin(int s, int r) {
    st = s;
    res = r;
}
static inline void First(M* m) {
    int n = FUN_004e0108(m);
    FUN_004de2e4(m, FUN_004e11d8(m), n, 1);
    m->st = 1;
    int last = 0;
    for (u32 i = 0; i < FUN_004e0108(m); i++) {
        U* u = FUN_004df924(m, i);
        FUN_004df5a0(LoadWord_18(m), u, 0);
        last = FUN_004df924(m, i)->f();
    }
    int s = FUN_0011eb10(last);
    int n2 = FUN_004e0108(m);
    int a = FUN_004e11d8(m);
    FUN_004df070(LoadWord_18(m), a, n2, s, 0, 0, 0, 0, 0);
    int n3 = FUN_004e0108(m);
    int b = FUN_004e11d8(m);
    FUN_004df878(LoadWord_18(m), b, n3);
}

// --- 0x4DAC10: menu state machine update (extern-linkage inline setters keep the store order, no barrier needed)
extern "C" void FUN_004dac10(M* m) {
    int next;
    FUN_004de30c(m);
    void*& glob = DAT_006fbf7c;
    switch (m->st) {
    case 0: First(m);
        return;
    case 1: if (!FUN_004ddd48(m, 0x1e)) return;
        FUN_004de344(m);
        FUN_004a928c(glob);
        FUN_004e1658(LoadWord_18(m));
        next = 2;
        goto set;
    case 2: if (!FUN_004dde08(m, 1)) return;
        next = 3;
        goto set;
    case 3: if (!FUN_004ddf88(m)) return;
        next = 4;
        set: m->st = next;
        return;
    case 4: if (!FUN_00594030(DAT_006fbeec)) {
            m->St(5);
            m->Rs(2);
        }
        return;
    case 5: if (FUN_004ddf20(m)) m->st = 6;
        return;
    case 6: {
            int v = 3;
            m->res = v;
        }
        next = 0;
        goto set;
    }
}
struct N {
    N* prev;
    N* next;
    char d[0x9c];
};
struct L {
    N* head;
    N* tail;
};
struct E {
    int k;
    N* v;
};
struct T {
    E* e;
    int n;
};
extern T DAT_00762e90;
extern L DAT_006fe528;
extern "C" void __aeabi_memclr4(void*, unsigned);
static inline N* Find(T* t, int k) {
    if (k != 0 && k != -1) {
        int i = (t->n - 1) & k;
        if (t->e[i].k == k) return t->e[i].v;
    }
    return 0;
}
static inline void LDel(L* l, N* o) {
    for (N* n = l->head; n; n = n->next) {
        if (n == o) {
            N* a = o->prev;
            if (a) a->next = o->next;
            else l->head = o->next;
            N* b = o->next;
            if (b) b->prev = o->prev;
            else l->tail = o->prev;
            break;
        }
    }
}
static inline void Del(T* t, int k, int z) {
    if (k != 0 && k != -1) {
        int i = (t->n - 1) & k;
        E* e = &t->e[i];
        if (e->k == k) e->k = z;
    }
}

// --- 0x408210: release an object by handle: look it up, unlink it from the list, clear it, free the handle slot
extern "C" void FUN_00408210(int k) {
    N* const& p = Find(&DAT_00762e90, k);
    const int& z = 0;
    LDel(&DAT_006fe528, p);
    __aeabi_memclr4(p, 0xa4);
    Del(&DAT_00762e90, k, z);
}
