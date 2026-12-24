// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
template <class T> static inline const T& IdR(const T& x) {
    return x;
}
typedef unsigned int u32;
typedef unsigned char u8;
struct Tb {
    int a;
    void* x4;
    int c;
};
struct Vo {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void va();
    virtual void vb();
    virtual void vc();
    virtual void vd();
    virtual void Show(int on);
};
extern "C" void FUN_0038dfc0(void*, int, int);
extern "C" void FUN_005398e8(void*);
extern "C" void FUN_003006c8(void*);
extern "C" void FUN_0039c770(void*, u32);
extern "C" void FUN_0039c8fc(void*);
extern "C" char* _ZN9Sub51F7E8D2Ev(void*);
extern "C" char* FUN_0039cc60(void*);
extern "C" char* Nop_Call(void*);
struct Sl {
    u8 b0, b1;
    int x4;
    char p[0x10];
    Vo* v;
    char q[8];
};
struct O {
    char p0[0xaf0];
    void* h[4];
    char p1[0x60b8 - 0xb00];
    Tb* tb;
    void* bc;
    char p2[0x61c0 - 0x60c0];
    Sl s[14];
    u32 n;
};
static inline void Clr(O* const& o, const u32& i, int z) { O* e = (O*)((char*)o + i * 0x24);
    e->s[0].b0 = z;
    e->s[0].b1 = z;
    e->s[0].x4 = z; if (e->s[0].v) { e->s[0].v->Show(0);
        FUN_005398e8(e->s[0].v);
        e->s[0].v = (Vo*)z; } }
static inline void* Gt(O* o, int k) {
    int f = 4 + k * 12;
    return *(void**)((char*)o->tb + f);
}
static inline void Fr(void* p) {
    if (p) FUN_005398e8(p);
}
static inline void Dl(void* p) { __nop();
    FUN_003006c8(p); }
static inline void F9(void* p) { void* q = p;
    __nop();
    FUN_0039c8fc(q); }
static inline char* Dt(void* p) {
    __nop();
    return _ZN9Sub51F7E8D2Ev(p);
}
static inline void Clear(O* const& o) { const int& z = 0; for (u32 i = 0; i < o->n; i++) { FUN_0038dfc0(IdR(Gt(o, 0x10e + i)), 0, 0);
        Clr(o, i, z); } o->n = z; }
static inline void Part0_39cadc(O* o) {
    Clear(o);
    Fr(o->h[0]);
    Fr(o->h[1]);
    Fr(o->h[2]);
    Fr(o->h[3]);
    Dl(o->tb);
}
static inline void Part1_39cadc(char*& m) {
    FUN_0039c770(m, 0xffffffff);
    F9(m);
    m = Dt(m + 0x74) - 0x10;
    __nop();
    m = FUN_0039cc60(m) - 0x10;
}
static inline char* Part2_39cadc(O* q) {
    O* o = q;
    Part0_39cadc(o);
    Dl(o->bc);
    char* m = Nop_Call((char*)&*o + 0x711c) - 0x2b4;
    __nop();
    m = Nop_Call(m) - 0x6368;
    m = Nop_Call(m) - 0xb00;
    Part1_39cadc(m);
    __nop();
    m = FUN_0039cc60(m) - 0x10;
    __nop();
    m = FUN_0039cc60(m) - 0x10;
    __nop();
    m = FUN_0039cc60(m) - 0x10;
    __nop();
    m = FUN_0039cc60(m) - 0x14;
    __nop();
    m = FUN_0039cc60(m) - 0x10; return FUN_0039cc60(m);
}

// --- 0x39CADC
extern "C" char* FUN_0039cadc(O* q) { return Part2_39cadc(q);
}
