// Constructors and destructors matched by hand (batch c17q, 2026-12-22, armcc 5.04). Class names are
// the function addresses, member and parameter meanings are unknown unless said.
inline void* operator new(unsigned int, void* p) throw() { return p; }
struct Hk;
struct Cbk { void (*fn)(); void* ctx; Cbk() {} Cbk(void (*f)(), void* o) : fn(f), ctx(o) {} };
struct Hk {
    char p[0x70c];
    Cbk cb;
    void A(void (*f)(), void* o) {
        cb = Cbk(f, o);
    }
    void B(const Cbk& k) {
        cb = k;
    }
    void C(void (*f)(), void* o) {
        Cbk* c = &cb;
        c->fn = f;
        c->ctx = o;
    }
    void D(void (*f)(), void* o) {
        St(&cb, f, o);
    }
    static void St(Cbk* c, void (*f)(), void* o) {
        Cbk k(f, o);
        *c = k;
    }
    void E(void (*f)(), void* o) {
        new (&cb) Cbk(f, o);
    }
}
;
extern "C" void FUN_003e4200();
extern char DAT_006fdfcc[];
class Item380688 {
public: Item380688(int,int,int,int,int,int,char*,int);
    virtual ~Item380688();
    int w[0xddc / 4];
    Cbk cb;
    int w2[(0xe34 - 0xde8) / 4];
    Hk* h6() {
        return (Hk*)((char*)this + 0x6d4);
    }
    void e2(void* o) {
        cb.ctx = o;
    }
}
;
inline void St(Cbk* c, void (*f)(), void* o) { c->fn = f; c->ctx = o; }
struct Iface6DA848 { Iface6DA848(void*, int, bool); virtual ~Iface6DA848(); int w[0x4478 / 4]; };
struct Head396E60 { Head396E60(); int w[2]; };
struct Item3E0038 { Item3E0038(); int w[2]; };
struct Sub3E443C : Item380688, Iface6DA848 {
    virtual ~Sub3E443C();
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
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    Head396E60 h;
    Item3E0038 e;
    Sub3E443C(int);
}
;

// --- 0x3E443C: constructor, vtable 0x6DBE98
Sub3E443C::Sub3E443C(int a) : Item380688(0x54ca1b0d, 6, 0x13f1, 0x330, 0x14, 0, DAT_006fdfcc, a), Iface6DA848(this, 0x4add79ba, true) {
    h6()->C(FUN_003e4200, this);
}
typedef unsigned char u8;
extern char DAT_006fdda8[];
extern "C" void FUN_003c8c0c();
struct Obj373194 { Obj373194(); int w[0x445c / 4]; };
struct Sub3C928C : Item380688 { virtual ~Sub3C928C(); u8 xe34; Obj373194 e; u8 b; Sub3C928C(int); };

// --- 0x3C928C: constructor, vtable 0x6DAB60
Sub3C928C::Sub3C928C(int a) : Item380688(0xcd22a387, 1, 0xfff, 0x134, 0x88, 1, DAT_006fdda8, a), xe34(0), b(0) {
    h6()->C(FUN_003c8c0c, 0);
}
struct Nd {
    Nd* p;
    Nd* n;
    void* o;
    void SP(Nd* v) {
        p = v;
    }
    void SN(Nd* v) {
        n = v;
    }
    Nd(void* q) : p(0), n(0), o(q) {
    }
}
;
struct Ls {
    Nd* first;
    Nd* last;
    void Push(Nd* e) {
        if (first) {
            last->SN(e);
            e->SP(last);
            e->SN(0);
            last = e;
        }
        else {
            first = e;
            last = e;
            e->SP(0);
            e->SN(0);
        }
    }
}
;
struct Mg { int a, b; Ls l; };
extern Mg* DAT_006fe81c;
struct Base51C0B8 { virtual ~Base51C0B8(); int x4, x8, xc, x10, x14; void S4(int v) { x4 = v; } void S8(int v) { x8 = v; } void Sc(int v) { xc = v; } void S10(int v) { x10 = v; } void S14(int v) { x14 = v; } void R() { xc = 0; x10 = 0; x4 = 0; x8 = 0; }
Base51C0B8() { S14(-1); R(); }  };
struct Sub51C0B8 : Base51C0B8 { virtual ~Sub51C0B8(); Nd n; Sub51C0B8(); };

// --- 0x51C0B8: constructor, vtable 0x6DED9C
Sub51C0B8::Sub51C0B8() : n(this) {
    DAT_006fe81c->l.Push(&n);
}
typedef unsigned int u32;
struct A { virtual void* Al(int, int); };
struct H { A* a; void* Al(int n, int m) { return a->Al(n, m); } };
struct O { H* h; bool x4; int x8b; int w; int x10; void* x14; int g[2]; int x20; };
extern "C" int FUN_002a63e0(int*, int);
extern "C" void FUN_0057c594(int);

// --- 0x57D5C8: stores the result code and allocates or fails the request
extern "C" void FUN_0057d5c8(O* o, H* h, u8 c, int d, int e) {
    o->x20 = e;
    o->h = h;
    *(u8*)&o->x8b = c;
    const u32 sz = 0x8a00;
    o->x14 = o->h->Al(sz, 4);
    int r = FUN_002a63e0(&o->x10, d);
    bool k = (u32)r >> 31;
    k = !k;
    o->x4 = k;
    if (!k) {
        if (c == 0) FUN_0057c594(r);
    }
}
struct Vec3f { int x, y, z; };
struct V3 {
    float x, y, z;
    V3(const V3& o) {
        *(int*)&x = *(int*)&o.x;
        *(int*)&y = *(int*)&o.y;
        *(int*)&z = *(int*)&o.z;
    }
}
;
extern const V3 DAT_00772420;
extern char DAT_007723a0[];
extern "C" void FUN_0051faa0(void*, int, int);
struct Mid516BB4 { Mid516BB4(u8 a, int b, const Vec3f* c); virtual ~Mid516BB4(); int w[(0x488 - 4)/4]; };
struct Member55C744 { Member55C744(const void*); int w[12]; };
class Sub51FDE8 : public Mid516BB4 {
public: Sub51FDE8(bool, int, int, int, int);
    virtual ~Sub51FDE8();
    int x488, x48c, x490, x494;
    V3 a, b, c;
    int g[6];
    int x4d4;
    Member55C744 m;
    int x508;
    float x50c;
    u8 x510, x511;
    int g2[0x10];
    int x554;
}
;

// --- 0x51FDE8: constructor, vtable 0x6DEE38
Sub51FDE8::Sub51FDE8(bool f, int b_, int p, int q, int r) : Mid516BB4(f ? 0xd : 0xc, b_, (const Vec3f*)&DAT_00772420), x488(0), x48c(0), x490(0), x494(0), a(DAT_00772420), b(DAT_00772420), c(DAT_00772420), x4d4(0), m(DAT_007723a0), x508(0), x50c(0), x510(f), x511(0), x554(r) {
    FUN_0051faa0(this, p, q);
}
