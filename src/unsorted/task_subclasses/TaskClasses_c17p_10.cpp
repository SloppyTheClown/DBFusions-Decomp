// Constructors and destructors matched by hand (batch c17p, 2026-12-22, armcc 5.04). Class names are
// the function addresses, member and parameter meanings are unknown unless said.
extern "C" void FUN_003006c8(void*);
struct V3 { float x, y, z;  void Set(const V3& o) { *this = o; } };
extern "C" const V3 DAT_00772420;
static inline const V3& Zr() { return (const V3&)DAT_00772420; }
struct Mid516BB4 { virtual ~Mid516BB4(); int w[7]; float x20; int w2[(0x488 - 0x24) / 4]; };
struct Sub51FEDC : Mid516BB4 {
    virtual ~Sub51FEDC();
    void* x488;
    int x48c;
    void* x490;
    int x494;
    V3 a, b, c;
    int z[4];
    void* x4cc;
    void* x4d0;
    void* x4d4;
    void SetA(const V3& v) {
        a = v;
    }
    void SetB(const V3& v) {
        b = v;
    }
    void SetC(const V3& v) {
        c = v;
    }
    void Rel() {
        if (x488) {
            FUN_003006c8(x488);
            x488 = 0;
        }
        if (x490) {
            FUN_003006c8(x490);
            x490 = 0;
        }
        x48c = 0;
        x494 = 0;
        if (x4cc) {
            FUN_003006c8(x4cc);
            x4cc = 0;
        }
        if (x4d0) {
            FUN_003006c8(x4d0);
            x4d0 = 0;
        }
        if (x4d4) {
            FUN_003006c8(x4d4);
            x4d4 = 0;
        }
        a = Zr();
        b = Zr();
        c = Zr();
        x20 = 0;
    }
}
;

// --- 0x51FEDC: destructor, vtable 0x6DEE38
Sub51FEDC::~Sub51FEDC() {
    Rel();
}
struct In { int a, b; In() : a(0), b(0) {} };
struct Sub539468 { int p[3]; In in;  Sub539468(); };

// --- 0x539468: constructor
Sub539468::Sub539468() {
}
struct Sub5398B0 { int p[1]; In in; Sub5398B0(); };

// --- 0x5398B0: constructor
Sub5398B0::Sub5398B0() {
}
typedef unsigned int u32;
typedef unsigned char u8;
struct Base53C820 { virtual ~Base53C820(); int w[0x1a4 / 4]; };
struct Vd { virtual ~Vd(); };
struct Sub54EA30 : Base53C820 {
    virtual ~Sub54EA30();
    Vd** x1a8;
    u32 x1ac;
    int g[16];
    Vd* x1f0;
    int g2[6];
    void* a[13];
    void* b[4];
    u8 x250;
}
;

// --- 0x54EA30: destructor, vtable 0x6DF938
__attribute__((noinline)) Sub54EA30::~Sub54EA30() {
    for (u32 i = 0; i < x1ac; i++) delete x1a8[i];
    FUN_003006c8(x1a8);
    if (x250 & 1) delete x1f0;
    for (u32 i = 0; i < 13; i++) if (a[i]) ::operator delete(a[i]);
    for (u32 i = 0; i < 4; i++) if (b[i]) ::operator delete(b[i]);
}
