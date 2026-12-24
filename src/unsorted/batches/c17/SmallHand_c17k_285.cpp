// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
#include <math.h>
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
struct Slot373194 {
    int a, b, c; u16 name[16]; u16 text[0x200]; int d, e, f; u8 g;
    Slot373194();
    void Reset() { a = 0; name[0] = 0; text[0] = 0; d = 0; e = 0; f = 0; b = 0; c = 0; g = 0; }
};
struct Link373194 {
    Link373194() { Reset(); }
    virtual ~Link373194();
    u8 active; int b, c; int id;
    void Reset() { active = 0; c = 0; b = 0; id = -1; }
};
struct Buffer373194 {
    Buffer373194() { Clear(); }
    u8 data[0x40]; u8 f40, f41;
    void Clear() { memset(data, 0, sizeof(data)); f40 = 0; f41 = 0; }
};
struct Event373194 {
    s8 kind; Slot373194 slot[16];
    int f43c4, f43c8, f43cc, f43d0; int f43d4, f43d8, f43dc; s8 f43e0; int f43e4, f43e8, f43ec;
    Link373194 la, lb; Buffer373194 buf;
    void ClearValues() { f43c4 = 0; f43c8 = 0; f43cc = 0; f43d0 = 0; }
    Event373194() : kind(-1), f43d4(0), f43d8(0), f43dc(0), f43e0(-1), f43e4(-1), f43e8(0), f43ec(0) {
        for (int i = 0; i < 16; i++) slot[i].Reset();
        ClearValues();
    }
    void Slots() { for (int i = 0; i < 16; i++) slot[i].Reset(); ClearValues(); }
    void Reset() { kind = -1; f43d4 = 0; f43dc = -1; f43d8 = 0; f43e0 = -1; f43e4 = -1; la.Reset(); lb.Reset(); Slots(); f43e8 = 0; f43ec = 0; buf.Clear(); }
};
struct Owner3F4B94;
class Base5169C0 {
public:
    Base5169C0(int id_10, const char* name, int arg_0c);
    virtual ~Base5169C0();
    int unknown_04, unknown_08, arg_0c, id_10, one_14; Owner3F4B94* owner_18; unsigned char flag_1c, flag_1d;
};
class Mid3F4B94 : public Base5169C0 {
public:
    Mid3F4B94(int a, const char* name, int c);
    virtual ~Mid3F4B94();
    unsigned char flag_1e; int arg_20, zero_24;
};
class Derived3F4B94 : public Mid3F4B94 {
public:
    Derived3F4B94(int arg_10, int arg_20, bool flags_bit5);
    virtual ~Derived3F4B94();
    int data_28[23]; unsigned int bits;
};
struct Block38B3F4 {
    Block38B3F4();
    int w[0x54 / 4];
};
struct Item3A2578 {
    Item3A2578(int);
    int w[0x22c / 4];
};
struct Member3E62F0 {
    Member3E62F0(int);
    int w[0x650 / 4];
};
#define HD kind = -1; f43d4 = 0; f43dc = -1; f43d8 = 0; f43e0 = -1; f43e4 = -1; la.Reset(); lb.Reset();
struct Ev2 : Event373194 {
    void R0() { HD for (int i = 0; i < 16; i++) slot[i].Reset(); ClearValues(); f43e8 = 0; f43ec = 0; Buffer373194* b = &buf; b->Clear(); }
    void R1() { int m = -1; kind = m; f43d4 = 0; f43dc = m; f43d8 = 0; f43e0 = m; f43e4 = m; la.Reset(); lb.Reset(); for (int i = 0; i < 16; i++) slot[i].Reset(); ClearValues(); f43e8 = 0; f43ec = 0; Buffer373194* b = &buf; b->Clear(); }
    void R2() { s8 m = -1; kind = m; f43d4 = 0; f43dc = -1; f43d8 = 0; f43e0 = m; f43e4 = -1; la.Reset(); lb.Reset(); for (int i = 0; i < 16; i++) slot[i].Reset(); ClearValues(); f43e8 = 0; f43ec = 0; Buffer373194* b = &buf; b->Clear(); }
    void R3() { Buffer373194* b = &buf; HD for (int i = 0; i < 16; i++) slot[i].Reset(); ClearValues(); f43e8 = 0; f43ec = 0; b->Clear(); }
    void R4() { HD int i; for (i = 0; i < 16; i++) slot[i].Reset(); ClearValues(); f43e8 = 0; f43ec = 0; Buffer373194* b = &buf; b->Clear(); }
    void Cb(Buffer373194* b) { b->Clear(); } void R5() { HD for (int i = 0; i < 16; i++) slot[i].Reset(); ClearValues(); f43e8 = 0; f43ec = 0; Cb(&buf); }
    void R6() { HD for (int i = 0; i < 16; i++) slot[i].Reset(); ClearValues(); f43e8 = 0; f43ec = 0; memset(&buf, 0, 0x40); buf.f40 = 0; buf.f41 = 0; }
    void R7() { HD for (int i = 0; i < 16; i++) slot[i].Reset(); ClearValues(); f43e8 = 0; f43ec = 0; u8* b = buf.data; memset(b, 0, 0x40); b[0x40] = 0; b[0x41] = 0; }
};
class Sub3A1F64 : public Derived3F4B94 {
public: Sub3A1F64(int a);
    virtual ~Sub3A1F64();
    Block38B3F4 b;
    Ev2 ev;
    void Go() {
        ev.R0();
    }
    Item3A2578 m;
    Member3E62F0 n;
    struct T {
        int x;
        u8 y;
        int z;
        T() : x(0), y(0), z(0) {
        }
    }
    ;
    int x;
    u8 y;
    int z;
};
Sub3A1F64::Sub3A1F64(int a) : Derived3F4B94(0x837920d1, a, false), m(a), n(a), x(0), y(0), z(0) {
    Go();
}
typedef unsigned int u32;
extern "C" void _ZN9Obj3731945ResetEv(void*);
extern "C" void FUN_003730f8(void*, int, u32);
extern "C" void FUN_003f2a54(void*, u32, void*, bool);
extern "C" void FUN_003f2b68(void*, u32, int, int);
extern struct G* DAT_006fd7e8;
extern "C" int FUN_00303144(const void*, const char*);
struct Obj3A83CC;
struct Cb {
    void (*f)();
    int n;
};
struct Ev;
struct Ev {
    char k;
    char p[0x42f];
    u32 x430;
    char q[0x3fa0];
    Cb cb;
    int f43dc;
    u8 f43e0;
    char r[0x7b];
    void Sf(void (*f)(), int n) {
        cb.f = f;
        cb.n = n;
    }
    void Set(void (*f)()) {
        Sf(f, 0);
    }
    void Sw(void (*f)(), u32 h) {
        Sf(f, 0);
        x430 = h;
    }
    void Sw2(void (*f)(), int n, u32 h) {
        cb.f = f;
        cb.n = n;
        x430 = h;
    }
    void Hv(u32 h) {
        x430 = h;
    }
    void Reset() {
        _ZN9Obj3731945ResetEv(this);
    }
};
extern "C" void FUN_003a83cc();
extern "C" void FUN_003a8450();
extern int DAT_006fe9b8;
extern "C" void FUN_0013cc0c(void*, int, int, int, int);
extern "C" struct E* FUN_003eaddc(void*);
extern "C" void FUN_00503548(G*, int);
extern "C" void FUN_00503da4(G*, int);
extern "C" void FUN_00503520(G*, int);
struct E {
    char p[0x64];
    int id;
    char q[0x148];
    char name[4];
};
struct Obj3A83CC {
    virtual int v0();
    virtual int v1();
    virtual int v2();
    virtual int v3();
    virtual int v4();
    virtual int v5();
    virtual int v6();
    virtual int v7();
    virtual int v8();
    virtual int v9();
    virtual int v10();
    virtual int v11();
    virtual int v12();
    virtual int v13();
    virtual int v14();
    virtual int v15();
    virtual int v16();
    virtual int v17();
    virtual int v18();
    virtual int v19();
    virtual int v20();
    virtual int v21();
    void CbA();
    void CbB();
    char p[0x88];
    Ev e;
    u8 st;
    char q[0x37b];
    void* x4864;
    char r[0xc];
    int x4874;
    u8 x4878;
};
static inline bool Eq(E* e, const char* s) {
    return FUN_00303144(e->name, s) == 0;
}
static inline void Pre(Ev* e, u32 id = 0x12b60f2e) {
    e->Reset();
    FUN_003730f8(e, 0x13, id);
}
#define Msg(o, f, st_) Pre(&o->e); o->e.Set(f); o->e.Hv(0x3b37642f); o->st = st_; FUN_003f2a54(o, 0x3ff5896c, &o->e, true)
#define CA FUN_003a83cc
#define CB FUN_003a8450

