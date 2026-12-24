// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned char u8;
struct Vt {
    void* a[3];
    int (*Is)(void*);
};
template <int N> struct Im {
    Vt* vt;
    int f[N / 4 - 1];
};
template <int N> struct W {
    int f[N / 4];
};
template <int A, int B> struct S2 {
    W<A> a;
    W<B> b;
    inline S2& operator=(const S2& s) {
        a = s.a;
        b = s.b;
        return *this;
    }
};
struct MA {
    float f[12];
    inline MA& operator=(const MA& s) {
        float a = s.f[0], b = s.f[1], c = s.f[2], d = s.f[3], e = s.f[4], g = s.f[5], h = s.f[6], i = s.f[7];
        f[0] = a;
        f[1] = b;
        f[2] = c;
        f[3] = d;
        f[4] = e;
        f[5] = g;
        f[6] = h;
        f[7] = i;
        *(W<16>*)(f + 8) = *(W<16>*)(s.f + 8);
        return *this;
    }
};
#define VT(x) (*(Vt**)&(x))
template <class A> struct Pm {
    A m0;
    A m30;
    Im<0x58> m60;
    Im<0x1c0> mb8;
    Im<0x114> m278;
    Im<0x50> m38c;
    Im<0x274> m3dc;
    S2<32, 20> m650;
    Im<0x5c> m684;
    S2<32, 4> m6e0;
    Im<0x60> m704;
};
typedef MA T0;
struct Q {
    char p[0x18];
    Pm<T0> pm;
    char q[0x788 - 0x18 - sizeof(Pm<T0>)];
    int id, x78c;
    u8 on;
};
struct O {
    char p[0x24];
    Q* q;
    char r[0x90 - 0x28];
    Pm<T0> pm;
};
extern "C" int FUN_004f562c();
extern "C" void FUN_004f5a50(int, int, float, int, int, int);
#define IF(m) if (VT(o->q->pm.m)->Is(&o->q->pm.m))
template <class T> static inline T& Gm(T& s) {
    return s;
}
#define CP(m) IF(m) Gm(o->q->pm.m) = o->pm.m

// --- 0x39B88C: applies the stored effect parameters to the emitter: plays the pending sound, then copies each of eleven parameter blocks whose target reports it is active
extern "C" void FUN_0039b88c(O* o) {
    if (o->q->id) { int a = o->q->id; int b = o->q->x78c; FUN_004f5a50(FUN_004f562c(), a, 1.0f, b, -1, -1); }
    if (!o->q->on) return;
    CP(m0); CP(m30); CP(m60); CP(mb8); CP(m278); CP(m38c); CP(m3dc); CP(m650); CP(m684); CP(m6e0); CP(m704);
}
typedef unsigned int u32;
#define AT(t, p, o) (*(t*)((char*)(p) + (o)))
struct Grp {
    int p[0x19];
    int f64;
};
struct Tg {
    int f0, f4;
    Grp* f8;
};
struct Pa {
    int p[37];
    Tg* f94;
    int p98[2];
    int fa0, fa4, fa8;
};
struct Ob {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vc();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    Pa* f4;
    int f8, fc, f10;
    u8 st;
    int f18;
};
struct Tb {
    int p[5];
    u32 h[3];
};
extern "C" int FUN_0035ef9c(Tg*);
extern "C" void FUN_001257f4(int, int, int);
extern "C" int FUN_0011ed10(u32, int, int, int, int, int, int);
extern "C" void* FUN_0013cc5c(Grp*, u32, int);
extern "C" void FUN_0013cf90(void*, int);
extern "C" int FUN_003cb5d8(char*);
extern "C" const Tb DAT_005e38a0;
#define Pl(o, n) FUN_001257f4(o->f4->fa0, n, 0); FUN_001257f4(o->f4->fa4, n, 0); FUN_001257f4(o->f4->fa8, n, 0)
static inline void Snd_(u32 h, int z, int e) {
    FUN_0011ed10(h, 0, 0, 0, z, z, e);
}
#define Snd(h) Snd_(h, z, e)
static inline void* Fi(Tg* t, u32 h) {
    return FUN_0013cc5c(t->f8, h, t->f8->f64);
}
#define Sh(o, v) for (u32 i = 0; i < 3; i++) FUN_0013cf90(Fi(o->f4->f94, DAT_005e38a0.h[i]), v)
static inline int Rd(Ob* o) {
    return FUN_0035ef9c(o->f4->f94) ;
}

