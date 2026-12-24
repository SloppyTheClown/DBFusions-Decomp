// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
struct O;
struct Vb {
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
    virtual void f38(int);
};
struct Nd : Vb {
    int p4;
    Nd* x8;
    int pc[(0x64 - 12) / 4];
    int x64;
};
struct Rc {
    int a, b, c, xc;
};
struct Ls {
    int x0, sel, n;
    inline int Cnt() {
        return n;
    }
    inline void Sel(int i) {
        sel = i;
    }
};
struct G1 {
    char p[0x4714];
    Ls l;
};
struct St {
    u8 a;
    int b, c, d;
    inline void Z() {
        a = 0;
        c = 0;
        b = 0;
        d = -1;
    }
};
static inline void Zs(St* s) {
    s->a = 0;
    s->c = 0;
    s->b = 0;
    s->d = -1;
}
struct S2 {
    int x0;
    St s;
    u8 f;
};
struct O {
    char p0[0x34];
    int id;
    char p1[0x88 - 0x38];
    int x88, x8c;
    char x90[0x4b64 - 0x90];
    int x4b64;
    St s;
    u8 f;
};
struct Q4 {
    char q[0x39c];
    int a, b;
};
struct P4 {
    char p[0x3000];
    Q4 q4;
};
struct G3 {
    char p[0x4988];
    P4* x;
};
extern "C" int LoadWord_08(const void*);
extern "C" void StoreWord_04(void*, int);
extern "C" G1* DAT_006fd7e8;
extern "C" int DAT_006fe9b8;
extern "C" G3* DAT_006fcdf4;
extern "C" int FUN_004f562c();
extern "C" int FUN_00594b4c(int);
extern "C" void FUN_004f5a50(int, int, float, int, int, int);
extern "C" void FUN_004f563c(int, int, float, int, int, int);
extern "C" int FUN_004f7a80(const char*);
extern "C" void FUN_004f8000(const char*, int);
extern "C" Nd* FUN_003f2f10(O*, int);
extern "C" int FUN_0013cc54(Nd*, int, int);
extern "C" Nd* FUN_0054cd80(Nd*, int, int);
extern "C" void FUN_003ea0e0(Nd*, Nd*, int, int);
extern "C" Rc* FUN_00505564(Ls*, u32);
extern "C" Nd* FUN_0013c9dc(Nd*, u32);
extern "C" Nd* FUN_0054cd88(Nd*, int, int);
extern "C" void FUN_0013cc0c(Nd*, int, int, int, int);
extern "C" Nd* FUN_0013cc5c(Nd*, int, int);
extern "C" int FUN_00505a84(Ls*, Rc*);
extern "C" int FUN_0054f254(Nd*, const char*, int);
extern "C" int FUN_00374d18(void*);
extern "C" void FUN_003eb5f8(Nd*, int, int, int, int, int);
extern "C" void FUN_003f2a54(O*, int, void*, int);
static inline int Cur() {
    return FUN_00594b4c(FUN_004f562c());
}
static inline void Play(int k, int t) {
    FUN_004f5a50(FUN_004f562c(), k, 1.0f, t, -1, -1);
}
static inline void Pla2(int k, int t) {
    __nop();
    FUN_004f563c(FUN_004f562c(), k, 1.0f, t, -1, -1);
}
static inline bool Has(const char* s) {
    return FUN_004f7a80(s) != -1;
}
static inline void Bg(int k) {
    if (k == (int)0xb6f5052b || k == -1) {
        Pla2(0x9d58da6e, 500);
        return;
    }
    if (Cur() == (int)0x9d58da6e) return;
    Play(0x9d58da6e, 500);
}
static inline Ls* L() {
    return &DAT_006fd7e8->l;
}

