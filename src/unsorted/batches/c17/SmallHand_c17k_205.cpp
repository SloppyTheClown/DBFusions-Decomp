// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned u32;
typedef signed char s8;
struct M;
struct V3;
extern "C" void FUN_00568638(M*, const V3*);
struct V3 {
    float x, y, z;
    V3() {
    }
    V3(float a, float b, float c) : x(a), y(b), z(c) {
    }
    bool IsZero() const {
        return x == 0.0f && y == 0.0f && z == 0.0f;
    }
};
struct Ch {
    char p[0x28];
    V3 pos;
};
struct M {
    char p[0xc];
    int fl;
    char q[0x98 - 0x10];
    V3 t;
    void S1(float a) {
        V3 q(a, a, a);
        FUN_00568638(this, &q);
    }
    void S2(const float& a) {
        V3 q(a, a, a);
        FUN_00568638(this, &q);
    }
    void S5(float x, float y, float z) {
        V3 q;
        q.x = x;
        q.y = y;
        q.z = z;
        Sc(q);
    }
    void S6(float x, float y, float z) {
        Sc(V3(x, y, z));
    }
    void S7(float x, float y, float z) {
        V3 q;
        q.z = z;
        q.y = y;
        q.x = x;
        FUN_00568638(this, &q);
    }
    void Fl(int f) {
        fl |= f;
    }
    void One(bool b) {
        if (b) fl |= 1;
        else fl &= ~1;
    }
    void Sg(const V3& v) {
        t.x = v.x;
        t.y = v.y;
        t.z = v.z;
        fl |= 8;
    }
    void S3(float x, float y, float z) {
        V3 q(x, y, z);
        FUN_00568638(this, &q);
    }
    void Sf(const V3& v) {
        t = v;
        fl |= 8;
    }
    void Sc(const V3& v) {
        FUN_00568638(this, &v);
    }
    void SetT(const V3& v) {
        t = v;
        fl |= 8;
        if (v.IsZero()) fl |= 1;
        else fl &= ~1;
    }
};
struct Sc {
    char p[0xb28];
    float f;
};
struct Gm {
    char p[0x33f10];
    Sc* s;
};
struct O {
    char p[0x324];
    void* f324;
};
extern u32 DAT_0077271c;
extern void* DAT_006fcea0;
extern Gm* DAT_006fdcac;
extern "C" M* FUN_0055ece4(void*, u32);
extern "C" s8 FUN_0043aad4();
extern "C" Ch* FUN_0041a3c0(void*, int);
extern "C" void FUN_00568638(M*, const V3*);
static inline Ch* Cur() {
    return DAT_006fcea0 ? FUN_0041a3c0(DAT_006fcea0, -1) : 0;
}

// --- 0x445D70: set up the model of a followed character: scale, offset to its position, flags
extern "C" void FUN_00445d70(O* o, int b, float s) {
    if (!o->f324) return;
    M* m = FUN_0055ece4((void*)&DAT_0077271c, (u32)o->f324);
    if (!m) return;
    if (FUN_0043aad4()) s = 0.05f / DAT_006fdcac->s->f * s;
    V3 v(0.0f, 0.0f, 0.0f);
    Ch* c = Cur();
    if (c) v = c->pos;
    m->t = v;
    m->Fl(8);
    if (v.IsZero()) m->fl |= 1;
    else m->fl &= ~1;
    if (!b) {
        m->S6(s, s, s);
    }
}