// --- 0x3B7B30: state step of a result panel: waits for the layout, plays the cue on its three animations, shows/hides three nodes, closes
extern "C" void FUN_003b7b30(Ob* o) {
    int z = 0; int e = -1; const Tb* t = (const Tb*)0x5e38a0; u32 id = 0xd5efe388;
    switch (o->st) {
    case 0: break;
    case 1: if (Rd(o)) { Pl(o, 11); Snd(id); o->st = 2; } break;
    case 2: if (Rd(o)) { o->st = 3; o->f18 = z; } break;
    case 3: o->f18 += 60 / (*(int*)0x6fed9c); if (o->f18 >= AT(int, o->f4, 0xd24)) { o->f18 = z; o->st = 4; Pl(o, 10); Snd(id); } break;
    case 4: if (Rd(o)) { Pl(o, 12); Sh(o, 1); Snd(0x76975369); o->st = 5; } break;
    case 5: if (Rd(o)) { Sh(o, 0); o->st = 6; } break;
    case 6: if (FUN_003cb5d8((char*)o->f4 + 0xb9c) != 2) { o->v24(); o->st = z; } break;
    }
}
typedef signed char s8;
struct M72c {
    char p0[8];
    int f8;
};
struct Ga {
    char p[0x33a4];
    int x33a4;
    char q[0x3300 + 0xdc - 0x33a8];
    bool b33dc;
    char r[0x3500 - 0x33dd];
    struct {
        char p[0xe0];
        bool be0;
    }
    t;
};
struct Gb {
    char p[0x90c];
    u8 b90c;
    char q[0x4988 - 0x90d];
    Ga* s;
};
struct Gc {
    u8 b0;
    s8 b1;
    char p[0x32];
    u8 g;
};
extern M72c* DAT_006fd72c;
extern void* DAT_006fef08;
extern Gb* DAT_006fcdf4;
extern Gc DAT_006fcb74;
extern "C" int FUN_00461eb0(M72c* m);
extern "C" void FUN_00461e58(M72c* m, int v);
extern "C" float FUN_005956ac(void* s);
extern "C" void FUN_0051a714(void* s, int v, float f);
extern "C" void FUN_00461b10(M72c* m, int id, int c);
struct O3 {
    char p0[0x24];
    s8 x24;
    char p1[0x4eb0 - 0x25];
    float f4eb0;
    char p4eb4[8];
    int cur;
    int prev;
};
static inline void Fade3(O3* o, int ch, float const& fade) { o->f4eb0 = FUN_005956ac(DAT_006fef08);
    FUN_0051a714(DAT_006fef08, ch, fade); }
static inline void Stop3(O3* o, u32 ch) { FUN_00461e58(DAT_006fd72c, ch);
    Fade3(o, ch, 0.0f); }
static inline bool B2() { if (DAT_006fcdf4) DAT_006fcb74.b1 = DAT_006fcdf4->s->t.be0;  bool rv = DAT_006fcb74.b1;
    return rv; }