// --- 0x384F38: sets up the common menu screen: plays its music, loads the common sound bank, fills the list items from the global list, creates the background node and starts the first state
extern "C" void FUN_00384f38(O* o) {
    Bg(o->id); if (!Has("sound/comm.acb")) FUN_004f8000("sound/comm.acb", 1);
    { Ls* l = L(); Nd* c = FUN_003f2f10(o, 0x9c923779); StoreWord_04(l, -1); o->x88 = FUN_0013cc54(c, 0x80caec45, -1); }
    { Ls* l = L(); Nd* c = FUN_003f2f10(o, 0x895f72a4); Nd* s = FUN_0054cd80(c, 10, -1); u32 n = LoadWord_08(l); FUN_003ea0e0(c, s, 1, n);
        for (u32 i = 0; i < n; i++) { Rc* r = FUN_00505564(l, i); Nd* d = FUN_0013c9dc(s, i); FUN_0013cc0c(FUN_0054cd88(d, 0xc, d->x64), r->xc, 1, 0, DAT_006fe9b8); Nd* y = FUN_0013cc5c(d, 0xc35d27f4, d->x64); y->f38(FUN_00505a84(l, r)); } }
    { Nd* e = FUN_003f2f10(o, 0x1ed91fca)->x8; e->f38(0); }
    { Nd* c = FUN_003f2f10(o, 0x895f72a4); o->x8c = FUN_0054f254(c, "short_x", -1); FUN_003eb5f8(c, FUN_00374d18(o->x90), 0, 2, 2, 1); }
    if (o->id == -1) { P4* p = DAT_006fcdf4->x; p->q4.a = p->q4.b;
        S2* t = (S2*)&o->x4b64; Zs(&t->s); o->f = 1; FUN_003f2a54(o, 0xb167ff2c, t, 1); }
}
#define AT(T, o, n) (*(T*)((char*)(o) + (n)))
extern "C" void* __aeabi_vec_ctor_nocookie_nodtor(void* p, void* f, int size, int n);
extern "C" void __aeabi_memclr4(void* p, u32 n);
extern "C" void FUN_00382ee4();
extern "C" char* FUN_0039070c(void* o);
extern int DAT_006dc510;
typedef void (*NopF)(void*, void*, int);
static inline void Part0_38aca4(char* r, char*& e, char* m) {
    AT(int, m, 0x3e4) = 0;
    e = r;
}

// --- 0x38ACA4
extern "C" char* FUN_0038aca4(char* o, int a) { AT(int, o, 0) = a;
    char* m; m = (char*)__aeabi_vec_ctor_nocookie_nodtor(o + 4, (void*)FUN_00382ee4, 0x7c, 8);
    AT(int, m, 0x3e0) = 0;
    char* e;
    char* r = m - 4;
    Part0_38aca4(r, e, m);
    e += 0x3ec;
    AT(int*, e, 0) = &DAT_006dc510;
    __aeabi_memclr4(e + 4, 0x48);
    AT(int, e, 0x4c) = 0;
    AT(int, e, 0x50) = 0;
    AT(int, e, 0x54) = 0;
    AT(int, e, 0x58) = 0;
    AT(int, e, 0x5c) = 0; return FUN_0039070c(r + 0x44c) - 0x44c; }
extern "C" void _ZdlPv(void* p);
static inline void Del(void* p) {
    _ZdlPv(p);
}
extern "C" void* __aeabi_vec_dtor(void* p, void* f, int size, int n);
extern "C" void FUN_001570d0(void* h, void* p);
extern "C" void FUN_0041a2b8(void* o);
extern "C" void FUN_0010e108(void* o);
extern "C" void FUN_00419f68();
extern "C" void* FUN_0051c194(void* o);
extern int DAT_006dc954;
typedef void (*Nop3F)(void*, void*, void*);
static inline void Part0_41d784(int& i, char* o) {
    do { char* e = o + i * 0x5c; if (AT(void*, e, 0x280)) { FUN_0010e108(e + 0x228);
            FUN_001570d0(AT(void*, o, 0x24), AT(void*, e, 0x280)); } } while (--i >= 0); __aeabi_vec_dtor(o + 0x228, (void*)FUN_00419f68, 0x5c, 5);
}

