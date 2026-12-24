// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned short u16;
struct Rc {
    int z[4];
    int x10;
    int q[4];
    int id[3];
    char r[0x54 - 0x30];
};
struct O {
    char p[0xa8];
    Rc e[1];
};
struct L;
struct G {
    char p[0x304];
    L* l;
};
extern "C" G* FUN_00422ef0();
extern "C" int FUN_00590a70(G*, int, int);
extern "C" void FUN_00411220(L*, int);
extern "C" u32 FUN_0056b2c0(void*);
extern "C" int* FUN_0058a4e4(L*, int);
extern int DAT_00771588;
extern "C" int LoadWord_40(void*);
extern "C" L* LoadWord_304(void*);
static inline u16 Rnd() {
    return FUN_0056b2c0(&DAT_00771588);
}
static inline int HasA(u32 const& c, int* p, Rc* const& r) {
    u32 j;
    for (j = 0; j < c; j++) {
        if (r->id[j] == *p) return true;
    }
    return false;
}
static inline bool H0(Rc* r, u32 c, int* p) {
    if (c == 0) return false;
    return HasA(c, p, r);
}
static inline u32 Body_46e214(O* o, u32 n, int ix, u32 pct) {
    Rc* e = o->e;
    G* g = FUN_00422ef0();
    Rc* r = e + ix;
    u32 c = 0;
    if (r->id[0]) c++;
    if (r->id[1]) c++;
    if (r->id[2]) c++;
    L* l = LoadWord_304(FUN_00422ef0());
    FUN_00411220(l, FUN_00590a70(g, r->x10, -1));
    u32 cnt = LoadWord_40(l);
    for (u32 i = 0; i < cnt; i++) {
        if (n <= c) break;
        if (pct && Rnd() % 100 > pct) continue;
        int* p = FUN_0058a4e4(l, i);
        if (!H0(r, c, p)) {
            r->id[c] = *p;
        }
        ++c;
    }
    if (c < n && c < cnt) {
        c = 0;
        for (u32 k = 0; k < 3; k++) {
            if (r->id[k]) {
                c++;
                continue;
            }
            for (u32 i = 0; i < cnt; i++) {
                int* p = FUN_0058a4e4(l, i);
                if (!HasA(c, p, r)) {
                    c++;
                    r->id[k] = *p;
                    break;
                }
            }
        }
    }
    return c;
}

// --- 0x46E214: fills up to three free id slots of a record with random entries of a list (each kept with the given percentage, no doubles); when too few were found fills the rest in list order, returns the number of used slots
extern "C" u32 FUN_0046e214(O* o, int ix, u32 n, u32 pct) {
    return Body_46e214(o, n, ix, pct);
}
typedef unsigned char u8;
typedef unsigned char u8;
struct T {
    char p[0xc78];
    u32 fl;
    char q[0xda4 - 0xc7c];
    u8 b;
};
struct Ob {
    char p[0x404];
    int m404;
    char q[0x4988 - 0x408];
    T* t;
};
static inline T* Tp(Ob* const& o) {
    u32 at = 0x4988;
    return *(T**)(at + (u32)o);
}

// --- 0x46EB44: tells whether the unit counts as busy: a state bit, or the flag 0x20000 together with a pending value
extern "C" int FUN_0046eb44(Ob* o) {
    T* const t = Tp(o);
    if (t->b & 0x40) { one: return 1; } int v; if (t->fl & 0x20000) { v = o->m404; if (v) goto one; } else v = 0; return v;
}
struct N;
extern "C" N* FUN_0054cd80(void*, int, int);
extern "C" N* FUN_0013c9dc(N*, u32);
extern "C" void* FUN_0054cd88(N*, int, int);
extern "C" void FUN_0013cc0c(void*, int, int, int, void*);
extern "C" void FUN_005415b8(void*);
extern void* DAT_006fe9b8;
struct N {
    char p[0x64];
    int x64;
    char q[0x38c];
    u32 a, b;
    u32 Cnt() const {
        return a * b;
    }
    inline void* At(u32 i);
};
static inline void* Gg(N* k) {
    return FUN_0054cd88(k, 0xc, k->x64);
}
inline void* N::At(u32 i) {
    N* k = FUN_0013c9dc(this, i);
    return FUN_0054cd88(k, 0xc, k->x64);
}
static inline N* Get(void* o, int k) {
    N* e = FUN_0054cd80(o, k, -1);
    return e;
}
static inline void One(u32 const& n, u32 const& i, int* a, N* const& e) {
    void* x = Gg(FUN_0013c9dc(e, i));
    if (i < n) FUN_0013cc0c(x, a[i], 1, 0, DAT_006fe9b8);
    else FUN_005415b8(x);
}

// --- 0x3EA5A4: sets the values of the list's cells: the first n get the given numbers, the rest are cleared
extern "C" void FUN_003ea5a4(void* o, int* a, u32 n) {
    N* e = Get(o, 10);
    int c = e->Cnt();
    for (u32 i = 0; i < c; i++) {
        One(n, i, a, e);
    }
}
