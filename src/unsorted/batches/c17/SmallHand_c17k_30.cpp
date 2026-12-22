// Game functions matched by hand (batch c17p, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
#define AT(t, p, o) (*(t*)((char*)(p) + (o)))
extern char* DAT_006fcdf4;
extern "C" void FUN_004f375c(int, u32);
struct B {
    char p[0xc4];
    u32 m;
};

// --- 0x4F42E4: sets one bit of the saved flag mask
extern "C" void FUN_004f42e4(int i) {
    if (i < 0) return;
    char* q = AT(char*, DAT_006fcdf4, 0x4988);
    B* b = (B*)(q + 0x327c);
    FUN_004f375c(0x31, b->m | (1 << i));
}
typedef unsigned char u8;
struct Lk {
    Lk* a;
    Lk* b;
};
struct LL {
    Lk* first;
    Lk* last;
    void Remove(Lk* n) {
        if (n->a) n->a->b = n->b;
        else first = n->b;
        if (n->b) n->b->a = n->a;
        else last = n->a;
    }
};
struct Vt {
    virtual void f();
};
struct BX : Vt, Lk {
    virtual void g();
    int c, id, one;
    void* ow;
    u8 f1c;
    u8 f1d;
    void SetOw(void* o) {
        ow = o;
    }
};
struct Ow {
    int x0;
    LL a;
    LL b;
    void Remove(BX* t) {
        int k = t->f1d;
        if (k) {
            t->SetOw(0);
            if (k == 1) a.Remove(t);
            else b.Remove(t);
            t->f1d = 0;
        }
    }
};

// --- 0x51C2E8: unlinks a task from the list it is on
extern "C" void FUN_0051c2e8(Ow* o, BX* t) {
    o->Remove(t);
}
extern int DAT_006de6bc[];
extern int* DAT_006fe81c;
extern "C" int FUN_004f562c();
extern "C" void FUN_004f5bd0(int, int);
extern "C" void FUN_00108608(int);
extern "C" int* FUN_005023a0(void*);
struct O {
    void* vt;
    int p[0x3c];
    int f4;
    void SetF4(int x) {
        f4 = x;
    }
    void Rel() {
        if (f4) {
            FUN_00108608(f4);
            SetF4(0);
        }
    }
};

// --- 0x4FAE70: destructor of the task at 0x6FE81C: releases its handles, then the base
extern "C" void FUN_004fae70(O* o) {
    o->vt = DAT_006de6bc;
    int v = FUN_004f562c();
    FUN_004f5bd0(v, 0x1f4);
    *DAT_006fe81c = 0;
    o->Rel();
    delete FUN_005023a0(o);
}
extern "C" void FUN_0056ba20(void*, int);
struct Nd {
    int x0, x4, x8;
    char* xc;
    Nd* Nx() {
        return xc ? (Nd*)(xc - 4) : 0;
    }
};
extern "C" void FUN_005522c8(Nd*);
struct O5398 {
    virtual void A();
    virtual void B();
    int x4;
    char* x8;
    Nd* Nx() {
        return x8 ? (Nd*)(x8 - 4) : 0;
    }
};

// --- 0x5398E8: frees every node of a list, then notifies the owner
extern "C" void FUN_005398e8(O5398* o) {
    FUN_0056ba20(&o->x4, 0);
    Nd* p = o->Nx();
    if (p) {
        Nd* n = p->Nx();
        FUN_005522c8(p);
        while (n) {
            Nd* k = n->Nx();
            FUN_005522c8(n);
            n = k;
        }
    }
    if (o) o->B();
}
struct V2 {
    float x, y;
};
extern "C" void FUN_00514110(int, V2, float);
extern "C" void FUN_005140fc(const void*);
extern "C" char* FUN_0013b44c(int);
extern "C" void FUN_00113e94(int, V2, float);
extern "C" void FUN_00514280(const void*);
extern "C" void FUN_00514294(float);
struct Pt {
    int on;
    V2 v;
    float z;
    float Z() const {
        return on ? z : 0.0f;
    }
    float Z2() const {
        float r = 0.0f;
        if (on) r = z;
        return r;
    }
};
struct O51 {
    char p[0x164];
    Pt a;
    int b[3];
    int c[3];
    float d;
};
static inline void S1(O51* o, float z) {
    FUN_00514110(o->a.on, o->a.v, z);
}
static inline void S3(Pt* a) {
    char* s = FUN_0013b44c(0);
    FUN_00113e94(AT(int, s, 0x14), a->v, a->Z());
}

// --- 0x51CFA4: pushes a vector and a depth to three receivers, then the scalars
extern "C" void FUN_0051cfa4(O51* o) {
    S1(o, o->a.Z());
    FUN_005140fc(o->b);
    S3(&o->a);
    FUN_00514280(o->c);
    FUN_00514294(o->d);
}
struct T3 {
    char p[0x118];
    u8 a : 2, b : 1, c : 5;
};
struct Hd {
    int x;
    T3* t;
    void Off() {
        t->b = 0;
    }
    T3* G() {
        return t;
    }
};
struct O3 {
    char p[0x30];
    u32 k;
    char q[0x52b0 - 0x34];
    Hd h;
};

// --- 0x3E42F4: clears the target flag when the event key is 0xA0109652
extern "C" void FUN_003e42f4(O3* o) {
    if (o->k == 0xa0109652) {
        Hd* h = &o->h;
        h->t->b = 0;
    }
}
extern void* DAT_006fbd28;
extern "C" void* FUN_00170488(void*, void*);
extern "C" int FUN_001535f4(void*, int, void*);

