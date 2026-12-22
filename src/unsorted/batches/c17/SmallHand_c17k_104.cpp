// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
#include <math.h>
typedef unsigned int u32;
template <class T> static inline const T& IdR(const T& x) {
    return x;
}
typedef unsigned int u32;
struct N {
    char p[4];
};
struct R {
    char p[0x30];
};
struct O {
    char p[0x18];
    char* g;
    char x[4];
    void* t;
    char q[0x64];
    int id;
    char m[0x30];
    void* n;
    char r[0x61c];
    int k;
    char s[0xc];
    R r6ec[1];
};
extern "C" N* FUN_003f2f10(O*, int);
extern "C" int FUN_00422ef0();
extern "C" void FUN_003e6298(void*, N*, int, int, int, int, int, int, int);
extern "C" int FUN_003eca44(int);
extern "C" void FUN_0013cbe0(void*, int, int, int);
extern "C" void FUN_003ea800(N*, const void*, int, int);
extern "C" N* FUN_0054cd80(N*, int, int);
extern "C" u32 FUN_003a61c0(void*, R*, int);
extern "C" void FUN_003ea0e0(N*, N*, int, int);
extern "C" N* FUN_0013c9dc(N*, u32);
extern "C" void FUN_003eaf2c(N*, R*, int, int);
extern "C" void FUN_003d0f8c(O*, int, int);
extern "C" void FUN_003f1e00(void*, int, int*);
extern "C" void FUN_003a22e0(N*, int*);
extern "C" const char DAT_005e3e8c[];
static inline void P9(O* o, N* b) {
    N* c = FUN_0054cd80(b, 0xa, -1);
    u32 n = FUN_003a61c0(o->t, o->r6ec, 0);
    FUN_003ea0e0(b, c, 1, n);
    for (u32 i = 0; i < n; i++) FUN_003eaf2c(IdR(FUN_0013c9dc(c, i)), IdR(&o->r6ec[i]), 0, 0);
    if (n == 0) { int k = -1; FUN_003d0f8c(o, k, k); }
}

// --- 0x3D13AC: lays out the child widgets of a panel, one call per child
extern "C" void FUN_003d13ac(O* o) {
    N* a = FUN_003f2f10(o, 0x1ed91fca);
    FUN_003e6298(o->m, a, FUN_00422ef0(), 0, 0, 0, 0, 0, 0);
    FUN_0013cbe0(o->n, FUN_003eca44(0x124c6002), 1, 0);
    FUN_003ea800(a, DAT_005e3e8c, 4, 0);
    P9(o, FUN_003f2f10(o, 0x895f72a4));
    FUN_003f1e00(o->g + 0x15bc, 0x4cf59a36, IdR(&o->id));
    FUN_003a22e0(FUN_003f2f10(o, 0x895f72a4), &o->k);
}
typedef unsigned char u8;
typedef unsigned char u8;
struct FileMgr;
extern "C" FileMgr* DAT_006fef00;
extern "C" int FUN_00124574(FileMgr*, const char*, int, int);
extern "C" int FUN_00124698(FileMgr*, int);
extern "C" int FUN_001245ac(FileMgr*, int, int);
extern "C" int FUN_001188b0(FileMgr*, int);
extern "C" void FUN_004f3278();
extern "C" void FUN_004f2d30();
struct Obj4f2c {
    u8 p0[0x20];
    int arg20;
    void (*f24)();
    int file;
    u8 b2c;
    u8 p2d[3];
    int state;
    u32 count;
    int data;
};
extern "C" Obj4f2c* DAT_006fd80c;

// --- 0x4F3190: three-state file load (request, wait, read), entry count is size / 56
extern "C" void FUN_004f3190() {
    Obj4f2c* self = DAT_006fd80c;
    switch (self->state) {
    case 1: self->file = FUN_00124574(DAT_006fef00, (const char*)FUN_004f2d30, 1, self->arg20); self->state = 2;
    case 2: if (self->file == 0) return; if (FUN_001188b0(DAT_006fef00, self->file) == 0) return; self->state++;
    case 3: { u32 size = FUN_00124698(DAT_006fef00, self->file);
            if (size != 0 && size != (u32)-1) { self->count = size / 56; self->data = FUN_001245ac(DAT_006fef00, self->file, 0); }
            self->f24 = FUN_004f3278; self->b2c = 1; self->state = 1; return; }
    default: return;
    }
}
struct H;
struct Hv {
    void* (*f0)(H*, int, int);
};
struct H {
    Hv* v;
};
struct S {
    void* own;
};
extern "C" S* DAT_007106d8;
extern "C" void* DAT_00741324;
extern "C" H** FUN_00572854();
extern "C" S* FUN_005785c8(S*);
extern "C" void FUN_005785a0(S*, u32);
extern "C" void StoreArg_00(void*, void*);
static inline H* Hp() {
    return *FUN_00572854();
}
static inline void* Al(H* h, int n, int a) {
    return h->v->f0(h, n, a);
}
static inline S* Mk(void* w) {
    S* s = (S*)Al(Hp(), 0x20, 4);
    if (s) FUN_005785c8(s);
    DAT_007106d8 = s;
    StoreArg_00(w, s);
    return s;
}

// --- 0x57D48C: creates the shared table object on first use, stores its owner and sizes it for 0xbb8 entries; needs row StoreArg_00 e5810000 (str r0,[r1])
extern "C" void FUN_0057d48c() {
    if (!DAT_007106d8) {
        void* w = DAT_00741324;
        Mk(w);
        FUN_005785a0(DAT_007106d8, 0xbb8);
    }
}
struct V {
    float x, y, z;
};
struct U {
    char p[0x28];
    V pos;
};
extern void* DAT_006fbeec;
extern "C" U** FUN_0049b61c(void*, U*, int*);
extern "C" U** FUN_0049b554(void*, U*, int*);
extern "C" float FUN_00110688(float, float);
static inline void Sb(V& v, const V& a, const V& b) {
    v.x = a.x - b.x;
    v.y = a.y - b.y;
    v.z = a.z - b.z;
}

// --- 0x47D8E0: find the nearest other unit within a radius, returns its heading
extern "C" int FUN_0047d8e0(void* o, U* s, U* u, int t, float r, float* out) {
    const V* p = &u->pos;
    void* const& g = DAT_006fbeec;
    float best = 7777777.5f;
    U* f = 0;
    int n;
    U** l;
    if (t) l = FUN_0049b61c(g, s, &n);
    else l = FUN_0049b554(g, s, &n);
    float a;
    for (int i = 0; i < n; i++) {
        U* e = l[i];
        if (e != s && e != u) {
            V v;
            Sb(v, e->pos, *p);
            v.y = 0.0f;
            float x = v.x, z = v.z;
            const float& d = sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
            if (d <= r && d < best) {
                best = d;
                a = FUN_00110688(x, z) * 0.0245436933f;
                f = l[i];
            }
        }
    }
    if (f) {
        *out = a;
        return 1;
    }
    return 0;
}
