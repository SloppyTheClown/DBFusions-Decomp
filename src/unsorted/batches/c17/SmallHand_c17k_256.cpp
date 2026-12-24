// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
struct Q {
    char p[0x170];
    u8 f;
};
struct N {
    int a, b;
    Q* q;
};
struct Ls {
    int a;
    u32 n;
    u32 e[1];
    u32 Get(u32 i) const {
        return e[i];
    }
};
struct D {
    char p[0x1c];
    Ls l;
    char q[0xd4];
    int xfc;
};
struct Li {
    int a;
    N* x4;
    int b;
    u32 n;
    int sel;
};
struct O {
    char p[0x24];
    D* d;
    char q[0x68];
    Li l;
    int a4[0x1400];
    u8 st;
};
extern "C" void FUN_003f3494(O*);
extern "C" void FUN_003a72d8(void*);
extern "C" int FUN_0035ef9c(N*);
extern "C" void FUN_003b77a8(Li*, u32);
extern "C" void* FUN_00422ef0();
extern "C" void* FUN_00590348(void*, u32);
extern "C" void FUN_003b7828(Li*, u32, void*);
extern "C" void FUN_003b7884(Li*, u32, u32);
extern "C" void FUN_0035ef44(N*, int, int);
extern "C" void FUN_003b7964(Li*, O*, int);
extern "C" void FUN_003f2fc4(O*);
extern "C" void FUN_0035f2b8(N*, int);
static inline void Beg(N* n, const int& a) {
    FUN_0035ef44(n, a, 0);
}
static inline bool Done(O* o) {
    return FUN_0035ef9c(o->l.x4) || !(o->l.x4->q->f & 1);
}
static inline void Fill(O* o) {
    u32 n = o->d->l.n;
    o->l.n = n;
    if (n) {
        FUN_003b77a8(&o->l, n + 1);
        for (u32 i = 0; i < o->l.n; i++) {
            u32 k = o->d->l.Get(i);
            FUN_003b7828(&o->l, i, FUN_00590348(FUN_00422ef0(), k));
        }
        FUN_003b7884(&o->l, o->l.n, 0xce353292);
    }
    else FUN_003b77a8(&o->l, n);
}

// --- 0x3BA05C: list screen step: waits for the open animation, fills the list from the scene data and starts it (or closes when empty), then ends the close animation
extern "C" void FUN_003ba05c(O* o) {
    FUN_003f3494(o);
    FUN_003a72d8(o->a4);
    int z = 0;
    switch (o->st) {
    case 1: if (Done(o)) {
            o->st = 2;
            Fill(o);
            if (o->l.n) {
                Beg(o->l.x4, 0xc);
                o->l.sel = -1;
                FUN_003b7964(&o->l, o, o->d->xfc);
            }
            else FUN_003f2fc4(o);
        }
        break;
    case 2: if (Done(o)) {
            FUN_0035f2b8(o->l.x4, 1);
            o->st = z;
        }
    }
}
typedef unsigned short u16;
struct E8;
struct Own { int p0; u32 id : 24; u32 kind : 8; u8 p8[0xc2 - 8]; u16 a[7]; u8 b[7]; u8 n;
    inline void MoveUp(int j) { a[j] = a[j + 1]; b[j] = b[j + 1]; } inline void RemoveAt(int k); inline void Remove(E8* e); inline void RemoveKey(void* g, int key); };
struct X20 { u8 p0[0x20];
    int key; };
struct E8 {
    u16 id;
    u8 p2[6];
    int v;
};
extern "C" X20* FUN_0058eee8(void*, int);
extern "C" E8* FUN_0059055c(void*, int, int);
extern "C" E8* FUN_0059175c(u16*);
extern "C" int FUN_00591728(u16*);
extern "C" void FUN_0040cac8(Own*, int);
extern "C" void FUN_0040cd84(Own*);
static inline bool Valid(u16* p) {
    return FUN_00591728(p) != 0;
}
inline void Own::RemoveAt(int k) {
    for (int j = (u8)k; j < n - 1; j = (u8)(j + 1)) { a[j] = a[j + 1]; b[j] = b[j + 1]; }
    n--;
}
inline void Own::Remove(E8* e) {
    for (int i = n - 1; i >= 0; i--) {
        if (FUN_0059175c(&a[i])->id == e->id) {
            if (Valid(&a[i])) {
                FUN_0040cac8(this, FUN_0059175c(&a[i])->v);
                RemoveAt(i);
            }
            FUN_0040cd84(this);
            return;
        }
    }
}
inline void Own::RemoveKey(void* g, int key) {
    Remove(FUN_0059055c(g, key, 0));
}

