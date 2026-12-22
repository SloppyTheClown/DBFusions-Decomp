// Game functions matched by hand (batch c17r, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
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
struct F3 {
    float x, y, z;
    F3() {
    }
    F3(float a, float b, float c) {
        x = a;
        y = b;
        z = c;
    }
};
struct M {
    char p[0x18];
    F3 pos;
    char q[0xcc - 0x24];
    u32 fl;
    void Set(float v);
};
extern "C" void FUN_0055f3b8(M*);
inline void M::Set(float v) {
    if (pos.x != v || pos.y != v || pos.z != v) {
        pos.x = v;
        pos.y = v;
        pos.z = v;
        __schedule_barrier();
        fl |= 0x1c0;
        FUN_0055f3b8(this);
    }
}
struct O {
    char p[0x28];
    M m;
    char r[0x124 - 0xf8];
    Nd n;
    char s[0x158 - 0x12c];
    u8 st;
    char t[0xdf0 - 0x159];
    int xdf0;
    void Mark() {
        if (!(st & 6)) {
            DAT_006fe81c->Add(&n);
            st |= 4;
        }
    }
    void SetP(float v) {
        m.Set(v);
        if (m.fl & 0x1c0) Mark();
    }
};
extern "C" void FUN_005013cc(int, const F3*);

// --- 0x42F9D0: sets an equal scale on all axes and passes it to the attached effect
extern "C" void FUN_0042f9d0(O* o, float f) {
    o->SetP(f);
    if (o->xdf0) {
        F3 v(f, f, f);
        FUN_005013cc(o->xdf0, &v);
    }
}
