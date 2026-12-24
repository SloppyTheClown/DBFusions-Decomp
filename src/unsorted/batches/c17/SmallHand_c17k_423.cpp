// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned char u8;
struct V3 {
    float x;
    int y;
    float z;
    V3(float a, int b, float c) : x(a), y(b), z(c) {
    }
};
struct M34 {
    float m[12];
};
struct U {
    char p[0x2c];
    int h;
    int q;
    M34 x34;
};
struct Mg;
extern Mg* DAT_006fbf7c;
extern "C" void FUN_004a929c(Mg*, void* a, const void* b, const V3& c, const M34* d, u8 e, int f, const void* g, const void* h, int i, int j, float k);
#define GO(t, o, n, on, z, k, l, d, f) { V3 p(0.0f, (t)->h, 0.0f); const M34* m = &(t)->x34; FUN_004a929c(DAT_006fbf7c, o, n, p, m, on, z, k, l, -1, d, f); }

// --- 0x4DF878: starts the effect "btl_cf_0000.jarc" at every unit of a list, with the list position as an argument
extern "C" void FUN_004df878(void*, U** q, int n) {
    U** l = q;
    for (int i = 0; i < n; i++) GO(l[i], l[i], "btl_cf_0000.jarc", 0, 0, (const void*)i, 0, 0, 1.0f);
}
struct In0870 {
    u8 p0[0x170];
    u8 f170;
};
struct Sb0870 {
    u8 p0[8];
    In0870* in;
};
struct O0870 {
    u8 p0[0x8c];
    Sb0870* a;
    u8 p90[0xb4 - 0x90];
    Sb0870* b;
    u8 pb8[0x1ee - 0xb8];
    u8 state;
    u8 p1ef[0x5f4 - 0x1ef];
    int q0;
    int q1;
    u8 p5fc[0x5fd - 0x5fc];
    u8 mode;
};
extern "C" int FUN_0035ef9c(Sb0870* p);
extern "C" void FUN_0035ef44(Sb0870* p, int a, int b);
extern "C" void FUN_003e03c4(O0870* o);
extern "C" void FUN_003f49f0(O0870* o, int a);
extern "C" void FUN_003e0050(O0870* o);
extern "C" void FUN_003f3494(O0870* o);
static inline void Play(Sb0870* m, int a) {
    bool z = false;
    int x = z;
    FUN_0035ef44(m, a, x);
}

// --- 0x3E0870: state step of the paired panel: waits for both lists, starts their closing animation, then resets the state
extern "C" void FUN_003e0870(O0870* o) {
    u8 zero = 0;
    u8 st = o->state;
    if (st == 1) {
        if (FUN_0035ef9c(o->a) == 0 && (o->a->in->f170 & 1)) goto tail;
        if (FUN_0035ef9c(o->b) == 0 && (o->b->in->f170 & 1)) goto tail;
        FUN_003e03c4(o);
        if (o->mode == 0) { Play(o->b, 0xc);
        } else if (o->mode == 1 || o->mode == 2) { Play(o->a, 0xc);
            Play(o->b, 2);
        }
        o->state = 2;
    } else if (st == 2) {
        if (FUN_0035ef9c(o->b) == 0 && (o->b->in->f170 & 1)) goto tail;
        FUN_003f49f0(o, 1);
        o->state = zero;
    }
    tail:
    if (o->q1 != o->q0) {
        FUN_003e0050(o);
    }
    FUN_003f3494(o);
}
struct St {
    int s, t;
    void Set(int k) {
        s = k;
        t = 0;
    }
    void Tick() {
        t++;
    }
};
struct O {
    char p[0x12ec];
    St st;
    char q[0x40];
    bool a;
    int b;
    St& S() {
        return st;
    }
};
extern "C" bool FUN_004e3ba4(O*, char*);
extern "C" bool FUN_004e3408(O*, char*);
extern "C" bool FUN_004e3684(O*, char*);

// --- 0x4E37DC: seven-step sequence of a scene task: runs the three sub-steps in order and waits 30 frames, returns 1 at the end
extern "C" int FUN_004e37dc(O* o, char* w) {
    St& s = o->S();
    switch (o->st.s) {
    case 0: s.Set(2); break;
    case 1: break;
    case 2: o->a = false;
        o->b = 0;
        s.Set(3); break;
    case 3: if (FUN_004e3ba4(o, w)) s.Set(4); break;
    case 4: if (!FUN_004e3408(o, w)) s.Set(6); else s.Set(5); break;
    case 5: if (FUN_004e3684(o, w)) s.Set(6); break;
    case 6: if (o->st.t > 0x1e) { s.s = 0; s.t = 0; return 1; } break;
    }
    s.Tick();
    return 0;
}
