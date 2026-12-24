// armcc: 4.1
// Game functions matched by hand (batch c17u, 2026-12-22, armcc 4.1).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
template <class T> static inline const T& IdR(const T& x) {
    return x;
}
template <class T> static inline T Id(T x) {
    return x;
}
struct S2 {
    int w[2];
};
struct Bits {
    u32 st : 3;
    u32 fl : 1;
    u32 rest : 28;
};
struct E {
    S2 id;
    char ext[4];
    char n0[8];
    char n1[8];
    u32 st;
    int t;
};
struct O {
    int a;
    u8 k;
    int l0;
    E* e;
    int g;
    u8 dirty;
    int h;
    u8* job;
    u8 busy;
    int pad;
};
struct Nm {
    char c[80];
};
extern "C" int FUN_005743f8(u8*);
extern "C" int FUN_0057454c(u8*);
extern "C" void* FUN_00578e9c(void*);
extern "C" int FUN_00578d94(void*, int, void*, int);
extern "C" int FUN_00598434(O*, void*);
extern "C" int FUN_00598bcc(void*, int, int);
extern "C" int FUN_0059838c(u8*, void*);
extern "C" void FUN_005748e8(O*, int);
extern "C" void FUN_00576798(void*);
extern "C" void FUN_0057dcc4(void*, u16*);
extern "C" int FUN_00599124(void*);
extern "C" int FUN_00599318(void*, u16*, int);
extern "C" int FUN_00599250(void*, u16*, int);
extern "C" int FUN_0059907c(void*, u16*, int);
extern "C" void FUN_00578914(char*, int, u16*);
extern "C" void* Nop_Call(void*);
struct K {
    u8 b0;
    int p;
    S2 id;
    int t, t1;
    u8 b18;
    int pad;
    K() {
        FUN_00578e9c(this);
    }
    ~K() {
        Nop_Call(this);
    }
};
inline void Up(u16* d, const char* s, int n) { int i = 0; do { int c = s[i]; if (!c) break; if ((u32)(c - 0x61) <= 0x19) c -= 0x20; d[i] = (s8)c;
        i++; } while (!(i >= n)); d[i] = 0; }
inline int Kind(E* e) { u16 b[5];
    Up(b, e->ext, 4);
    Nm x;
    FUN_00576798(&x);
    FUN_0057dcc4(&x, b); return FUN_00599124(&x); }
inline bool Is1(int k) {
    {
        u8 rv = k == 1;
        return rv;
    }
}
inline int Poll(u8* j) {
    return FUN_0057454c(j);
}
inline bool Chk(u8* j) {
    return FUN_0059838c(j, 0) != 0;
}
inline int Find(O* o) {
    return FUN_00598bcc(&o->l0, 0, -1);
}
inline u32 St(E* e) {
    return e->st & 7;
}
enum T1 {
    t0, t1, t2, t7 = 7
    };
inline void Sf(u32* p, const u32& on) {
    if (on) *p |= 8;
    else *p &= ~8;
}
inline void Set(E* e) { ((Bits*)&e->st)->st = 2;
    Sf(&e->st, 1); }

// --- 0x574CC4: polls the running transfer job; when it is done looks the received key up in the entry table, fills the entry (names, extension) or adds a new one, and marks the table dirty
extern "C" void FUN_00574cc4(O* o_) {
    O* o = o_; bool z; u8* j; int r;
    z = o->busy;
    j = o->job; if (!z) { r = Poll(j); if (r == 0) goto F; if (r != 1) return; if (!Chk(o->job)) return; if (Find(o) >= 0) { o->busy = 1; return; } goto F; } r = FUN_005743f8(j); if (r == 0) { if (Find(o) >= 0) { o->busy = 0; return; } goto F; } if (r == 1) { { void* q = o->job + 0x10;
            K k; if (FUN_00578d94(&k, o->k, q, 0)) { E* e;
                int i = FUN_00598434(o, q);
                int five = 5; if (i >= 0) { e = &o->e[i]; if (St(e) == 2) { if (Is1(Id(Kind(e)))) { u16 b[10];
                            FUN_00599318(q, b, five);
                            FUN_00578914(e->ext, 4, b); goto G; } } } else { i = Find(o); if (!(i < 0)) { e = &o->e[i];
                        { u16 a[10];
                            FUN_00599250(q, a, IdR(9));
                            FUN_00578914(e->n1, 8, a);
                            u16 b[10];
                            FUN_0059907c(q, b, IdR(9));
                            FUN_00578914(e->n0, 8, b);
                            u16 c[10];
                            FUN_00599318(q, c, five);
                            FUN_00578914(e->ext, 4, c); } Set(e); G: e->id = k.id;
                        e->t = k.t;
                        o->dirty = 1; } } } } return; } return; F: FUN_005748e8(o, 0); }