static inline void Play3(O3*& o, int id, int c) {
    if (FUN_00461eb0(DAT_006fd72c) && DAT_006fd72c->f8 != id) { Stop3(o, 0);
        o->cur = 0; }
    FUN_00461b10(DAT_006fd72c, id, c);
    int old = o->cur;
    o->cur = id;
    o->prev = old;
}
extern "C" int FUN_0043d668(void*, bool);
extern "C" int FUN_00128c5c(const char*);
extern "C" int __cxa_guard_acquire(void*);
extern "C" void __cxa_guard_release(void*);
extern int DAT_00742a28[9];
extern int* DAT_006fd7e8;
extern char DAT_006fcba8[];
#define H(i, s) DAT_00742a28[i] = FUN_00128c5c("CRI_BGM_FIELD_" s)

// --- 0x43FC84: pick the field BGM id: a forced one through 43d668, else the static table of 9 CRI_BGM_FIELD hashes, and play it (body text is 43fc84's first block in 66099)
extern "C" int FUN_0043fc84(O3* o, bool play, bool force) {
    int c = 0;
    if (B2()) {
        if (DAT_006fd7e8) c = 500;
        int id = FUN_0043d668(o, force);
        do { if (id && play) Play3(o, id, c); } while (0);
        return id;
    }
    int k = o->x24;
    if (!(DAT_006fcb74.g & 1) && __cxa_guard_acquire(DAT_006fcba8)) { H(0, "A");
        H(1, "B");
        H(2, "C");
        H(3, "D");
        H(4, "E");
        H(5, "F");
        H(6, "G");
        H(7, "B");
        H(8, "G");
        __cxa_guard_release(DAT_006fcba8); }
    if (play) Play3(o, DAT_00742a28[k], 0);
    return DAT_00742a28[k];
}
struct Obj2EC714 {
    char p0[0x34];
    u8 b34, b35, b36, b37;
    char p38[0x34];
    Obj2EC714();
    ~Obj2EC714();
    void Reset();
    void SetA(int v);
    void SetB(int v);
    void SetC(int v);
};
struct Obj6D45B0 {
    virtual void V();
    u8 b4;
    void S(u8 v) {
        b4 = v;
    }
    Obj6D45B0() {
        S(0);
    }
};
struct No : Obj6D45B0 {
    int f8, fc;
    virtual void V();
    No(int a, int b)  {
        fc = b;
        f8 = a;
    }
};
struct Bx {
    void* f0;
};
struct G {
    char p0[6];
    u8 b6;
    char p7[9];
    void* f10;
    char p14[0xc];
    void* f20;
    void* f24;
    char p28[0x40];
    void* f48;
    char p6c[0x14];
    Bx* f80;
    char p84[0xc];
    int f90;
};
struct M8 {
    char p[8];
    u8 b8;
};
extern M8 DAT_0079c508;
extern G DAT_006ff0a8;
extern void* DAT_006ffcb0;
extern "C" void FUN_00161730(void*);
extern "C" void FUN_00179fcc(void*, void*, void*, int);
extern "C" void FUN_005581cc();
extern "C" void FUN_002e540c(void*, void*, Obj2EC714*, No*, void*);
extern "C" int FUN_00581e60(void*, void*, int);
extern "C" void FUN_0030d740(void*, int, u8);
extern "C" void StoreByte_35(Obj2EC714*, int);
extern "C" void StoreByte_36(Obj2EC714*, int);

// --- 0x556A40: sends the lobby message with optional text through the network manager (mode 3: direct path); no size entry (0x15c, starts after 556a3c); needs rows StoreByte_35 `strb r1,[r0,#0x35]` (e5c01035) and StoreByte_36 (e5c01036)
extern "C" int FUN_00556a40(int t, int a, int b, int c) { u8 m = DAT_0079c508.b8; if (m == 3 || m == 4) { G* g = &DAT_006ff0a8; if (!g->b6) {
            if (m != 3) { g->f90 = t; Obj2EC714 k; k.Reset(); k.SetA(t); k.SetB(c ? 2 : 1); StoreByte_35(&k, 1); k.SetC(1); StoreByte_36(&k, 1); No n(a, b); FUN_00161730(g->f20); FUN_00179fcc(g->f20, (void*)FUN_005581cc, g->f10, 1); g->b6 = 1; { void* w = g->f24; FUN_002e540c(g->f48, g->f20, &k, &n, w); } }
            else { void* p = DAT_006ffcb0; g->f90 = t; int r = FUN_00581e60(p, g->f80->f0, 0); FUN_0030d740(p, r, t); g->b6 = 1; } return 0; } } return 1; }
