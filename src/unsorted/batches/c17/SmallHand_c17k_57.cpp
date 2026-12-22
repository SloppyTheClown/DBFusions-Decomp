// Game functions matched by hand (batch c17r, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
struct R {
    int a[6];
};
struct G {
    char p[0x430];
    R r[9];
    int n;
};
struct O {
    char p[0x30];
    int k;
    int x;
    u8 st;
};
extern G* DAT_006fd868;
extern "C" int FUN_003f2f10(O*, u32);
extern "C" void FUN_003eb434(int, int);
extern "C" int FUN_004f562c();
extern "C" void FUN_004f5bd0(int, int);
extern "C" void FUN_00502070(int);
static inline void Cl(O* o) {
    FUN_003eb434(FUN_003f2f10(o, 0xe027238e), 0);
}

// --- 0x3EFC00: finishes the dialogue and starts what the chosen key stands for
extern "C" void FUN_003efc00(O* o) { if (o->st == 1) { Cl(o);
        FUN_004f5bd0(FUN_004f562c(), 0x7d0); } else {
        switch (o->k) { case 0x0ddec888: break; case (int)0x94d94220: case (int)0xe0b19d16: case 0x7eb0dd2a: FUN_00502070(DAT_006fd868->r[DAT_006fd868->n].a[0]);
            Cl(o); break; case (int)0xb6922c2b: case 0x56db2348: FUN_00502070(DAT_006fd868->r[DAT_006fd868->n].a[0]); break; } } }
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
    char p[0x28];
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
struct V3 {
    float x, y, z;
};
struct Ob { char p[0x18]; void* x18; char p2[0xc]; V3 pos; V3 rot; char q[0xf4 - 0x40]; u32 fl; char r[0x124 - 0xf8]; Nd n; char s[0x158 - 0x12c]; u8 st;
    void Mark() { if (!(st & 6)) { DAT_006fe81c->Add(&n); st |= 4; } }
    void SetP(const V3& v) { if (pos.x != v.x || pos.y != v.y || pos.z != v.z) { pos.x = v.x; __schedule_barrier(); ((I3&)pos).y = ((const I3&)v).y; __schedule_barrier(); ((I3&)pos).z = ((const I3&)v).z; __schedule_barrier(); fl |= 7; } if (fl & 7) Mark(); }
    void SetR(const V3& v) { if (rot.x != v.x || rot.y != v.y || rot.z != v.z) { rot.x = v.x; __schedule_barrier(); ((I3&)rot).y = ((const I3&)v).y; __schedule_barrier(); ((I3&)rot).z = ((const I3&)v).z; __schedule_barrier(); fl |= 0x38; } if (fl & 0x38) Mark(); }
    void SetRx(float v) { if (rot.x != v) { rot.x = v; fl |= 8; } if (fl & 8) Mark(); }
    void SetRy(float v) { if (rot.y != v) { rot.y = v; fl |= 0x10; } if (fl & 0x10) Mark(); }
};

// --- 0x515830: sets the rotation from a vector and queues the object for an update
extern "C" void FUN_00515830(Ob* o, const V3* v) {
    o->SetR(*v);
}
struct H;
struct H {
    char p[0x20];
    Ob* o;
    V3 v;
};

// --- 0x515E58: stores a position and moves the linked object there
extern "C" void FUN_00515e58(H* h, const V3* v) {
    ((I3&)h->v).x = ((const I3*)v)->x;
    ((I3&)h->v).y = ((const I3*)v)->y;
    ((I3&)h->v).z = ((const I3*)v)->z;
    h->o->SetP(*v);
}
