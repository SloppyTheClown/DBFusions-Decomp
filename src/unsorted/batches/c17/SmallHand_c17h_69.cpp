// Game functions matched by hand (batch c17h, 2026-12-19, armcc 5.04).
#include "unsorted/LibraryCallees.h"
typedef unsigned char u8;
struct Ob1e1c {
    u8 p0[0x3bd4];
    void* f3bd4;
};
extern "C" int DAT_006fbeec;
extern "C" Ob1e1c** FUN_0049b61c(int g, void* key, int* count);
extern "C" int FUN_0058a318(void* h, int k);
extern "C" void* FUN_004c5410(Ob1e1c* o, int k);
extern "C" void FUN_0040db24(void* h, int k, int v);

// --- 0x477E1C: stops action 0xe on every other character whose target is this one
extern "C" void FUN_00477e1c(Ob1e1c* p) {
    int count;
    Ob1e1c** arr = FUN_0049b61c(DAT_006fbeec, p, &count);
    for (int i = 0; i < count; i++) {
        if (arr[i] != p && FUN_0058a318(arr[i]->f3bd4, 0xe) != 0 && FUN_004c5410(arr[i], 0) == p) { int k0_ = 0xe; int k1_ = 0;
            FUN_0040db24(arr[i]->f3bd4, k0_, k1_);
        }
    }
}
template <class T> static inline const T& IdR(const T& x) {
    return x;
}
#define AT(T, o, n) (*(T*)((char*)(o) + (n)))
extern int DAT_006de57c[];
extern int DAT_006fecdc[];
extern "C" char* FUN_00108608(...);
extern "C" char* FUN_0013f068(...);
extern "C" char* FUN_00501e7c(...);
extern "C" char* FUN_00501ee8(...);
extern "C" char* FUN_005021d4(...);
extern "C" char* FUN_00518864(...);
extern "C" char* FUN_005189cc(...);
extern "C" char* FUN_00554b84(...);
extern "C" char* FUN_00554e78(...);
extern "C" char* FUN_00559930(...);

// --- 0x4F9DF8: constructor: creates the two layout nodes and registers them
extern "C" char* FUN_004f9df8(char* o_, int a, int b) { char* o = FUN_005021d4(o_, a, b, 0x500000, 0x80, 0x600000, 0x1600000);
    int* v = DAT_006de57c;
    AT(int*, o, 0) = v;
    FUN_00559930(FUN_00501ee8(o), 0xf);
    FUN_00559930(FUN_00501e7c(o), 0xf);
    char* const& h = FUN_0013f068(IdR(AT(int, o, 0xec) = *DAT_006fecdc));
    AT(char*, o, 0xf0) = h; if (h == AT(char*, o, 0xec)) AT(int, o, 0xf0) = 0; else FUN_00108608(AT(char*, o, 0xec), h); FUN_005189cc(1, AT(int, o, 0xec));
    AT(char*, o, 0xf4) = FUN_00518864();
    FUN_00554b84(AT(char*, o, 0xf4), 0x5e3164);
    FUN_00554e78(AT(char*, o, 0xf4), 0, 0); return o; }
extern int DAT_006dec90[];
extern "C" char* _ZN10Node51BED4C1Ehi(...);

// --- 0x516BB4: constructor: node with an identity matrix, then the given vector
extern "C" char* FUN_00516bb4(char* o, int k, int a, const float* v) { o = _ZN10Node51BED4C1Ehi(o, k, a);
    int* vv = DAT_006dec90; __schedule_barrier();
    float* m = (float*)(o + 0x454);
    AT(float*, o, 0x450) = m;
    AT(int*, o, 0) = vv;
    m[0] = 1.0f;
    m[1] = 0;
    m[2] = 0;
    m[3] = 0;
    m[4] = 0;
    m[5] = 1.0f;
    m[6] = 0;
    m[7] = 0;
    m[8] = 0;
    m[9] = 0;
    m[10] = 1.0f;
    m[11] = 0; if (!(v[0] == 0.0f && v[1] == 0.0f && v[2] == 0.0f)) { m[3] = v[0];
        AT(int, m, 28) = AT(int, v, 4);
        AT(int, m, 44) = AT(int, v, 8);
        AT(u8, o, 0x44c) = 0; } return o; }
extern "C" void _ZdlPv(void* p);
typedef void (*Nop3F)(void*, void*, void*);
static inline void Del(void* p) {
    _ZdlPv(p);
}
struct Vobj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};
extern int DAT_006de9d0[];
extern "C" char* FUN_005023a0(...);
extern "C" char* FUN_00559e68(...);

// --- 0x4FE1A0: deleting destructor: detaches and deletes the three child nodes
extern "C" void FUN_004fe1a0(char* o_) {
    char* o = o_; int* v = DAT_006de9d0;
    AT(int*, o, 0) = v;
    FUN_00559e68(o, AT(Vobj*, o, 0xf4));
    FUN_00559e68(o, AT(Vobj*, o, 0xf0));
    FUN_00559e68(o, AT(Vobj*, o, 0xec)); if (AT(Vobj*, o, 0xf4)) { AT(Vobj*, o, 0xf4)->v1();
        AT(int, o, 0xf4) = 0; } if (AT(Vobj*, o, 0xf0)) { AT(Vobj*, o, 0xf0)->v1();
        AT(int, o, 0xf0) = 0; } if (AT(Vobj*, o, 0xec)) { AT(Vobj*, o, 0xec)->v1();
        AT(int, o, 0xec) = 0; } Del(FUN_005023a0(o)); }
extern "C" char* Nop_Call(void* o);
extern int DAT_006db398[];
extern "C" char* FUN_003d4a0c(...);
extern "C" char* _ZN12Member387270D2Ev(...);
extern "C" char* _ZN13Derived3F4B94D2Ev(...);
struct Node3D {
    int a;
    Node3D* b;
    Node3D* next;
};

// --- 0x3D6C6C: deleting destructor: removes every list node, then destroys the members
extern "C" void FUN_003d6c6c(char* o_) {
    char* o = o_; int* v = DAT_006db398;
    AT(int*, o, 0) = v;
    char* l = AT(char*, o, 0xa8);
    Node3D* n = AT(Node3D*, l, 4); while (n) { Node3D* nx = n->next;
        FUN_003d4a0c(o, n);
        n = nx; } if (l) { if (AT(char*, l, 0x14)) Del(Nop_Call(AT(char*, l, 0x14))); Del(l); } Del(_ZN13Derived3F4B94D2Ev(_ZN12Member387270D2Ev(Nop_Call(o + 0x82c) - 0x428) - 0x404)); }