struct Mv {
    char p[0x263c];
    bool b3c, b3d, b3e, b3f;
    char q[0x26b8-0x2640];
    float lx, ly;
    char r[0x2de8-0x26c0];
    struct S {
        char p[0x2c];
        float x;
        float y0;
        float y;
    }
    s;
    bool Any() const {
        return b3c || b3d || b3e || b3f;
    }
    bool Go(int neg) const;
};

typedef unsigned short u16;
struct Own {
    virtual void f0();
    virtual void f4();
};
struct Obj {
    u8 p0[0xac];
    Own* fac;
    u8 b0;
};
struct Hdl {
    u8 p0[0x144];
    u16 f144;
};
struct Gl {
    u8 p[0x538];
    u8 b538;
};
extern void* DAT_006fcea0;
extern Gl* DAT_006fd868;
extern "C" void* FUN_00111e04(int v);
extern "C" Own* FUN_0036c5e8(void* a, void* b);
extern "C" Hdl* FUN_0041a3c0(void* g, int v);
extern "C" void FUN_004f2748(Hdl*);
static inline bool Nz(void* p) {
    bool z = p != 0;
    return z;
}
static inline void Rel(Obj* o) { if (o->fac) { o->fac->f4();
        o->fac = 0; } }
static inline void Mk(Obj* o, u8 flag) { u8* const& b = (u8*)o + 0x33400 + 0x2d8;
    b[0x77c] = flag;
    o->fac = FUN_0036c5e8(FUN_00111e04(0), b); }
static inline void Af(Obj* o) { o->b0 = 1;
    Hdl* r = FUN_0041a3c0(DAT_006fcea0, -1); if (Nz(r) && r->f144 == 0) FUN_004f2748(r); DAT_006fd868->b538 |= 1; }
static inline int B1(Obj* o, u8 flag) { int ok = 0;
    Rel(o);
    Mk(o, flag); if (o->fac) { Af(o);
        ok = 1; } return ok; }

// --- 0x3A3EA0
extern "C" int FUN_003a3ea0(Obj* o, u8 flag) {
    return B1(o, flag);
}
struct Vector3 {
    float x;
    float y;
    float z;
    Vector3& operator=(const Vector3& other) {
        x = other.x;
        y = other.y;
        z = other.z;
        return *this;
    }
};
struct Pair8 {
    int first;
    int second;
    Pair8& operator=(const Pair8& other) {
        first = other.first;
        second = other.second;
        return *this;
    }
};
extern "C" Vector3 DAT_00772420;
extern "C" Pair8 DAT_006fec28;
struct Vf {
    float x, y, z;
    Vf& operator=(const Vf& o) {
        x = o.x;
        y = o.y;
        *(int*)&z = *(const int*)&o.z;
        return *this;
    }
};
struct ResetRecord {
    int unknown_00;
    int unknown_04;
    int unknown_08;
    unsigned char unknown_0C;
    unsigned char unknown_0D;
    int unknown_10;
    int unknown_14;
    int unknown_18;
    unsigned char unknown_1C;
    unsigned char unknown_1D;
    unsigned char unknown_1E;
    unsigned char unknown_1F;
    Vf vectors[8];
    Pair8 pairs[8];
    int unknown_C0;
    int unknown_C4;
    int unknown_C8;
    int unknown_CC;
    int unknown_D0;
};
static inline void Part0_402088(ResetRecord* const& record, unsigned int i) {
    record->pairs[i] = DAT_006fec28;
}

