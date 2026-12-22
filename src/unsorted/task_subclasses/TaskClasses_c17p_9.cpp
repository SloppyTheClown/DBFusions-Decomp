// Constructors and destructors matched by hand (batch c17p, 2026-12-22, armcc 5.04). Class names are
// the function addresses, member and parameter meanings are unknown unless said.
#include <math.h>
struct Lk { Lk* a; Lk* b; void SetA(Lk* x) { a = x; } void SetB(Lk* x) { b = x; } };
struct LL { Lk* first; Lk* last; void Remove(Lk* n) { if (n->a != 0) n->a->SetB(n->b); else first = n->b; if (n->b != 0) n->b->SetA(n->a); else last = n->a; }
 void Add(Lk* n) { if (first) { last->SetB(n); n->SetA(last); n->SetB(0); last = n; } else { first = n; last = n; n->SetA(0); n->SetB(0); } } };
struct Mg { int p[2]; LL l; };
extern Mg* DAT_006fe81c;
struct In { int a, b, c, d; int e; In() : a(0), b(0), c(0), d(0), e(-1) {} };
struct Li : Lk { Li() { a = 0; b = 0; } };
struct Sub51C194 { virtual ~Sub51C194(); Sub51C194(); In i; Li k; void* self; };

// --- 0x51C140: deleting destructor (D0), vtable 0x6DED9C
Sub51C194::~Sub51C194() {
    DAT_006fe81c->l.Remove(&k);
}
typedef unsigned char u8;
extern "C" void FUN_001570d0(int, int);
extern "C" void FUN_0051f48c(void*, void*);
struct N { int x0; N* n; };
struct Sub51F7E8 {
    virtual ~Sub51F7E8();
    int x4;
    u8 x8;
    N* xc;
    int x10;
    int x14, x18;
    int w[4];
    int x2c, x30;
}
;

// --- 0x51F7E8: destructor, vtable 0x6DEE14
Sub51F7E8::~Sub51F7E8() {
    for (N* n = xc, *k; n; n = k) {
        k = n->n;
        FUN_0051f48c(this, n);
    }
    if (!x8) {
        FUN_001570d0(x14, x18);
        FUN_001570d0(x2c, x30);
    }
}
struct Vec3f { float x, y, z; };
extern Vec3f DAT_00772420, DAT_0077242c;
struct Vz {
    float x, y, z;
    Vz() {
    }
    Vz(const Vz& o) {
        *(int*)&x = *(int*)&o.x;
        *(int*)&y = *(int*)&o.y;
        *(int*)&z = *(int*)&o.z;
    }
    float Len() const {
        return sqrtf(x * x + y * y + z * z);
    }
    float L3() const {
        return sqrtf(z * z + x * x + y * y);
    }
}
;
struct Mid516BB4 {
    Mid516BB4(u8 a, int b, const Vec3f* c);
    virtual ~Mid516BB4();
    int w[7];
    float x20;
    char p[0x42c];
    void* x450;
    char q[0x30];
}
;
extern "C" Vz FUN_00596824(void* p);
struct Sub51F8A8 : Mid516BB4 { Sub51F8A8(); virtual ~Sub51F8A8(); Vz f; };

// --- 0x51F8A8: constructor, vtable 0x6DEE24
Sub51F8A8::Sub51F8A8() : Mid516BB4(9, 0, &DAT_00772420), f(*(Vz*)&DAT_0077242c) {
    Vz o = FUN_00596824(x450);
    float l = f.Len();
    x20 = o.y * l;
}
extern "C" float FUN_005967a8(void* p);
struct Sub52CC0C : Mid516BB4 { Sub52CC0C(); virtual ~Sub52CC0C(); float f; int g; u8 h; };

// --- 0x52CC0C: constructor, vtable 0x6DEE6C
Sub52CC0C::Sub52CC0C() : Mid516BB4(7, 0, &DAT_00772420), f(1.0f), h(0) {
    x20 = FUN_005967a8(x450) * f;
}
extern int DAT_006fe8e4[];
struct Base53C820 {
    virtual ~Base53C820();
    int w[0x1ac / 4];
    void Un(int k) {
        if (DAT_006fe8e4[k] == (int)this) DAT_006fe8e4[k] = 0;
    }
}
;
struct Sub545BF4 : Base53C820 { virtual ~Sub545BF4(); };

// --- 0x545BF4: destructor, vtable 0x6DF340
__attribute__((noinline)) Sub545BF4::~Sub545BF4() {
    if (DAT_006fe8e4[11] == (int)this) DAT_006fe8e4[11] = 0;
    if (DAT_006fe8e4[12] == (int)this) DAT_006fe8e4[12] = 0;
}
struct InlineDtorWord { ~InlineDtorWord() {} int q; };
extern "C" void FUN_003006c8(void*);
extern "C" void FUN_005398e8(void*);
struct Member6DF2A8 : Base53C820 {
    virtual ~Member6DF2A8() {
        if (DAT_006fe8e4[13] == (int)this) DAT_006fe8e4[13] = 0;
    }
}
;
struct Base6DF01C : Base53C820 {
    int p1b0[4];
    void* x1c0;
    int x1c4;
    Member6DF2A8 m;
    int g[(0x3fc - 0x1c8 - 0x1b0) / 4];
    void* x3fc;
    void* x400;
    InlineDtorWord t;
    virtual ~Base6DF01C() {
        if (x1c0) FUN_005398e8(x1c0);
        if (x3fc) {
            FUN_003006c8(x3fc);
            x3fc = 0;
        }
        if (x400) {
            FUN_003006c8(x400);
            x400 = 0;
        }
    }
}
;
struct Sub54C7D0 : Base6DF01C { virtual ~Sub54C7D0(); int p[(0x4f4 - 0x408) / 4]; void* x4f4; void* x4f8; };

// --- 0x54C7D0: deleting destructor (D0), vtable 0x6DF71C
Sub54C7D0::~Sub54C7D0() {
    if (x4f4) {
        FUN_003006c8(x4f4);
        FUN_003006c8(x4f8);
    }
}
struct BA { BA() {} virtual ~BA(); virtual void a(); virtual void b(); virtual void c(); virtual void d(); };
struct BB { BB() {} virtual ~BB(); };
struct Sub57809C : BA, BB { Sub57809C(); virtual ~Sub57809C(); u8 x, y; };

// --- 0x57809C: constructor, vtable 0x6E03F8
Sub57809C::Sub57809C() : x(0), y(0) {
}
