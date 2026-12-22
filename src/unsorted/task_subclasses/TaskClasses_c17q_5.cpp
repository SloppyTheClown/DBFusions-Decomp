// Constructors and destructors matched by hand (batch c17q, 2026-12-22, armcc 5.04). Class names are
// the function addresses, member and parameter meanings are unknown unless said.
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
struct O {
    int x0;
    int x4;
    int p[3];
    u16 x14, x16;
    int x18;
    void F() {
        x14 &= ~0x10;
    }
    void G(int v) {
        x18 = v;
        x16 |= 1;
    }
}
;
struct Hp { virtual void* Al(int, int); };
extern "C" Hp** FUN_00572854();
extern "C" void FUN_00572b68(void*);
extern "C" u32 FUN_00597f78(O*);
extern "C" void FUN_00572c9c(O*, u32);
extern "C" int FUN_00579628();
struct Sub576D64 { virtual ~Sub576D64(); int x4, x8; O* xc; u8 x10; Sub576D64(); };
struct Mg { Hp* h; void* Al(int a, int b) { return h->Al(a, b); } void* Al2(int a) { return h->Al(a, 4); } };
inline void* Al(int a, int b) { return ((Mg*)FUN_00572854())->Al2(a); }

// --- 0x576D64: constructor, vtable 0x6E03B8
Sub576D64::Sub576D64() : x4(0), x8(0) {
    xc = (O*)Al(0x40, 4);
    x10 = 0;
    FUN_00572b68(xc);
    O* p = xc;
    u32 v = FUN_00597f78(p);
    p->x4 = 4;
    FUN_00572c9c(p, v & 0x7f);
    xc->F();
    int k = FUN_00579628();
    xc->G(k);
}
inline void* operator new(unsigned int, void* p) throw() { return p; }
namespace std { class bad_alloc {}; }
struct Heap;
void* operator new(unsigned int, Heap*) throw(std::bad_alloc);
class Member387270 { public: Member387270(int); virtual ~Member387270(); Heap* x4; int w[0x308/4]; };
struct S { Heap* h; int a, b; S(Heap* q) : h(q), a(0), b(0) {} };
struct R { int p[4]; int k; };
struct Row { R* r; int g[5]; };
struct G { char p[0x430]; Row rows[9]; int cur; R* C() { return rows[cur].r; } };
extern G* DAT_006fd868;
extern "C" Heap** FUN_00111e04(int);
class Sub3BBE6C : public Member387270 {
public: Sub3BBE6C(Heap* h);
    virtual ~Sub3BBE6C();
    Heap* h;
    int x314;
    S* p[3];
    u8 b;
    int x328;
    int g[2];
    int x334, x338;
}
;

// --- 0x3BBE6C: constructor, vtable 0x6DA4D8
Sub3BBE6C::Sub3BBE6C(Heap* q) : Member387270(0), h(q), x314(0), b(0), x328(0), x334(0), x338(0) {
    for (u32 i = 0; i < 3; i++) p[i] = new (q) S(q);
    R* r = DAT_006fd868->C();
    if (r && r->k == 0x24) {
        x4 = (Heap*)FUN_00111e04(0);
        __nop();
    }
    else x4 = q;
}
struct E117744 { E117744(); int w[0x9a4/4]; };
extern "C" Heap* FUN_0013f068();
extern "C" void FUN_00108608(Heap*);
extern "C" void FUN_0056da00(int, int, int, int, Heap*);
extern "C" void FUN_0056edfc(int, int);
extern int DAT_006fe98c;
class Sub473B54 {
public: Heap* h;
    Heap* old;
    E117744 e[2];
    int g[7];
    int x1370;
    u8 b0, b1, b2, b3;
    u8 b4;
    virtual ~Sub473B54();
    Sub473B54(Heap* q) : h(q), b4(0) {
        old = FUN_0013f068();
        if (old == h) old = 0;
        else FUN_00108608(h);
        FUN_0056da00(2, 3, 0x100, 0x100, h);
        FUN_0056edfc(DAT_006fe98c, 1);
        x1370 = 0;
        b0 = 0;
        b1 = 0;
        b2 = 0;
        b3 = 0;
    }
}
;
struct Gl { int a; Sub473B54* p; };
extern "C" Gl DAT_006fd800;

// --- 0x473B54: creates the object, constructor inlined
extern "C" void FUN_00473b54(Heap* q) {
    if (DAT_006fd800.p == 0) DAT_006fd800.p = new (q) Sub473B54(q);
}
struct E4C43CC { E4C43CC(); int w[(0x20c - 0xa4)/4]; };
struct V3 { float x, y, z; };
class Sub4AD724 {
public: Heap* h;
    int x8;
    int a[10];
    int g[10];
    int x5c, x60;
    u8 x64;
    V3 v;
    int x74, x78;
    int b[10];
    E4C43CC e;
    virtual ~Sub4AD724();
    Sub4AD724(Heap* q) : h(q), x8(0), x5c(0), x60(0), x64(0), x74(0), x78(0) {
        v.x = v.y = v.z = 0;
        for (int i = 0; i < 10; i++) b[i] = 0;
        for (int j = 0; j < 10; j++) a[j] = 0;
    }
}
;
extern "C" Sub4AD724* DAT_006fbf8c;

// --- 0x4AD724: creates the object, constructor inlined
extern "C" void FUN_004ad724(Heap* q) {
    if (DAT_006fbf8c == 0) DAT_006fbf8c = new (q) Sub4AD724(q);
}