// --- 0x3A84C8: list-screen event handler: selection change plays the preview, default01/short_x/back open the message box or leave
extern "C" int FUN_003a84c8(Obj3A83CC* o, void* a, int k) { E* e; int id; switch (k) {
    case 2: id = ((E*)a)->id; if (id != -1) { if (id == 0) goto z; FUN_0013cc0c(o->x4864, o->v19(), 1, 0, DAT_006fe9b8); }  w: o->x4874 = id; break;
        z: FUN_0013cc0c(o->x4864, o->v18(), 1, 0, DAT_006fe9b8); goto w;
    case 0: e = FUN_003eaddc(a);
        G* g; if (Eq(e, "default01")) { id = e->id; if (id != -1) { g = DAT_006fd7e8; if (id == 0) { FUN_00503da4(g, o->v20()); } else FUN_00503548(g, id - 1); Msg(o, CA, 1); } } else if (Eq(e, "short_x")) { g = DAT_006fd7e8; FUN_00503520(g, o->v20()); { Msg(o, CB, 2); } o->x4878 = 1; } else if (Eq(e, "back")) { FUN_003f2b68(o, o->v21(), 2, 0); }  break; }
    X: return 1; }
template <class T> static inline const T& IdR(const T& x) {
    return x;
}
extern "C" int FUN_004f562c();
extern "C" void FUN_004f5a50(int, u32, float, int, int, int);
extern "C" void FUN_004f5348(int, u32, int, float, float);
extern "C" int FUN_0011ed10(int, int, int, int, int, int, int);
extern "C" int FUN_00128c5c(const char*);
extern "C" int FUN_003f29a8(void*);
extern struct Pd* DAT_006fec40;
extern struct Pe* DAT_006fec3c;
extern "C" void FUN_003f2fc4(void*);
extern "C" void FUN_003f2948(void*, int, int);
extern "C" void FUN_003f3494(void*);
extern "C" void FUN_003a8004();
struct Pd {
    int a, b, c;
};
struct Pe {
    char p[0x10];
    u8 k;
};
struct Nx {
    int a;
    u8 k;
    int b;
    u32 c;
    int d;
};
struct D {
    char p[0x404];
    int (*f404)();
    u32 x408;
    Nx n;
    int x420;
    u32 x424, x428;
};
struct O {
    char p[0x24];
    D* d;
    char q[0x68];
    u8 k, st;
    u32 t;
};
static inline void Se(int s, int z = 0, int e = -1) {
    FUN_0011ed10(s, 0, 0, 0, z, z, e);
}
static inline void Bg(u32 id) {
    FUN_004f5a50(IdR(FUN_004f562c()), id, 1.0f, 0, -1, -1);
}
static inline void Vo(u32 id) {
    FUN_004f5348(FUN_004f562c(), id, 0, 1.0f, 1.0f);
}
static inline bool Pr() {
    return DAT_006fec40->c != IdR(0) || (DAT_006fec3c->k & 1) != 0;
}
static inline void Go(O* o, Nx* n, const int& m) {
    switch (n->k) {
    case 0: FUN_003f2fc4(o);
        break;
    case 1: FUN_003f2948(o, n->d, 1);
        break;
    case 2: FUN_003f2b68(o, n->c, m, n->b);
        break;
    }
}
static inline bool Dn(O* o) {
    switch (o->k) {
    case 1: if (!Pr()) return false;
        Se(FUN_00128c5c((const char*)FUN_003a8004));
        return true;
    case 2: return o->d->f404() != 0;
    case 3: return o->d->x408 <= o->t;
    }
    return false;
}