// --- 0x49B628: looks an object up in the global table and queries it again with the second argument
extern "C" int FUN_0049b628(void* o, int a) {
    void* g = DAT_006fbd28;
    if (g) {
        o = FUN_00170488(o, g);
        int b = a;
        g = DAT_006fbd28;
        if (g) return FUN_001535f4(o, b, g);
    }
    return 0;
}
struct Q5 {
    char p[0xfc];
    void* q;
};
extern "C" float FUN_00594e60(void*, int);
struct Cu {
    Q5* a;
    int b;
};
struct O5 {
    char p[0xf4];
    Cu c;
    Q5* A() {
        return c.a;
    }
    int B() {
        return c.b;
    }
};
static inline float H(Q5* a, int i) {
    return FUN_00594e60(a->q, i);
}

// --- 0x55A318: calls 0x594E60 with the two words of the sub-object
extern "C" void FUN_0055a318(float* r, O5* o) {
    *r = H(o->A(), o->B());
}
inline void* operator new(size_t, void* p) throw() {
    return p;
}
struct Heap;
void* operator new(size_t, Heap*) throw(int);
extern "C" struct Obj* DAT_006fbefc;
struct Obj { void* vt; Heap* h; int x8; int a0, a1, a2, a3, a4, a5, a6, a7, a8, a9; int g[(0x84 - 0x34) / 4]; int x84, x88, x8c; void Clr() { a0 = 0; a1 = 0; a2 = 0; a3 = 0; a4 = 0; a5 = 0; a6 = 0; a7 = 0; a8 = 0; a9 = 0; } void St(void* v, Heap* p) { vt = v; h = p; }
    Obj* Init(Heap* p, void* v) { x8 = 0; x84 = 0; x88 = 0; x8c = 3; Clr(); vt = v; h = p; return this; } };
extern "C" char DAT_006dce98[];

// --- 0x4B3C14: creates the 0x90-byte singleton at 0x6FBEFC
extern "C" void FUN_004b3c14(Heap* h) {
    if (!DAT_006fbefc) {
        DAT_006fbefc = ((Obj*)operator new(0x90, h))->Init(h, DAT_006dce98);
    }
}
extern "C" void FUN_0013e8fc(void*, int, void*);
extern "C" void FUN_0013e9cc(void*, void (*)(void*), void*, int, int, int);
extern "C" void FUN_0056c408(void*);
extern void* DAT_006fe920;
extern "C" void* Nop_Call(void*);
struct Th {
    int x[1024];
    void St(void (*f)(void*), void* o, int n = 0x1f) {
        FUN_0013e8fc(this, 0x1000, DAT_006fe920);
        FUN_0013e9cc(this, f, o, 0, n, -1);
    }
};
struct O6 {
    int st;
    char p[0x14];
    u8 a;
    u8 on;
    char q[2];
    Th t;
    void Go(void (*f)(void*)) {
        if (!on) {
            FUN_0013e8fc(&t, 0x1000, DAT_006fe920);
            FUN_0013e9cc(&t, f, this, 0, 0x1f, -1);
            on = 1;
        }
    }
};

// --- 0x56CA1C: starts the worker thread once and sets the state to 1
extern "C" void FUN_0056ca1c(O6* o) {
    Nop_Call(o);
    o->Go(FUN_0056c408);
    o->st = 1;
}
extern char *DAT_006fcf10, *DAT_006fcf14, *DAT_006fcea0, *DAT_006fcb78;
extern "C" void FUN_00449574();
struct Ox {
    char p[0x24];
    void (*fn)();
    char q[0x528 - 0x28];
    char* k;
    int st;
    u8 f;
    void Fn(void (*x)()) {
        fn = x;
    }
    void On(int v) {
        f = v;
    }
};
static inline void Cp(Ox* o, char* p) {
    if (p && o->k) AT(int, o->k, 0x140) = AT(int, p, 0xa8);
}

// --- 0x4494D0: two-step update: waits for the ready flag, then copies the values and registers the callback
extern "C" void FUN_004494d0() {
    char** g = &DAT_006fcf14;
    Ox* o = (Ox*)DAT_006fcf10;
    char* b = *g;
    int s = o->st;
    if (s == 0) {
        if (b && AT(u8, b, 0x4e)) o->st = 1;
    }
    else if (s == 1) {
        if (AT(u8, b, 0x4e) && AT(u8, DAT_006fcea0, 0x32)) {
            Cp(o, AT(char*, DAT_006fcb78, 0x177c));
            o->Fn(FUN_00449574);
            o->On(1);
        }
    }
}
typedef unsigned short u16;
struct En {
    int p0;
    u8 b4;
    u8 p5[3];
    u16 h8;
    void S(u16 v) {
        h8 = v;
        b4 = 7;
    }
};
struct Tb;
extern "C" En* FUN_0012abf0(Tb*, u32, int);
struct Tb {
    int x;
    En* F(u32 k) {
        return FUN_0012abf0(this, k, 0);
    }
    int G(u32 k) {
        return F(k)->h8;
    }
    void S(u32 k, u16 v) {
        En* e = F(k);
        e->h8 = v;
        e->b4 = 7;
    }
    bool Has(u32 k) {
        return F(k) != 0;
    }
};
struct Gm {
    char p[0x5b0];
    Tb t;
    Tb* T() {
        return &t;
    }
};
extern "C" Gm* DAT_006fd854;

// --- 0x505B48: ORs a value above the existing entry's bits and stores it back with type 7
extern "C" void FUN_00505b48(u32 v) {
    u32 x = v;
    Tb* t = &DAT_006fd854->t;
    if (t->F(0x5f5ac928)) {
        int w = t->G(0x5f5ac928);
        x |= w << 1;
        t->F(0x5f5ac928)->S(x);
    }
}