// --- 0x41D784
extern "C" void FUN_0041d784(char* o_) { char* o = o_;
    AT(int*, o, 0) = &DAT_006dc954;
    FUN_0041a2b8(o);
    int i = 4; Part0_41d784(i, o);
    Del(FUN_0051c194(o)); }
template <class T> static inline const T& IdR(const T& x) {
    return x;
}
struct A {
    char p[0xc4];
    int xc4;
    char q[0x104 - 0xc8];
    int x104;
};
extern "C" void** FUN_0049b628(void*, int*);
extern "C" int FUN_00475d04(void*);
extern "C" int FUN_0058a30c(void*, int);
extern "C" int FUN_00141a3c(void*);
extern "C" int FUN_004c9c74(A*, void*, int, int);
extern "C" int FUN_00592e1c(void*, int);
extern "C" int FUN_00593b5c(void*);
extern "C" int FUN_004c9f00(A*, void*);
extern "C" int FUN_004c7618(A*, void*);
static inline bool B1(int v) {
    return v != 0;
}
static inline bool Same(A* a, void*& x) {
    if (B1(FUN_0058a30c(x, 0x2b)) && a->x104 == 0x2a) return true;
    if (B1(FUN_00141a3c(x)) && a->x104 == 0x2a) return true;
    return false;
}

// --- 0x484C34
extern "C" int FUN_00484c34(void*, A* a, void* b_, void* c, int d_) {
    int n; int m; void** l; void* b = b_; int i; int d = d_; if (!a) return 0;
    if (b) { if (a->xc4 == 4) { n = 0;
            l = FUN_0049b628(b, &n);
            m = 0; for (i = 0; i < n; i++) if (!FUN_00475d04(l[i])) m++; if (m <= 1) return 0; }
        do { if (Same(a, b)) return 0; } while (0); if (B1(IdR(FUN_004c9c74(a, c, 0, 0)))) return 0; if (B1(FUN_00592e1c(b, 1)) && (a->x104 == 0x2a || a->x104 == 0x2b)) return 0; }
    if (c) { if (B1(FUN_00593b5c(c))) switch (a->x104) { case 0x26: case 0x27: case 0x2a: case 0x2b: case 0x2d: return 0; }
        if (B1(FUN_004c9f00(a, c))) return 0; if (B1(FUN_0058a30c(c, 0x2b)) && a->x104 == 0x2a) return 0; if (B1(FUN_00141a3c(c)) && a->x104 == 0x2a) return 0; if (B1(FUN_004c9c74(a, c, 0, 0))) return 0; if (d && B1(FUN_004c7618(a, c))) { int rv = 0; return rv; } } bool rv = 1;
    return rv; }
extern "C" float FUN_005967a8(char*);
extern int DAT_006dee00[];
extern int DAT_00772410[];
extern "C" char* _ZN9Mid516BB4C1EhiPK5Vec3f(...);
static inline void Cp3i(char* d, const int* s) { AT(int, d, IdR(0)) = s[0];
    AT(int, d, 4) = s[1];
    AT(int, d, 8) = s[2]; }
static inline void Cp4i(char* d, const int* s) { AT(int, d, IdR(0)) = s[0];
    AT(int, d, 4) = s[1];
    AT(int, d, 8) = s[2];
    AT(int, d, 12) = s[3]; }

// --- 0x51C524
extern "C" char* FUN_0051c524(char* o_, int a, const int* v, int pos) { char* o = _ZN9Mid516BB4C1EhiPK5Vec3f(o_, 8, a, pos);
    int* d = (int*)(o + 0x484);
    AT(int*, o, 0) = DAT_006dee00;
    Cp3i((char*)d, v);
    Cp4i(o + 0x490, DAT_00772410);
    AT(u8, o, 0x4a0) = 0;
    float l = AT(float, o, 0x484) * AT(float, o, 0x484) + AT(float, o, 0x488) * AT(float, o, 0x488) + AT(float, o, 0x48c) * AT(float, o, 0x48c);
    AT(float, o, 0x20) = FUN_005967a8(AT(char*, o, 0x450)) * __sqrtf(l); return o; }
