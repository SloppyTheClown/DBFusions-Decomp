// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned char u8;
struct V4 {
    float x, y, z, w;
    V4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {
    }
};
struct T {
    char p[0x15d];
    bool on;
    bool On() {
        return on;
    }
};
struct O {
    char p[0xe0];
    int key;
    float t;
    u8 on;
};
extern "C" T* FUN_0055ece4(void*, int);
extern "C" void FUN_00568564(void*, const void*);
extern char DAT_0077271c[];
struct Cl {
    V4 v;
    Cl(float c, float a) : v(c, c, c, a) {
    }
};
static inline void Set(int key, float c, const float& a) {
    T* t = 0;
    if (key) t = FUN_0055ece4(DAT_0077271c, key);
    if (t && t->on) {
        Cl v(c, a);
        FUN_00568564(t, &v);
    }
}

// --- 0x4E43E8: set visible flag, when off set the bar colour to white
extern "C" void FUN_004e43e8(O* o, u8 on) {
    o->on = on;
    o->t = 0;
    if (!on) Set(o->key, 1.0f, 1.0f);
}
typedef unsigned int u32;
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
struct Ob { char p[0x18]; void* x18; char p2[0xc]; V3 pos; V3 rot; char q[0xf4 - 0x40]; u32 fl; char r[0x124 - 0xf8]; Nd n; char s[0x158 - 0x12c]; u8 st; char t[0x25cc - 0x159]; u8 b25cc; void S(u8 v) { b25cc = v; } void Sb(bool v) { b25cc = v; }
    void Mark() { if (!(st & 6)) { DAT_006fe81c->Add(&n); st |= 4; } }
    void SetP(const V3& v) { if (pos.x != v.x || pos.y != v.y || pos.z != v.z) { pos.x = v.x; __schedule_barrier(); ((I3&)pos).y = ((const I3&)v).y; __schedule_barrier(); ((I3&)pos).z = ((const I3&)v).z; __schedule_barrier(); fl |= 7; } if (fl & 7) Mark(); }
    void SetR(const V3& v) { if (rot.x != v.x || rot.y != v.y || rot.z != v.z) { rot.x = v.x; __schedule_barrier(); ((I3&)rot).y = ((const I3&)v).y; __schedule_barrier(); ((I3&)rot).z = ((const I3&)v).z; __schedule_barrier(); fl |= 0x38; } if (fl & 0x38) Mark(); }
    void SetRx(float v) { if (rot.x != v) { rot.x = v; fl |= 8; } if (fl & 8) Mark(); }
    void SetRy(float v) { if (rot.y != v) { rot.y = v; fl |= 0x10; } if (fl & 0x10) Mark(); }
};
extern "C" bool FUN_001121f0(Ob*);
extern "C" void FUN_0048ec54(Ob*, int, int);
extern "C" void FUN_0042ea28(Ob*, int, int, int, int, int, int);

// --- 0x4C4B40: starts an action when allowed, sets the turn angle, optionally plays the start motion
extern "C" void FUN_004c4b40(Ob* o, int a, int b, int c, float r) {
    if (!FUN_001121f0(o)) return;
    FUN_0048ec54(o, a, b);
    o->S(1);
    o->SetRy(r);
    if (c) FUN_0042ea28(o, 0, 0, 2, 0, 0, 1);
}
