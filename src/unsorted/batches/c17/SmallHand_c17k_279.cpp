// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
#include <math.h>
typedef unsigned char u8;
struct V3 {
    float x, y, z;
};
struct Tg {
    char p[0x28];
    V3 v;
};
struct It {
    V3 v;
    char p[0x2c];
};
struct O {
    int x0, n;
    It* it;
    V3 Vp(int i) {
        return it[i].v;
    }
    V3* Vq(int i) {
        return &it[i].v;
    }
    int xc;
    u8 x10;
    float x14, x18;
    char p1[0x14];
    Tg* x30;
    char p2[0x14];
    V3 x48;
    char p3[0x40];
    int x94, x98, x9c, xa0;
    char p4[0xc];
    V3 xb0;
};
extern void* DAT_006fced8;
extern "C" int FUN_004588bc(void*, int);
static inline float Sq(float x) {
    float r = sqrtf(x);
    return r;
}
static inline float Ln(const V3& a) {
    return Sq(a.x * a.x + a.y * a.y + a.z * a.z);
}
static inline V3 Sb(const V3& a, const V3& b) { V3 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z; return r; }

// --- 0x43A844: counts down a refresh timer, then finds the closest entry to the target (or keeps 0)
extern "C" void FUN_0043a844(O* o, int f) {
    if (!o->x94) return;
    o->x94--; __memory_changed();
    int z = 0;
    int k = z; if (f) k = FUN_004588bc(DAT_006fced8, z);
    if (o->x94 & (k - 1)) return;
    o->x98 = o->xa0;
    if (o->x94 && k) { o->x94 = 0;
        o->x98 = 1; }
    Tg* t = o->x30;
    o->xb0 = t ? t->v : o->x48;
    o->x14 = 0.01f;
    o->x18 = 0.01f;
    int r = 0; if (t) { V3 c = t->v;
        float b = 9999999.0f;  { int i = 0; while (i < o->n) { { float d = Ln(Sb(*o->Vq(i), c)); if (b > d) { b = d; r = i; } } i++; } } } o->x10 = r;
}
typedef unsigned int u32;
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
struct I3 {
    int x, y, z;
};
extern "C" void FUN_004f2b04(void*, int);
extern "C" void FUN_004e4650(void*);
struct Ob { char p[0x18]; void* x18; char p2[0xc]; V3 pos; V3 rot; char q[0xf4 - 0x40]; u32 fl; char r[0x124 - 0xf8]; Nd n; char s[0x158 - 0x12c]; struct { u8 a : 1, b : 1, c : 1, d : 5; } st; char t[0x164 - 0x159]; int x164; char t2[0x260 - 0x168]; V3 b; float x26c, x270, x274; char t3[0x291 - 0x278]; u8 x291;
    bool Bz() const { return st.b || st.c; } void Mark() { if (!Bz()) { DAT_006fe81c->Add(&n); st.c = true; } }
    void SetP(const V3& v) { if (pos.x != v.x || pos.y != v.y || pos.z != v.z) { pos.x = v.x; __schedule_barrier(); ((I3&)pos).y = ((const I3&)v).y; __schedule_barrier(); ((I3&)pos).z = ((const I3&)v).z; __schedule_barrier(); fl |= 7; } if (fl & 7) Mark(); }
    void Clear() { if (x18) FUN_004f2b04(this, 1); x274 = 0; x270 = 0; x26c = 0; x291 = 0; __schedule_barrier(); const V3& v = b; SetP(v); FUN_004e4650(&x164); } };
struct Sub4E54C8 {
    virtual ~Sub4E54C8();
    int w[0x12e8 / 4];
};
struct X4E7B44 : Sub4E54C8 {
    virtual ~X4E7B44();
};
X4E7B44::~X4E7B44() {
    Ob* o = (Ob*)this;
    o->Clear();
}
struct X4e89e4 : Sub4E54C8 {
    virtual ~X4e89e4();
};
X4e89e4::~X4e89e4() {
    Ob* o = (Ob*)this;
    o->Clear();
}
struct Tr55F25C;
typedef void (Tr55F25C::*Fn)();
struct Tr55F25C { char p[0x18]; V3 pos; char q[0x54 - 0x24]; char m54[0x30]; char m84[0x30]; void* b4; void* b8; u8 pbc; u8 mode; u8 pbe[2]; Fn fn; char r[4]; union { u32 fl; struct { u32 z : 6, sx : 1, sy : 1, sz : 1, w : 23; } b; }; void FUN(); bool Dirty() const { return (fl & 0x1c0) != 0; }
    void Mode() { if (mode == 2) { mode = 3; fn = &Tr55F25C::FUN; b4 = m84; b8 = m84; } }
    void Set(float v) { float w = v; if (pos.x != w || pos.y != w || pos.z != w) { pos.x = v; pos.y = v; pos.z = v; __schedule_barrier(); fl |= 0x1c0; Mode(); } } };
class Base4E53A0 { public: Base4E53A0(int, int, int); virtual ~Base4E53A0(); char a[0x24]; Tr55F25C tr; char b[0x124 - 0xf8]; Nd nd; char c[0x158 - 0x12c]; struct Fs { u8 a : 1, b : 1, c : 1, d : 5; } st; char d[0x258 - 0x159]; float r; int x25c; char e[0x278 - 0x260]; float x278; char f[0x292 - 0x27c]; u8 b292, b293, b294; char g[0x12ec - 0x298];
    bool Bz() const { return st.b || st.c; } bool Sd() const { return tr.b.sx || tr.b.sy || tr.b.sz; } void Mark() { if (!Bz()) { DAT_006fe81c->Add(&nd); st.c = true; } } void SetP(float v) { x278 = v; tr.Set(v); if (Sd() && !Bz()) { DAT_006fe81c->Add(&nd); st.c = true; } } void Rad(float v) { r = v; } void X5c(int v) { x25c = v; } void S2(u8 v) { b292 = v; } void S3(u8 v) { b293 = v; } void S4(u8 v) { b294 = v; } };
extern "C" void FUN_004e4d9c(void*);
struct P2 {
    int a, b;
    P2() : a(0), b(0) {
    }
};
struct S11 {
    int a, b, c, d, e, f, g, h, i, j, k;
    void Rst() {
        a = 0;
        b = 0;
        c = 0;
        d = 0;
        e = 0;
        f = 0;
        g = 0;
        h = 0;
        i = 0;
        j = 0;
        k = 0;
    }
    S11() {
        Rst();
    }
};
class X4E4080 : public Base4E53A0 {
public: P2 h;
    S11 s;
    int x1320;
    float x1324;
    int x1328;
    float x132c;
    int x1330;
    u8 b1334;
    int x1338;
    u8 b133c;
    X4E4080(int, int, int);
    virtual ~X4E4080();
};
X4E4080::X4E4080(int a, int b, int c) : Base4E53A0(a, 0, c) {
    FUN_004e4d9c(this);
    SetP(1.0f);
    r = 1.0f;
    X5c(1);
    S2(1);
    S4(1);
    S3(1);
    x1324 = 10.0f;
    x1328 = 99999;
    x132c = 0.5f;
    x1330 = 0;
    b1334 = 0;
    x1338 = 0;
    s.a = 0;
    s.b = 0;
    s.c = 0;
    s.d = 0;
    s.e = 0;
    s.f = 0;
    s.g = 0;
    s.h = 0;
    s.i = 0;
    s.j = 0;
    s.k = 0;
    b133c = 0;
}
