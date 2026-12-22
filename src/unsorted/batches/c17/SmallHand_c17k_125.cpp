// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
struct V {
    virtual void v0();
    virtual void v1();
};
struct Ids {
    int x;
    int id[17];
};
struct O {
    const void* vt;
    char p[0x2a5c - 4];
    Ids ids;
    char q[0x2e88 - 0x2aa4];
    V* v[2];
    void* b[2];
    char r[0x2ec0 - 0x2e98];
    void* c;
};
extern const char DAT_006dc910[];
extern "C" void _ZdlPv(void*);
extern "C" void FUN_004f7a4c(int, int);
extern "C" void* FUN_0042fe54(O*);
static inline void L1(O* o) {
    for (int i = 0; i < 2; i++) {
        if (o->v[i]) {
            o->v[i]->v1();
            o->v[i] = 0;
        }
        if (o->b[i]) {
            _ZdlPv(o->b[i]);
            o->b[i] = 0;
        }
    }
}
static inline void D1(Ids* t, int i) {
    if (t->id[i] != -1) {
        FUN_004f7a4c(t->id[i], 0);
        t->id[i] = -1;
    }
}
static inline void D2(Ids* t) {
    for (int i = 0; i < 17; i++) D1(t, i);
}

// --- 0x419E20: destructor: sets the vtable, frees two pairs of members, 17 ids and one buffer
extern "C" void* FUN_00419e20(O* o) {
    o->vt = DAT_006dc910;
    L1(o);
    D2(&o->ids);
    if (o->c) {
        _ZdlPv(o->c);
        o->c = 0;
    }
    return FUN_0042fe54(o);
}
struct G {
    int z;
    unsigned c[3];
    unsigned mx;
    void Add(int i, unsigned n) {
        c[i] += n;
        if (c[i] > mx) c[i] = mx;
    }
};
struct Data6fbf84 {
    int a;
    G* g;
};
extern Data6fbf84 DAT_006fbf84;
extern "C" int FUN_00170488(int);
extern "C" int FUN_004c9928(int);
extern "C" int FUN_004c9950(int);
static inline void A2(int a) {
    if (DAT_006fbf84.g && a) {
        int i = FUN_00170488(a);
        DAT_006fbf84.g->Add(i, FUN_004c9950(1));
    }
}
static inline void B1(int a) {
    if (a) {
        int i = FUN_00170488(a);
        DAT_006fbf84.g->Add(i, FUN_004c9928(1));
    }
}

// --- 0x4B1528: count two items into the per-kind counters, clamped to the maximum
extern "C" void FUN_004b1528(int a, int b) {
    if (!DAT_006fbf84.g) return;
    B1(a);
    A2(b);
}
struct V3 {
    float x, y, z;
};
extern "C" float FUN_001351a0(float);
extern "C" float FUN_0011d430(float);

// --- 0x407378: rotate y/z of a vector by an angle (twin of 407424)
extern "C" void FUN_00407378(V3* v, float d) {
    d *= 40.743664f;
    float& r = d;
    float s = FUN_001351a0(r);
    float c = FUN_0011d430(r);
    float z = v->z, y = v->y;
    v->y = c * y - s * z;
    v->z = s * y + c * z;
}

// --- 0x4073D0: rotate x/z of a vector by an angle (twin of 407424)
extern "C" void FUN_004073d0(V3* v, float d) {
    d *= 40.743664f;
    float& r = d;
    float s = FUN_001351a0(r);
    float c = FUN_0011d430(r);
    float z = v->z, x = v->x;
    v->x = c * x + s * z;
    v->z = c * z - s * x;
}