// --- 0x402088
extern "C" void FUN_00402088(ResetRecord* record) {
    record->unknown_00 = 0;
    record->unknown_04 = 1;
    record->unknown_08 = 0;
    record->unknown_0C = 0;
    record->unknown_0D = 0;
    record->unknown_10 = 0;
    record->unknown_14 = 0;
    record->unknown_18 = 0;
    record->unknown_1C = 0;
    record->unknown_1D = 0;
    record->unknown_1E = 0xFF;
    record->unknown_1F = 0;
    for (unsigned int i = 0; i < 8; i++) {
        record->vectors[i] = *(const Vf*)&DAT_00772420;
        Part0_402088(record, i);
    }
    record->unknown_C0 = 0;
    record->unknown_C8 = 0;
    record->unknown_C4 = 0;
    record->unknown_CC = 0;
    record->unknown_D0 = 0;
}
struct R42d804 {
    int v;
    int a, b, c;
};
struct O42d804 {
    R42d804* recs;
};
extern "C" void* FUN_00422ef0();
extern "C" int FUN_0058fff4(void* m, int key);
static inline void Part0_42d804(int const& i, int v, O42d804* const& o) {
    if (i != -1) o->recs[i].v = v;
}

// --- 0x42D804
extern "C" void FUN_0042d804(O42d804* o, int key_, int v) {
    int key = key_;
    int i = FUN_0058fff4(FUN_00422ef0(), key);
    do { Part0_42d804(i, v, o); } while (0);
}
template <class T> static inline T Id(T x) {
    return x;
}
typedef struct Sb47782c {
    u8 p0[0x3bdc];
    void* h;
}
Sb47782c;
typedef struct Fl47782c {
    u8 p[0x68];
    u8 multi;
}
Fl47782c;
typedef struct Ob47782c {
    u8 p0[0x3b60];
    Sb47782c* sub[2];
    u8 b3b68;
    u8 p3b69[0x3bdc - 0x3b69];
    void* h3bdc;
}
Ob47782c;
extern "C" void FUN_004904f0(void* h, int v);
extern "C" void FUN_004904c0(void* h, int v);
extern "C" void FUN_00490470(void* h, int v);
extern "C" void FUN_00490490(void* h, int v);
static inline void Part0_47782c(int const& a, int const& b, Ob47782c* o) {
    Fl47782c* f = (Fl47782c*)((u8*)o + 0x3b00);
    if (f->multi) {
        for (u32 i = 0; i < 2; i++) {
            void* h = o->sub[i]->h;
            if (h != 0) {
                if (a && b) FUN_004904f0(h, 1);
                else if (!a && b) FUN_004904c0(h, 1);
                else if (!a && !b) FUN_00490470(h, 1);
                else FUN_00490490(h, 1);
            }
        }
    } else {
        void* const& h = Id(o->h3bdc);
        if (h != 0) {
            if (a && b) FUN_004904f0(h, 1);
            else if (!a && b) FUN_004904c0(h, 1);
            else if (!a && !b) FUN_00490470(h, 1);
            else FUN_00490490(h, 1);
        }
    }
}