// --- 0x40D1B0: drops a slot entry by its lookup id, then the default entry c8204347
extern "C" void FUN_0040d1b0(Own* arg) {
    E8* e; Own* o = arg;
    void* g = FUN_00422ef0();
    X20* x = FUN_0058eee8(g, o->id);
    int key;
    if (x) { key = x->key;
        e = FUN_0059055c(g, key, 0);
        o->Remove(e); }
    else { key = 0xc8204347;
        e = FUN_0059055c(g, key, 0);
        o->Remove(e); }
    key = 0xc8204347;
    e = FUN_0059055c(g, key, 0);
    o->Remove(e);
}
inline void* operator new(size_t, void* p) throw() {
    return p;
}
struct Heap;
namespace std {
    class bad_alloc;
}
void* operator new(size_t, Heap*) throw(std::bad_alloc);
struct M113 {
    int w[0x13];
    void (*fn)();
    int q[2];
};
extern "C" void FUN_001136e0(M113*, int);
extern "C" void FUN_004ebe98();
struct Dt {
    int w[24];
};
struct Obj4EBEC0 {
    M113 m;
    void* x58;
    void* x5c;
    Obj4EBEC0() : x58(0), x5c(0) {
    }
    void Src(void* s) {
        x5c = s;
        Cb(FUN_004ebe98);
    }
    void Cb(void (*f)()) {
        m.fn = f;
    }
};
extern "C" void FUN_004ebe84();
extern "C" int FUN_0017fe60(void*);
extern "C" void* DAT_006fec3c;
struct Dm {
    char p[0x2700];
    Dt d[2];
};
extern "C" Dm* DAT_006fd7e8;
struct T {
    int x0;
    Obj4EBEC0 it[2];
    Obj4EBEC0 c;
    Obj4EBEC0* I(u32 i) {
        return &it[i];
    }
    T() : x0(0) {
        FUN_001136e0(&c.m, 0);
        c.x58 = DAT_006fec3c;
        c.m.fn = FUN_004ebe84;
        for (u32 i = 0; i < 2; i++) FUN_001136e0(&it[i].m, i);
        if (DAT_006fd7e8 && !FUN_0017fe60((char*)DAT_006fd7e8 + 0x4714)) {
            Dm* d = DAT_006fd7e8;
            u32 i = 0;
            while (true) {
                I(i)->Src(&d->d[i]);
                if (++i >= 2) break;
            }
        }
        else it[0].Src(&c);
    }
};
extern "C" T* DAT_006fbef4;

// --- 0x490DD8: create the singleton that holds two list items and a common item, set their callbacks, and link each item to its record of the save object, or the first one to the common item
extern "C" void FUN_00490dd8(Heap* h) {
    if (DAT_006fbef4 == 0) DAT_006fbef4 = new (h) T;
}
typedef signed char s8;
extern const char DAT_00491a10[];
extern Heap* DAT_006fbd64[];
extern void* DAT_006fecdc;
extern void* DAT_006fef00;
extern "C" int FUN_00124574(void*, const char*, int, void*);
extern "C" u32 FUN_00124698(void*, int);
extern "C" void* FUN_001245ac(void*, int, int);
extern "C" void FUN_0010cb48(void*, int);
extern "C" int FUN_00100050(char*, u32, const char*, ...);
struct S {
    Heap* h;
    float a, b, c, d, e;
    char* buf;
    void Clr() {
        a = 0.0f;
        b = 0.0f;
        c = d = e = 0.0f;
    }
    void Init(Heap* hp) {
        h = hp;
        Clr();
        char* q = (char*)operator new(0x2000, hp);
        memset(q, 0, 0x2000);
        buf = q;
    }
};
struct Child {
    char p[0x43c];
    S s;
    char name[0x400];
    s8 x858;
    int x85c;
    void Rs(int z = 0) {
        memset(name, 0, 0x400);
        x858 = -1;
        x85c = z;
    }
};
extern "C" Child* FUN_004916e0(void*);

// --- 0x491B20: construct the battle field name object: allocate and clear a 0x2000 byte text buffer, clear the name, then load battle/comm/btl_field_name.bin and copy at most 0x400 bytes of it
extern "C" void* FUN_00491b20(void* oo) { Child* o = FUN_004916e0(oo); o->s.Init(DAT_006fbd64[1]); o->Rs();
    char path[0x40]; FUN_00100050(path, 0x40, DAT_00491a10); int f = FUN_00124574(DAT_006fef00, path, 0, DAT_006fecdc);
    u32 n = FUN_00124698(DAT_006fef00, f); void* q = FUN_001245ac(DAT_006fef00, f, 0); float z = n; if (z > 1024.0f) z = 1024.0f; u32 m = (u32)z; memset(o->name, 0, 0x400); memcpy(o->name, q, m); FUN_0010cb48(DAT_006fef00, f); return o; }
extern "C" float FUN_004aeb40(void*);
extern "C" float FUN_004ae488(void*);
extern "C" int FUN_00593b08(void*);
extern "C" int FUN_0017047c(void*);
extern "C" float FUN_005887a4(int, int, int);
extern char* DAT_006fbeec;
static inline int Id(int x) {
    return x;
}
static inline float Mx1(float a) {
    return a > 1.0f ? a : 1.0f;
}

