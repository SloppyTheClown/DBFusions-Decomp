// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
#include <new>
typedef unsigned int u32;
struct Child {
    char p[0x7c];
    u32 n;
};
struct O {
    char p[0x14];
    Child* c;
};
extern "C" int FUN_00591540(Child*);
extern "C" u32 FUN_0058f264(Child*, int);
extern "C" int FUN_0058fe18(Child*, u32);
extern "C" int FUN_0058ecb0(Child*, int, u32);
extern "C" u32 LoadWord_7c(Child*);
static inline bool Eq(int a, int b) {
    return a == b;
}
static inline bool Has(Child* c, u32 i) {
    return LoadWord_7c(c) > i;
}

// --- 0x382BA0: sorts the 0x440 entry numbers: the ones whose id is found in the owner's list go to the output first, all others after them
extern "C" void FUN_00382ba0(O* o, int* out) {
    int tmp[0x44c]; u32 nt = 0; u32 no = 0;
    for (u32 i = 0; i < 0x440; i++) { Child* c = o->c; u32 q = i; if (q == 0x44c) q = 0;
        if (Has(c, q)) { int k = FUN_00591540(c); u32 n = FUN_0058f264(c, k); int w = FUN_0058fe18(c, q);
            for (u32 j = 0; j < n; j++) if (Eq(FUN_0058ecb0(c, k, j), w)) { out[no++] = i; goto next; } }
        tmp[nt++] = i;   next:; }
    for (u32 k = 0; k < nt; k++) out[no + k] = tmp[k];
}
struct V {
    float x, y, z;
    V() {
    }
    V(const V& o) : x(o.x), y(o.y), z(o.z) {
    }
    V operator*(float k) const {
        V r;
        r.x = x * k;
        r.y = y * k;
        r.z = z * k;
        return r;
    }
};
struct R {
    char p[0x28];
    V v;
    int g;
    int x38;
    void Get(V* o) const {
        *o = v;
    }
    void Gr(V& o) const {
        o = v;
    }
};
static inline V Id(const V* s) {
    return *s;
}
extern void* DAT_006fcea0;
extern "C" R* FUN_0041a3c0(void*, int);

// --- 0x3A3DBC: reads the player's unit position scaled by a factor: optional raw copy, minus x, z and the area id through pointers, returns y
extern "C" float FUN_003a3dbc(int a, float* px, float* pz, int* pi, V* pv, float k) {
    R* r = FUN_0041a3c0(DAT_006fcea0, -1);
    if (!r) return 0;
    const V* q = &r->v;
    V v = Id(q);
    if (pv) *pv = v;
    V w = v * k;
    if (px) *px = -w.x;
    if (pz) *pz = w.z;
    if (pi) *pi = r->x38;
    return w.y;
}
typedef unsigned char u8;
struct Heap;
void* operator new(std::size_t size, Heap* heap) throw(std::bad_alloc);
struct Block38B3F4 {
    Block38B3F4();
    int w[0x54 / 4];
};
struct Obj36BF7C {
    Obj36BF7C();
    int w[0x798 / 4];
};
struct VF {
    float x, y;
    float X() const {
        return x;
    }
    float Y() const {
        return y;
    }
};
struct V2 {
    float x, y;
    V2() {
    }
    V2(float a, float b) : x(a), y(b) {
    }
    V2(const V2& o) {
        x = o.x;
        y = o.y;
    }
    void Set(float a, float b) {
        x = a;
        y = b;
    }
};
extern const volatile VF DAT_005e3c50;
extern "C" void FUN_00156ac8(void*, void*);
extern "C" void FUN_00135bf8(int);
struct Owner;
class Base5169C0 {
public: Base5169C0(int id_10, const char* name, int arg_0c);
    virtual ~Base5169C0();
    virtual void a2();
    virtual void a3();
    int unknown_04, unknown_08, arg_0c, id_10, one_14;
    Owner* owner_18;
    u8 flag_1c, flag_1d;
};
struct Owner {
    int a;
    int list[4];
    void Add(Base5169C0* c) {
        c->owner_18 = this;
        FUN_00156ac8(list, &c->unknown_04);
        c->flag_1d = 1;
    }
};
struct Img35256C {
    int w[0x9d8 / 4];
    Img35256C(Heap* h);
};
extern "C" void FUN_003521dc(Img35256C*);
class Mid38 : public Base5169C0 {
public: Mid38(int c) : Base5169C0(0, 0, c), x20(0) {
    }
    virtual ~Mid38();
    int x20;
};
class Sub5CC374 : public Mid38 {
public: Sub5CC374(Owner* o, Img35256C* i, V2 p, int c) : Mid38(c), x24(0), img(i), own(o) {
        pos.x = p.x;
        pos.y = p.y;
    }
    virtual ~Sub5CC374();
    int x24;
    Img35256C* img;
    V2 pos;
    Owner* own;
};
struct Sub3DB8C0 {
    Heap* x0;
    Block38B3F4 b;
    Obj36BF7C v;
    int a;
    Img35256C* img;
    Sub5CC374* ch;
    int x7fc, x800, x804;
    u8 x808;
    Sub3DB8C0(int, Owner*, int, Heap*);
};
Sub3DB8C0::Sub3DB8C0(int, Owner* o, int k, Heap* h) : x0(h), a(0), img(0), ch(0), x800(0), x804(0), x808(0) { x7fc = 0; img = new (h) Img35256C(h); FUN_003521dc(img);
    Sub5CC374* c = new (h) Sub5CC374(o, img, V2(DAT_005e3c50.x, DAT_005e3c50.y), k); o->Add(c); ch = c; c->a3(); FUN_00135bf8(0); }