static inline float Part1_511b5c(float const& t_, float const& c, float b, float d, float a_) {
    float t = t_;
    float u;
    float a = a_;
    float w;
    u = (t * t) - t;
    w = u * t;
    float h = (t * t) - w * 2.0f; return a - h * a + h * b + (w - u) * c + w * d;
}

// --- 0x511B5C
extern "C" float FUN_00511b5c(float a_, float b, float c, float d, float t_) {
    return Part1_511b5c(t_, c, b, d, a_); }
typedef unsigned short u16;
typedef unsigned short u16;
struct Track512744 {
    u8 state[2];
    u8 p2[0x22];
    int value[2];
};
struct Key512744 {
    u8 p0[2];
    u8 target;
    u8 record;
    u8 bit;
    u8 p5[7];
};
struct Group512744 {
    Track512744* tracks;
    Key512744* keys;
    u16 count;
    u16 node;
};
struct Record512744 {
    int a;
    int b;
    int c;
};
struct MotionEntry512744 {
    int p0[2];
    int recordsOffset;
    int p0c[2];
};
struct MotionFile512744 {
    u8 p0[0x18];
    int entriesOffset;
};
struct Motion512744 {
    u16 flags;
    u8 p2[0xa];
    u32 groupCount;
    u8 p10[0xdc - 0x10];
    Group512744* groups;
    u8 pe0[0xf8 - 0xe0];
    int current;
    int runtime;
    MotionFile512744* file;
};
extern "C" bool FUN_005121f8(Motion512744* m, Track512744* track, Key512744* key, int* value);
extern "C" void FUN_00512124(Motion512744* m, int node, int target, int a, int b, int* value, int bit);

// --- 0x512744
extern "C" void FUN_00512744(Motion512744* m)
{
    MotionFile512744* file = m->file;
    MotionEntry512744* entries = (MotionEntry512744*)((char*)file + file->entriesOffset);
    Record512744* records = (Record512744*)((char*)file + entries[m->current].recordsOffset);
    for (u32 g = 0; g < m->groupCount; g++) {
        int node = m->groups[g].node;
        Key512744* key = m->groups[g].keys;
        int count = m->groups[g].count;
        for (int k = 0; k < count; k++, key++) {
            int value;
            if (m->groups[g].tracks[k].state[1] != 0) continue;
            int hit = FUN_005121f8(m, IdR((&m->groups[g].tracks[k])), key, &value);
            if (hit > 0 || hit < 0) {
                FUN_00512124(m, node, key->target, records[key->record].a, records[key->record].b, &value, key->bit);
            }
        }
    }
}
struct M {
    virtual void a();
    virtual void b();
    virtual void c();
    virtual void d();
    virtual int Has();
};
extern M* DAT_0074133c;
extern "C" int FUN_0057bfd8(u16*, int, int, int);
extern "C" bool FUN_00579060(int, u16*);
static inline int Part0_57b74c(u16& r, int const& d_) {
    int d = d_; int s;  u16 b[0x15];  switch (d) { case 0: { s = 0;
            const int& n = 0x15;
            FUN_0057bfd8(b, n, d, s);
            r = FUN_00579060(d, b); if (DAT_0074133c->Has()) { FUN_0057bfd8(b, n, d, 1);
                s = FUN_00579060(d, b); } return r | s; } case 1: { const int& n = 0x15;
            FUN_0057bfd8(b, n, d, 0); { bool rv = FUN_00579060(d, b); return rv; } } default: { bool rv = 0; return rv; } }
}
static inline int Part1_57b74c(int const& d_) {
    u16 r; return Part0_57b74c(r, d_);
}

// --- 0x57B74C
extern "C" int FUN_0057b74c(int d_) {
    return Part1_57b74c(d_); }