// --- 0x3A801C: screen fade/next-screen state step: bgm, sound and voice at open, wait, then go to the next screen
extern "C" void FUN_003a801c(O* o) { switch (o->st) {
    case 1: { u32 a = o->d->x428; if (a) Bg(a); int s = o->d->x420; if (s) Se(s); u32 b = o->d->x424; if (b) Vo(b); o->st = 2; }
    case 2: if (FUN_003f29a8(o)) o->st = 3; break;
    case 3: if (Dn(o)) o->st = 4; break;
    case 4: Go(o, &o->d->n, 2); o->st = 0; break; }
    o->t++; FUN_003f3494(o); }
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
struct I3 {
    int x, y, z;
};
struct V3 {
    float x, y, z;
};
struct Ob { char p[0x18]; void* x18; char p2[0xc]; V3 pos; V3 rot; char q[0xf4 - 0x40]; u32 fl; char r[0x124 - 0xf8]; Nd n; char s[0x158 - 0x12c]; u8 st; char t[0x25c0 - 0x15c]; V3 v25; char t2[0x2b3c - 0x25cc]; bool x2b3c; char q1; bool x2b3e; char t3[0x2b58 - 0x2b3f]; float x2b58; char t4[0x2e98 - 0x2b5c]; struct Pq* x2e98;
    void SetL(float v) { x2b58 = v; }
    void Mark() { if (!(st & 6)) { DAT_006fe81c->Add(&n); st |= 4; } }
    void SetP(const V3& v) { if (pos.x != v.x || pos.y != v.y || pos.z != v.z) { pos.x = v.x; __schedule_barrier(); ((I3&)pos).y = ((const I3&)v).y; __schedule_barrier(); ((I3&)pos).z = ((const I3&)v).z; __schedule_barrier(); fl |= 7; } if (fl & 7) Mark(); }
    void SetR(const V3& v) { if (rot.x != v.x || rot.y != v.y || rot.z != v.z) { rot.x = v.x; __schedule_barrier(); ((I3&)rot).y = ((const I3&)v).y; __schedule_barrier(); ((I3&)rot).z = ((const I3&)v).z; __schedule_barrier(); fl |= 0x38; } if (fl & 0x38) Mark(); }
    void SetRx(float v) { if (rot.x != v) { rot.x = v; fl |= 8; } if (fl & 8) Mark(); }
    void SetRy(float v) { if (rot.y != v) { rot.y = v; fl |= 0x10; } if (fl & 0x10) Mark(); }
};
struct Pq {
    char p[0x29c];
    float r;
};
inline float Len(const V3& v) {
    return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
}
inline float Ab(float a) {
    return a < 0.0f ? -a : a;
}