// --- 0x47782C
extern "C" void FUN_0047782c(Ob47782c* o, int a, int b) {
    Part0_47782c(a, b, o);
}
struct Ob54f;
typedef struct Gl54f {
    u8 p0[0x2c];
    int f2c;
    Ob54f* f30;
    int f34;
}
Gl54f;
typedef struct Ob54f {
    virtual void a0();
    virtual void a1();
    virtual void a2();
    virtual void a3();
    virtual void a4();
    virtual void a5();
    virtual void a6();
    virtual void a7();
    virtual void a8();
    virtual void a9();
    virtual void a10();
    virtual void a11();
    virtual void a12();
    virtual void a13();
    virtual void a14();
    virtual void a15();
    virtual void a16();
    virtual void a17();
    virtual void a18();
    virtual void a19();
    virtual void a20();
    virtual void a21();
    virtual void a22();
    virtual void a23();
    virtual void a24();
    virtual void a25();
    virtual void a26();
    virtual void a27();
    virtual void a28();
    virtual void a29();
    virtual void a30();
    virtual void a31();
    virtual void a32();
    virtual void a33();
    virtual void a34();
    virtual void a35();
    virtual void a36();
    virtual void a37();
    virtual void a38();
    virtual void a39();
    virtual void a40(int x, int y);
    virtual void a41(int x);
    u8 p0[0xac - 4];
    u8 b0ac;
    u8 p1[0x164 - 0xad];
    void (Ob54f::*cb)();
    u8 p2[0x1a9 - 0x16c];
    u8 b1a9;
    u8 b1aa;
}
Ob54f;
extern "C" Gl54f DAT_006fe8e4;
static inline void Part0_54fca4(Ob54f* o, Ob54f*& b) {
    int c = DAT_006fe8e4.f34;
    int a; a = DAT_006fe8e4.f2c;
    if (o->b1aa) {
        o->a41(o->b1a9);
        o->b1aa = 0;
        return;
    }
    if (o->b1a9) {
        if (c == 0 && (a == 0 || b == 0 || b->b1aa != 0)) {
            o->a40(o->b1a9, 0);
            o->b1a9 = 0;
            return;
        }
        o->b1a9 = 0;
    }
    if (o->b0ac == 2 || o->b0ac == 3) {
        if (b != o) o->a41(4);
    }
}
static inline void Part1_54fca4(Ob54f* const& o) {
    (o->*(o->cb))();
    Ob54f* b = DAT_006fe8e4.f30;
    Part0_54fca4(o, b);
}

// --- 0x54FCA4
extern "C" void FUN_0054fca4(Ob54f* o) {
    Part1_54fca4(o);
}
extern "C" char* FUN_0040a2f0(void*, int, int);
extern "C" char* __aeabi_vec_ctor_nocookie_nodtor(void*, void*, int, int);
extern "C" char DAT_006dc974[];
extern "C" void FUN_00422eb4();
extern "C" void FUN_00419f00();
extern "C" void FUN_00419f4c();
extern "C" void FUN_00117b7c();
extern "C" char* FUN_00516fdc(char*);
extern "C" char* Nop_Call(char*);
extern "C" void __aeabi_memclr4(void*, u32);
#define I(p, o) AT(int, p, o)
#define VEC(p, f, s, n) __aeabi_vec_ctor_nocookie_nodtor(p, (void*)f, s, n)
static inline char* Rs(char* p) {
    return p - 0x2308;
}

