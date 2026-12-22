// Game functions matched by hand (batch c17r, 2026-12-22, armcc 5.04).
#include <string.h>
struct St {
    int s;
    int t;
    void Set(int n) {
        s = n;
        t = 0;
    }
};
struct O {
    char p[0x12ec];
    St st;
    char q[0x48];
    bool on;
};
extern "C" int FUN_004e3408(O*);
extern "C" int FUN_004e3684(O*);

// --- 0x4E3ADC: steps a small state machine until its approach and wait stages are over, returns whether it finished
extern "C" bool FUN_004e3adc(O* o) { if (!(o->on == 0)) {  St* st = &o->st; switch (o->st.s) { case 0: st->Set(4); break; case 4: if (!(FUN_004e3408(o))) { st->Set(6); } else { st->Set(5); } break; case 5: if (FUN_004e3684(o)) st->Set(6); break; case 6: if (o->st.t > 0x1e) { o->on = 0;
                st->Set(0); return true; } break; } st->t++; return false;  } return true;}
typedef unsigned short u16;
typedef signed char s8;
struct K {
    u16 t;
    s8 v, in, out, z;
};
struct Ctx {
    int a, b;
    float s;
    float v, t0, inv, a3, a2, a1;
};

// --- 0x50CAE8: sets up a cubic curve segment (start value, inverse length, coefficients) from two keys
extern "C" void FUN_0050cae8(Ctx* c, const K* k_) {
    const K* k = k_; c->t0 = k[0].t;
    c->inv = 1.0f / (k[1].t - k[0].t);
    c->v = k[0].v;
    float p = k[0].v, q = k[1].v, m = k[0].out, n = k[1].in;
    c->a3 = p * 2.0f - q * 2.0f + m + n;
    c->a2 = p * -3.0f + q * 3.0f - m * 2.0f - n;
    c->a1 = m; }
struct W3 {
    float x, y, z;
};
extern "C" void FUN_005140fc(const W3*);
extern "C" void FUN_00514280(const W3*);
extern "C" void FUN_00514294(float);
struct P {
    char p[0xc];
    float f;
    W3 b;
    W3 a;
    void Ga(W3* d) const {
        *d = a;
    }
    void Gb(W3* d) const {
        *d = b;
    }
    const W3& Rb() const {
        return b;
    }
};

// --- 0x51D980: applies a position, a rotation and a flag from a parameter block
extern "C" void FUN_0051d980(void* o, const P* p_) {
    const P* p = p_; W3 b, a;
    a = p->a;
    FUN_005140fc(&a);
    W3* d = &b;
    *d = *(&p->b);
    FUN_00514280(d);
    FUN_00514294(p->f); }
struct Vec3f {
    float x, y, z;
    Vec3f(float a, float b, float c) : x(a), y(b), z(c) {
    }
};
struct U {
    char p[0x28];
    Vec3f pos;
};
struct G;
extern G* DAT_006fbeec;
extern "C" U** FUN_0049b520(G*, int*);
extern "C" int FUN_001121f0(U*);
extern "C" int FUN_00592e1c(U*, int);
inline Vec3f Sub(const Vec3f& a, const Vec3f& b) {
    return Vec3f(a.x - b.x, a.y - b.y, a.z - b.z);
}
inline float Len2(const Vec3f& v) {
    return v.x * v.x + v.y * v.y + v.z * v.z;
}

// --- 0x490FB0: tells whether another active unit stands too close to a point
extern "C" bool FUN_00490fb0(U* u, const Vec3f* p) {
    int n;
    U** l = FUN_0049b520(DAT_006fbeec, &n);
    for (int i = 0; i < n; i++) {
        if (!FUN_001121f0(l[i])) continue;
        U* e = l[i];
        if (e == u) continue;
        Vec3f d = Sub(e->pos, *p);
        if (FUN_00592e1c(l[i], 1)) {
            if (Len2(d) < 64.0f) return true;
        }
        else {
            if (Len2(d) < 25.0f) return true;
        }
    }
    return false;
}
struct Cv {
    int a, b;
    float s;
    float v, t0, inv, a3, a2, a1;
};

// --- 0x50CD4C: sets up a scaled cubic curve segment from two keys (signed byte values)
extern "C" void FUN_0050cd4c(Cv* c, const K* k_) {
    const K* k = k_;
    c->t0 = k[0].t;
    c->inv = 1.0f / (k[1].t - k[0].t);
    c->v = k[0].v * c->s;
    float p = c->v, q = k[1].v * c->s, m = k[0].out * c->s, n = k[1].in * c->s;
    c->a3 = p * 2.0f - q * 2.0f + m + n;
    c->a2 = p * -3.0f + q * 3.0f - m * 2.0f - n;
    c->a1 = m;
}
typedef unsigned char u8;
struct V3 {
    int x, y, z;
    V3() {
    }
    V3(const V3& o) {
        x = o.x;
        y = o.y;
        z = o.z;
    }
    V3* Set2(const V3& o) {
        x = o.x;
        y = o.y;
        z = o.z;
        return this;
    }
    void Set(const V3& o) {
        x = o.x;
        y = o.y;
        z = o.z;
    }
};
struct T;
struct X {
    char p[0x28];
    V3 a, b;
    void GetA(V3* o) {
        o->x = a.x;
        o->y = a.y;
        o->z = a.z;
    }
    void GetB(V3* o) {
        o->x = b.x;
        o->y = b.y;
        o->z = b.z;
    }
};
struct F {
    char p[0x91c];
    u8 on;
};
struct Cf {
    int x[2];
    int id;
};
struct Fd;
struct Ar;
extern Fd* DAT_006fcb78;
extern F* DAT_006fcdf4;
extern Cf DAT_006fcef4;
extern Ar* DAT_006fcea0;
extern "C" int FUN_00431420(T*, int);
extern "C" int FUN_00430028(T*, int, int, int, int, int);
extern "C" void FUN_0043e53c(Fd*, int, float);
extern "C" void FUN_00136cc0(F*, int);
extern "C" X* FUN_0041a3c0(Ar*, int);
extern "C" void FUN_0046e654(F*, V3*, V3*);
extern "C" void FUN_00431064(T*, int);

// --- 0x433950: finishes the wait task and moves the camera to the stored target
extern "C" int FUN_00433950(T* t, int a, int b) {
    int z = 0;
    if (FUN_00431420(t, z)) {
        int r = FUN_00430028(t, a, b, 0, 0, 0);
        if (r) {
            if (DAT_006fcb78) FUN_0043e53c(DAT_006fcb78, 0x3e8, 0.0f);
            DAT_006fcdf4->on = 1;
            FUN_00136cc0(DAT_006fcdf4, DAT_006fcef4.id);
            X* x = FUN_0041a3c0(DAT_006fcea0, -1);
            bool n = x != 0;
            __memory_changed();
            if (n) {
                V3 q, p;
                V3* v = &p;
                v->Set(x->b);
                V3* w = &q;
                w->Set(x->a);
                FUN_0046e654(DAT_006fcdf4, w, v);
            }
            FUN_00431064(t, r);
        }
    }
    return z;
}