// --- 0x413DF4: stores the target's radius, then turns the pitch halfway to the given angle and queues the node as changed
extern "C" void FUN_00413df4(Ob* o, float a) { float r = o->x2e98->r; o->SetL(r); if (r > 0.0f) { if (Ab(a) > o->x2b58) return; if (Len(o->v25) < 0.2f) return; if (!o->x2b3c || !o->x2b3e) return; float d[2];
        d[0] = a;
        d[1] = o->rot.x * 57.2957763671875f;
        o->SetRx((d[0] + d[1]) * 0.5f * 0.0174532925f); } }
struct T {
    int a;
    int b;
    int s;
};
struct Gd {
    char p[0x14];
    u32 g;
};
extern T DAT_006fcafc[9];
extern Gd DAT_006fc1b4;
extern u32 DAT_006fc1c8;
extern "C" int __cxa_guard_acquire(u32*);
extern "C" void Nop_Call(u32*);

// --- 0x58F8B4: effect name hash by (a, b) from a table of nine, lazy init; nine written-out ifs, `T* const t` first
extern "C" int FUN_0058f8b4(void* o, int a, int b) { T* const t = DAT_006fcafc; if (!(*(u8*)&DAT_006fc1b4.g & 1) && __cxa_guard_acquire(&DAT_006fc1c8)) { t[0].s = FUN_00128c5c("512a"); t[1].s = FUN_00128c5c("513a"); t[2].s = FUN_00128c5c("510a"); t[3].s = FUN_00128c5c("511a"); t[4].s = FUN_00128c5c("517a"); t[5].s = FUN_00128c5c("518a"); t[6].s = FUN_00128c5c("515a"); t[7].s = FUN_00128c5c("516a"); t[8].s = FUN_00128c5c("514a"); Nop_Call(&DAT_006fc1c8); }
    if ((t[0].a == a || t[0].a == -1) && (t[0].b == b || t[0].b == -1)) return t[0].s; if ((t[1].a == a || t[1].a == -1) && (t[1].b == b || t[1].b == -1)) return t[1].s; if ((t[2].a == a || t[2].a == -1) && (t[2].b == b || t[2].b == -1)) return t[2].s; if ((t[3].a == a || t[3].a == -1) && (t[3].b == b || t[3].b == -1)) return t[3].s; if ((t[4].a == a || t[4].a == -1) && (t[4].b == b || t[4].b == -1)) return t[4].s; if ((t[5].a == a || t[5].a == -1) && (t[5].b == b || t[5].b == -1)) return t[5].s; if ((t[6].a == a || t[6].a == -1) && (t[6].b == b || t[6].b == -1)) return t[6].s; if ((t[7].a == a || t[7].a == -1) && (t[7].b == b || t[7].b == -1)) return t[7].s; if ((t[8].a == a || t[8].a == -1) && (t[8].b == b || t[8].b == -1)) return t[8].s; return 0; }