// --- 0x42FB98
extern "C" char* FUN_0042fb98(void* self, int a, int b, int c) {
    char* p = FUN_0040a2f0(self, a, c);
    AT(char*, p, 0) = DAT_006dc974;
    p = VEC(p + 0x2f0, FUN_00422eb4, 0x2e0, 3);
    I(p, 0xafc) = 0;
    I(p, 0xaf8) = b;
    I(p, 0xb00) = 0;
    I(p, 0xb04) = 0;
    AT(u8, p, 0xb08) = 0;
    p = VEC(p + 0xbf0, FUN_00419f00, 0x10, 0x11);
    p = VEC(p + 0x110, FUN_00419f4c, 0x10, 0x10);
    p = Nop_Call(p + 0x240);
    p = Nop_Call(p + 4);
    p = Nop_Call(p + 4);
    p = Nop_Call(p + 4);
    p = Nop_Call(p + 4);
    p = Nop_Call(p + 4);
    p = Nop_Call(p + 4);
    I(p, 0xf0) = 0;
    I(p, 0xf4) = 0;
    I(p, 0xf8) = 0;
    I(p, 0xfc) = 0;
    I(p, 0x100) = 0;
    I(p, 0x104) = 0;
    I(p, 0x108) = 0;
    I(p, 0x10c) = 0;
    I(p, 0x110) = 0;
    I(p, 0x114) = 0;
    I(p, 0x118) = 0;
    I(p, 0x11c) = 0;
    I(p, 0x120) = 0;
    AT(u8, p, 0xec) = 0;
    AT(u8, p, 0xed) = 0;
    p = VEC(p + 0x204, FUN_00419f00, 0x10, 0x11);
    p = VEC(p + 0x110, FUN_00419f4c, 0x10, 0x10);
    p += 0x190;
    I(p, 0) = 0;
    AT(u8, p, 4) = 0;
    AT(u8, p, 5) = 0;
    AT(u8, p, 6) = 0;
    AT(u8, p, 7) = 0;
    p = FUN_00516fdc(p + 8);
    p = FUN_00516fdc(p + 0x4a4);
    I(p, 0x2c4) = 0;
    AT(u8, p, 0x2c8) = 0;
    p = VEC(p + 0x3f4, FUN_00117b7c, 0x128, 2);
    AT(u8, p, 0x250) = 1;
    p = VEC(p + 0x37c, FUN_00117b7c, 0x128, 2);
    I(p, 0x250) = 0; __memory_changed();
    char* o = Rs(p);
    I(o, 0x255c) = 0;
    AT(u8, o, 0x2d8) = 0;
    AT(u8, o, 0x2d9) = 0;
    AT(u16, o, 0x2da) = 0;
    AT(u16, o, 0x2dc) = 0;
    I(o, 0x2e0) = 0;
    I(o, 0x2e4) = 0;
    I(o, 0xb94) = 0;
    __aeabi_memclr4(o + 0x2f0, 0x8a0);
    I(o, 0xb90) = 0;
    __aeabi_memclr4(o + 0x1384, 0x2e0);
    __aeabi_memclr4(o + 0x1664, 0x88);
    I(o, 0xdfc) = 0;
    I(o, 0xe04) = 0;
    I(o, 0xe0c) = 0;
    I(o, 0xe00) = 0;
    I(o, 0xe08) = 0;
    I(o, 0xe10) = 0; return o;
}
struct K {
    char p[0x40];
    int k;
};
struct A43 {
    char p0[0x14];
    K* x;
};
struct S13b {
    char p0[0x14];
    const void* f14;
};
struct G43 {
    char p0[0x734];
    char buf[0x2b4];
    char q[0x34];
    u8 b1c, b1d;
    char z[2];
    int fa20, fa24, fa28;
    A43* fa2c;
    void S1c(u8 v) {
        b1c = v;
    }
    void S1d(u8 v) {
        b1d = v;
    }
};
extern G43* DAT_006fced8;
extern "C" S13b* FUN_0013b44c();
extern "C" void FUN_00177ff8(void*, const void*, int);
extern "C" void FUN_00431de4(A43*, int);
extern void* DAT_006fde94;
extern void* DAT_006fdcac;

// --- 0x430B34
extern "C" void FUN_00430b34(A43* a, int b, int c) { if (DAT_006fde94 == 0) { if (DAT_006fdcac == 0) return; int k = a->x->k; if (k == 0x3fb65ee1) goto go; switch (k) { case (int)0x8d6d8c21: goto go; } return; } go:
    G43* g = DAT_006fced8; if (g->b1c) return; g->fa20 = 0;
    S13b* s = FUN_0013b44c(); if (s->f14) FUN_00177ff8(g->buf, s->f14, 0x2b4);
    { u8 z = 0;
        DAT_006fced8->S1c(1);
        DAT_006fced8->fa28 = c;
        DAT_006fced8->fa24 = b;
        DAT_006fced8->S1d(z);
        DAT_006fced8->fa2c = a;
        FUN_00431de4(a, z); } }