// --- 0x4C9BB8: sums a unit's base value (two stats over a count) with the bonuses 0x14 and 0x15 of two units
extern "C" float FUN_004c9bb8(void* a, void* b) {
    float step, acc; step = acc = 0.0f;
    float k1 = FUN_004aeb40(b); float k0 = FUN_004ae488(b);
    u32 q = FUN_00593b08(b); float cnt = Mx1(q);
    float base = *(float*)(DAT_006fbeec + 0x122c); if (cnt > acc) step = k0 * base / cnt * k1;
    acc += step * FUN_005887a4(Id(FUN_0017047c(a)), 0x14, 0);
    acc += step * FUN_005887a4(FUN_0017047c(b), 0x15, 0);
    return step + acc;
}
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
    char p[0x20];
    Nd* h;
    Nd* t;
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
struct V3 {
    float x, y, z;
};
struct Tr55F25C;
typedef void (Tr55F25C::*Fn)();
struct Tr55F25C { char p[0x18]; V3 pos; char q[0x54 - 0x24]; char m54[0x30]; char m84[0x30]; void* b4; void* b8; u8 pbc; u8 mode; u8 pbe[2]; Fn fn; char r[4]; u32 fl; void FUN();
    void Mode() { if (mode == 2) { mode = 3; fn = &Tr55F25C::FUN; b4 = m84; b8 = m84; } }
    void Set(float v) { float w = v; if (pos.x != w || pos.y != w || pos.z != w) { pos.x = v; pos.y = v; pos.z = v; __schedule_barrier(); fl |= 0x1c0; Mode(); } } };
class Base4E53A0 { public: Base4E53A0(int, int, int); virtual ~Base4E53A0(); char a[0x24]; Tr55F25C tr; char b[0x124 - 0xf8]; Nd nd; char c[0x158 - 0x12c]; u8 st; char d[0x258 - 0x159]; float r; int x25c; char e[0x278 - 0x260]; float x278; char f[0x292 - 0x27c]; u8 b292, b293, b294; char g[0x12ec - 0x298];
    void Mark() { if (!(st & 6)) { DAT_006fe81c->Add(&nd); st |= 4; } } void SetP(float v) { x278 = v; tr.Set(v); if (tr.fl & 0x1c0) Mark(); }
    void Rad(float v) { r = v; } void X5c(int v) { x25c = v; } void S2(u8 v) { b292 = v; } void S3(u8 v) { b293 = v; } void S4(u8 v) { b294 = v; } };
extern "C" void FUN_004e4d9c(void*);
struct P2 {
    int a, b;
    P2() : a(0), b(0) {
    }
};
struct P5 {
    int a, b, c, d, e;
    u8 f;
    P5() : a(0), b(0), c(0), d(0), e(0), f(0) {
    }
};
class X4E7B44 : public Base4E53A0 {
public: P2 h;
    P5 q;
    X4E7B44(int, int, int);
    virtual ~X4E7B44();
};
X4E7B44::X4E7B44(int a, int b, int c) : Base4E53A0(a, 0, c) {
    FUN_004e4d9c(this);
    SetP(1.0f);
    r = 1.0f;
    X5c(0);
    S2(1);
    S4(0);
    S3(1);
}
struct E {
    char p[0x7b4];
    u8 b0 : 1;
    u8 b1 : 1;
    u8 b2 : 1;
};
extern "C" int FUN_00158ee0(int, int);
extern "C" void FUN_00100dcc(u16*, int, int, int);
extern "C" void FUN_00156410(E*, u16*, int, int, long long);
static inline void Go(E* e, int s, int va, int x, int y, long long t) {
    u16 buf[0x200];
    FUN_00100dcc(buf, 0x200, s, va);
    FUN_00156410(e, buf, x, y, t);
}

// --- 0x541520: formats a message string by key and passes it with two flag bits to the text setter
extern "C" void FUN_00541520(E* e, int k, long long t, int g, int va) {
    Go(e, FUN_00158ee0(g, k), va, e->b1, e->b2, t);
}
struct V4 {
    float x, y, z, w;
    void operator=(const V4& s) {
        float a = s.x, b = s.y, c = s.z, d = s.w;
        x = a;
        y = b;
        z = c;
        w = d;
    }
};
struct R8 {
    float x, y, z, w, i, j, k, l;
    void operator=(const R8& s) {
        float a = s.x, b = s.y, c = s.z, d = s.w, e = s.i, f = s.j, g = s.k, h = s.l;
        x = a;
        y = b;
        z = c;
        w = d;
        i = e;
        j = f;
        k = g;
        l = h;
    }
};
struct M34 {
    R8 a;
    V4 b;
    void C(const M34& s) {
        a = s.a;
        b = s.b;
    }
};

// --- 0x55C744: copies a 12-float matrix (8 + 4 floats, member by member) and returns the target
extern "C" M34* FUN_0055c744(M34* o, const M34* p) {
    o->C(*p);
    return o;
}
