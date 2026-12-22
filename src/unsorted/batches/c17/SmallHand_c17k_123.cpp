// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
struct V2 {
    float x, y;
    float A() const {
        return x * y;
    }
};
extern "C" void FUN_00156350(void*);
struct O {
    char p[0x70];
    V2 a;
    char q[0x1fc - 0x78];
    int f1fc;
    char r[0x27c - 0x200];
    V2 b;
    char s[0x740 - 0x284];
    int f740;
};
static inline float Ab(float f) {
    return f < 0.0f ? -f : f;
}
static inline bool Nz(float f) {
    f = Ab(f);
    return *(int*)&f > 0x34000000;
}
static inline bool Ne(const V2& a, const V2& b) {
    return !(a.x == b.x && a.y == b.y);
}

// --- 0x5416AC: sets a 2D size on an object when it changed and updates the dependent flag
extern "C" void FUN_005416ac(O* o, const V2* v) {
    V2& a = o->a;
    if (Ne(a, *v)) {
        o->b = o->a = *v;
        o->f1fc = Nz(v->A()) ? o->f740 : 0;
        FUN_00156350(o);
    }
}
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
struct S {
    int z[2];
    Ob* o;
    char p[0x498 - 0xc];
    int x498;
    char q[0x4970 - 0x49c];
    V3 v;
    void S498(int v) {
        x498 = v;
    }
};
struct G {
    char p[0x7ef4];
    u8 b;
    int c;
};
struct R {
    char p[0x4714];
    char s[4];
};
extern G* DAT_006fbeec;
extern R* DAT_006fd7e8;
extern "C" int FUN_0017fe60(void*);
extern "C" void FUN_004a7e74(S*, int);
extern "C" void FUN_0049f208(S*);
extern "C" void FUN_00502a80(R*, int);
static inline u8 F1(G* g) {
    u32 at = 0x7ef4;
    return *(u8*)(at + (u32)g);
}

// --- 0x4A10F4: resets the step counter, restores the stored rotation and picks the next state (0x28 or 0)
extern "C" void FUN_004a10f4(S* s) {
    s->x498 = 0;
    __schedule_barrier();
    G* g = DAT_006fbeec;
    if (F1(g)) g->c = -1;
    Ob* o = s->o;
    o->SetR(s->v);
    if (DAT_006fd7e8 && FUN_0017fe60(DAT_006fd7e8->s) == 0) {
        R* r = DAT_006fd7e8;
        FUN_0049f208(s);
        FUN_00502a80(r, 4);
        FUN_004a7e74(s, 0x28);
        return;
    }
    FUN_004a7e74(s, 0);
}
