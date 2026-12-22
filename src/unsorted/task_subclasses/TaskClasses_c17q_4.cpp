// armcc: 4.1
// Constructors and destructors matched by hand (batch c17q, 2026-12-22, armcc 4.1). Class names are
// the function addresses, member and parameter meanings are unknown unless said.
typedef unsigned char u8;
extern "C" void* memset(void*, int, unsigned int);
struct Hp { virtual void* Al(int, int); };
extern "C" Hp** FUN_00572854();
extern "C" void FUN_0057b014(void*, int, const char*);
struct Base576D64 { Base576D64(); virtual ~Base576D64(); int w[4]; };
struct Sub57E138 : Base576D64 {
    virtual ~Sub57E138();
    int x14;
    u8 x18;
    u8 x19;
    int x1c, x20, x24;
    u8 x28;
    void* x2c;
    void Set(int a, u8 b) {
        x19 = 1;
        x14 = a;
        x18 = b;
    }
    Sub57E138();
}
;

// --- 0x57E138: constructor, vtable 0x6E0510
Sub57E138::Sub57E138() : x14(0x50), x18(3), x19(1), x1c(0), x20(0), x24(0), x28(9), x2c(0) {
    x2c = (*FUN_00572854())->Al(0x58, 0x20);
    FUN_0057b014(x2c, 0x2c, "");
    Set(0x50, 3);
}
struct Nd;
extern "C" void FUN_001af230(Nd*);
struct TaskLists { int a, b, n;   };
struct Nd {
    Nd* p;
    Nd* n;
    void* o;
    TaskLists* w;
    void Det() {
        if (w) {
            TaskLists* q = w;
            w = 0;
            FUN_001af230(this);
            q->n--;
        }
    }
}
;
struct Ob { int g[4]; Nd k; int h[6]; u8 x38; void Off() { if (x38) { k.Det(); x38 = 0; } } };
struct It {
    Nd* p;
    It(Nd* q) : p(q) {
    }
    bool operator!=(const It& o) const {
        return p != o.p;
    }
    Ob* operator*() const {
        return (Ob*)p->o;
    }
    It& operator++() {
        p = p->n;
        return *this;
    }
}
;
struct Ls { Nd h; It Begin() { return It(h.n); } It End() { return It(&h); } };
struct Sub5DBA38 { virtual ~Sub5DBA38(); Ls l; };

// --- 0x5DBA38: destructor, vtable 0x6DFF68
Sub5DBA38::~Sub5DBA38() {
    for (It i = l.Begin(); i != l.End();) {
        Ob* o = *i;
        ++i;
        o->Off();
    }
}
typedef unsigned int u32;
typedef signed char s8;

// --- 0x57D198: reads a decimal number of at most n characters, 0 on anything else
extern "C" int FUN_0057d198(int* out, const s8* s, int n) {
    if (n <= 0) return 0;
    *out = 0;
    while (--n >= 0 && *s) {
        if ((u32)(*s - '0') >= 10) return 0;
        *out = *out * 10 + (*s - '0');
        s++;
    }
    return 1;
}
inline void* operator new(unsigned int, void* p) throw() { return p; }
namespace std { class bad_alloc {}; }
struct Heap;
void* operator new(unsigned int, Heap*) throw(std::bad_alloc);
class Sub51C194 { public: Sub51C194(); virtual ~Sub51C194(); int w[8]; };
struct Member4EBDD0 { Member4EBDD0(); int w; };
class Sub4E9898 : public Sub51C194 {
public: int x24;
    int a[8];
    int x48, x4c;
    u8 x50, p51[3];
    u8 x54;
    Member4EBDD0 m;
    float x5c;
    u8 x60;
    int b[0x18];
    int c[16];
    Sub4E9898() : x24(0), x48(0), x4c(0), x50(0), x54(0), x5c(0) {
        for (int i = 0; i < 8; i++) a[i] = 0;
        memset(b, 0, sizeof(b));
        for (int i = 0; i < 16; i++) c[i] = 0;
        x60 = 0;
    }
    virtual ~Sub4E9898();
}
;
struct Gl { Sub4E9898* p; Heap* h; };
extern "C" Gl DAT_006fc118;

// --- 0x4E9898: returns the single instance and creates it on first use
extern "C" Sub4E9898* FUN_004e9898(Heap* q) {
    if (DAT_006fc118.p) return DAT_006fc118.p;
    DAT_006fc118.h = q;
    return DAT_006fc118.p = new (q) Sub4E9898();
}
