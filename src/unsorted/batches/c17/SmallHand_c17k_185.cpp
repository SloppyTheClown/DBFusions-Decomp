// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
struct Bs5887a4 {
    u8 p0[0x28];
    u16 x28[6];
    u16 x34[6];
};
struct Eq5887a4 {
    u8 p0[0x7c];
    s16 x7c[32];
    u8 pbc[0x20];
    s16 xdc;
    s16 Bonus(int i) const {
        return x7c[i];
    }
};
struct Sk5887a4 {
    u8 p0[0xf40];
    s16 xf40[32];
    s16 At(int k) const {
        return xf40[k];
    }
};
struct O5887a4 {
    u8 p0[8];
    Bs5887a4* x8;
    u8 pc[0xc];
    void* x18;
    Eq5887a4* x1c;
    Sk5887a4* x20;
    s16 x24[32];
    s16 x64[74];
    s16 xf8[8];
};

// --- 0x5887A4: stat bonus k of a character: base, equipment and skill percentages, multiplied or added depending on the stat; keep in the same file as 588d20/58967c
// noinline: 0x588F68 below calls it; retail keeps the call
extern "C" __attribute__((noinline)) float FUN_005887a4(O5887a4* o, int k, int n) {
    float a = o->x24[k] * 0.01f;
    Eq5887a4* e = o->x1c;
    float b = (e && (u32)(k - 12) > 4) ? (float)e->x7c[k] * 0.01f : 0.0f;
    float c = 0.0f;
    if ((u32)o->x20 & (n - 1)) c = o->x20->At(k) * 0.01f;
    switch (k) {
    case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10:
    case 18: case 19: case 20: case 21: case 23: case 31:
        return (1.0f + a) * (1.0f + b) * (1.0f + c) - 1.0f;
    }
    return a + b + c;
}
extern "C" int FUN_00588678(O5887a4* o, int a);
extern "C" u32 FUN_00588aa8(O5887a4* o, int a);
extern "C" float FUN_005897fc(O5887a4* o, int a);

// --- 0x588D20: scales a value by the two stat levels with a random part and adds two bonuses; body repeats 5887a4 (must be defined in the same file)
extern "C" float FUN_00588d20(O5887a4* o, int id, float a, float b, float unused, float c) {
    if (o->x8 == 0) return a;
    u32 n = FUN_00588678(o, 0);
    u32 m = FUN_00588aa8(o, 0);
    float t = (float)(n * m) / b;
    float part[2];
    part[0] = t;
    part[1] = (c * 2.0f - 1.0f) * t * 0.1f;
    float v = (part[0] + part[1]) * a;
    float sum = 0.0f;
    sum += v * FUN_005897fc(o, id);
    sum += v * FUN_005887a4(o, 0x13, 0);
    float r = v + sum;
    if (r < 0.0f) r = 0.0f;
    return r;
}

// --- 0x58967C: twin of 588d20; body repeats 5887a4 (must be defined in the same file)
extern "C" float FUN_0058967c(O5887a4* o, int id, float a, float b, float unused, float c) {
    if (o->x8 == 0) return a;
    u32 n = FUN_00588678(o, 0);
    u32 m = FUN_00588aa8(o, 0);
    float t = (float)(n * m) / b;
    float part[2];
    part[0] = t;
    part[1] = (c * 2.0f - 1.0f) * t * 0.1f;
    float v = (part[0] + part[1]) * a;
    float sum = 0.0f;
    sum += v * FUN_005897fc(o, id);
    sum += v * FUN_005887a4(o, 0x13, 0);
    float r = v + sum;
    if (r < 0.0f) r = 0.0f;
    return r;
}
static inline float ToFloat5888d4(s16 v) {
    return (float)v;
}
static inline float Sum5888d4(float x, float a, float b) {
    return x + a + b;
}

// --- 0x5888D4: flat bonus i of a character: equipment part plus two tables
extern "C" __attribute__((noinline)) float FUN_005888d4(O5887a4* o, int i) {
    float x = 0.0f;
    if (o->x1c && (u32)(i - 12) <= 4) x = o->x1c->Bonus(i) * 0.01f;
    return Sum5888d4(x, ToFloat5888d4(o->x64[i]), ToFloat5888d4(o->xf8[i]));
}

extern "C" {
float FUN_005879d0(void*, int);
float FUN_00588230(void*, int);
u32 GetMaxLevel(void*);  // the linker folded this callee into `mov r0, #99`
}
struct StatBase58a1f8 {
    u8 p0[0x24];
    u32 base;
    u32 p28[2];
    u32 growth;
};
static inline u32 RoundUp58a1f8(float f) {
    if ((u32)(f + 0.01f) != (u32)f) f = f + 0.01f;
    return (u32)f;
}

// --- 0x58A1F8: stat 0 of a character: (base + 99 * growth * 0.1 * b) * a plus percent and flat bonuses, rounded up when within 0.01
extern "C" u32 FUN_0058a1f8(O5887a4* o) {
    if (o->x8 == 0) return 1;
    float a = FUN_005879d0(o, 0);
    float b = FUN_00588230(o, 0);
    float f = ((float)((StatBase58a1f8*)o->x8)->base + (float)GetMaxLevel(o->x18) * ((float)((StatBase58a1f8*)o->x8)->growth * 0.1f) * b) * a;
    float t = 0.0f;
    t += f * FUN_005887a4(o, 0x19, 0);
    f = f + t;
    f = FUN_005888d4(o, 0x19) + f;
    return RoundUp58a1f8(f);
}
struct X {
    char p[0x4c];
    int k4c;
    char q[0x1c];
    int k6c;
    int K() {
        return k4c;
    }
};
struct T {
    char p[0x14];
    X* x;
};
struct S {
    char p[0x3110];
    bool on;
};
struct Child {
    char p[0x4988];
    S* s;
    void Son(bool v) {
        S* q = s;
        q->on = v;
    }
};
extern void* DAT_006fced8;
extern Child* DAT_006fcdf4;
extern "C" int FUN_00431420(T*, int);
extern "C" int FUN_00430028(T*, int, int, int, int, int);
extern "C" void FUN_0011e944(Child*);
extern "C" void FUN_0046e908(Child*);
extern "C" void FUN_00458cac(void*, T*);
extern "C" void FUN_00456e18(void*, X*, int, int);
extern "C" void FUN_00431064(T*, int);
static inline void Uq(X* x) {
    if (!x) return;
    bool k = x->k4c != 0;
    Child* c = DAT_006fcdf4;
    if (k) c->Son(false);
    else {
        c->Son(true);
        FUN_0011e944(c);
        FUN_0046e908(DAT_006fcdf4);
    }
}

// --- 0x436260: after a successful pick, switches the scene's sub object on or off depending on the target's flag, registers the target and refreshes it
extern "C" int FUN_00436260(T* t, int a, int b) {
    int r = 0;
    if (FUN_00431420(t, r)) {
        int s = FUN_00430028(t, a, b, 0, 0, 0);
        if (s) {
            Uq(t->x);
            FUN_00458cac(DAT_006fced8, t);
            X* y = t->x;
            if (y->k6c && y->k6c != -0xb2420df) FUN_00456e18(DAT_006fced8, y, y->k6c, 0);
            FUN_00431064(t, s);
        }
    }
    return r;
}
struct D {
    int w[0xb8];
};
struct V {
    char p[0xc];
    D d;
    int z;
    u8 on;
};
struct E {
    int k;
    V* v;
};
struct M {
    E* t;
    int n;
    V* Find(int k) {
        if (k != -1) {
            int i = (n - 1) & k;
            if (t[i].k == k) return t[i].v;
        }
        return 0;
    }
};
struct G {
    char p[0x3fa4];
    M m;
};
struct O {
    char p[0x2f0];
    D d[3];
    int cur;
    char r[0x255c-0xb94];
    int h;
    D* Cur() {
        return &d[cur];
    }
};
extern "C" G* DAT_006fc140;
static inline void Clr(D* d) {
    d->w[24] = 0;
    d->w[37] = 0;
    d->w[25] = 0;
    d->w[38] = 0;
    d->w[26] = 0;
    d->w[39] = 0;
}

// --- 0x42FAE8: copies the stored 0x2e0-byte record of the currently linked entry into the active slot and clears six of its counters
extern "C" void FUN_0042fae8(O* o) {
    int h = o->h;
    if (!h) return;
    G* g = DAT_006fc140;
    D* d = o->Cur();
    V* v = g->m.Find(h);
    if (v != 0 & d != 0 && v->on) {
        *d = v->d;
        Clr(d);
    }
}
typedef long long s64;
inline void* operator new(u32, void* p) throw() {
    return p;
}
extern char DAT_00100000[];
extern "C" void Nop_Call(void*, void(*)(void*), void*);
struct K {
    int a, b;
    K(int x, int y) : a(x), b(y) {
    }
};
struct Z {
    s64 v;
    void Set() {
        v = 0;
    }
    void Set(s64 x) {
        v = x;
    }
    Z& operator=(s64 x) {
        v = x;
        return *this;
    }
};
struct Kh {
    char p[0x18];
    K k;
};
extern int DAT_005e872c[];
extern char DAT_007a614c[];
extern "C" void FUN_00352148(void*);
extern int DAT_006ff524;
extern Kh DAT_006ff518;
extern Z DAT_006ff538;
struct B {
    void* vt;
    int a, b, c;
    B() : a(0), b(0), c(0) {
        vt = DAT_005e872c;
    }
};

// --- 0x59C784: static initialiser: list object with destructor registration, flag 0, id pair -1/-1, 64-bit id 0 (returns the address of the last one)
extern "C" void* FUN_0059c784() {
    Nop_Call(new (DAT_007a614c) B(), FUN_00352148, DAT_00100000);
    DAT_006ff524 = 0;
    DAT_006ff518.k = K(-1, -1);
    return &(DAT_006ff538 = 0);
}
struct V3 {
    float x, y, z;
    V3() {
    }
    V3(float a, float b, float c) : x(a), y(b), z(c) {
    }
    float Len() const {
        return __sqrtf(x * x + y * y + z * z);
    }
};
extern "C" float FUN_00110688(float, float);
static inline float Ang(float x, float z) {
    return FUN_00110688(x, z) * 0.0245436926f;
}

// --- 0x4C4A58: flat (xz) offset between two points: length (at least 0.1) and angle
extern "C" void FUN_004c4a58(const V3* a, const V3* b, float* len, float* ang) {
    V3 d;
    float az = a->z;
    d.y = 0.0f;
    d.x = b->x - a->x;
    d.z = b->z - az;
    float r = Ang(d.x, d.z);
    *ang = r + 3.14159274f;
    *len = d.Len();
    float l2 = *len;
    if (l2 < 0.0f) l2 = -l2;
    if (l2 <= 1.1920929e-7f) *len = 0.1f;
}
template <class T> static inline const T& IdR(const T& x) {
    return x;
}
struct Heap;
struct Sc;
extern int DAT_006de764[], DAT_006de7b8[], DAT_006de72c[];
extern const char FUN_004fb81c[], FUN_004fb904[], FUN_004fb470[];
extern "C" Heap* FUN_00501e54(Sc*);
extern "C" void FUN_00538468(void*, void*);
extern "C" void* _ZnwjP4Heap(u32, Heap*);
struct St {
    void* vt;
    int x4, x8, xc, id;
    int x14;
    int x18;
    u8 f1c, f1d, f1e;
    Sc* ow;
    int x24;
};
extern "C" St* _ZN10Base5169C0C2EiPKci(void*, int, const char*, int);
struct Sc {
    char p[0x124];
    St* st[3];
    char m[4];
    void Add(St* s) {
        st[s->id] = s;
    }
};
static inline St* Mid(void* p, int id, const char* n) { St* s = _ZN10Base5169C0C2EiPKci(p, id, n, 0x80);
    s->f1e = 0; return s; }
static inline St* A0(void* p, Sc* o) { St* s = Mid(p, 0, FUN_004fb81c);
    s->vt = DAT_006de764;
    s->x24 = 0;
    s->ow = o; return s; }
static inline St* A1(void* p, Sc* o) { St* s = Mid(p, 1, FUN_004fb904);
    s->vt = DAT_006de7b8;
    s->ow = o; return s; }

// --- 0x4F977C: builds the three states of the scene, adds them and starts each on the state machine
extern "C" void FUN_004f977c(Sc* o_) {
    St* b; Sc* o = o_; St* a; St* c; int i; a = A0(_ZnwjP4Heap(0x28, IdR(FUN_00501e54(o))), o);
    b = A1(IdR(_ZnwjP4Heap(0x24, FUN_00501e54(o))), o);
    c = Mid(IdR(_ZnwjP4Heap(0x24, FUN_00501e54(o))), 2, FUN_004fb470); __memory_changed(); c->vt = DAT_006de72c; c->ow = o;
    o->Add(a);
    o->Add(b);
    o->Add(c); do { for (i = 0; i < IdR(3); i++) FUN_00538468(o->m, o->st[i]); } while (0); }
struct Et588f68 {
    int t, v;
};
struct Rw588f68 {
    int x0, x4, x8, xc, x10;
    Et588f68 e[5];
    Et588f68* At(int j) {
        return e + j;
    }
};
struct L588f68 {
    char p[0xc2];
    u16 k[7];
    u8 us[7];
    u8 n;
};
struct B588f68 {
    char p[0xa0];
    int xa0;
    char q[0x3c];
    int xe0;
};
extern "C" Rw588f68* FUN_0059175c(u16*);
static inline u32 Cn588f68(const Rw588f68* r) {
    const Et588f68* e = r->e;
    if (!e[0].t) return 0;
    if (!e[1].t) return 1;
    if (!e[2].t) return 2;
    if (!e[3].t) return 3;
    if (!e[4].t) return 4;
    return 5;
}

// --- 0x588F68: stat 4 value of a character: base plus percent plus flat bonus, then the type-4 effects of every worn item with the wanted id
extern "C" u32 FUN_00588f68(O5887a4* o, B588f68* b) {
    float z[2];
    z[0] = 0.0f;
    float x = (float)b->xe0;
    z[0] += x * FUN_005887a4(o, 4, 0);
    float y = z[0];
    float s = x + y;
    s = FUN_005888d4(o, 4) + s;
    u32 i = 0;
    while (i < ((L588f68*)o)->n) {
        if (FUN_0059175c(&((L588f68*)o)->k[i])->x8 == b->xa0) for (u32 j = 0; j < Cn588f68(FUN_0059175c(&((L588f68*)o)->k[i])); j++) {
            Et588f68* e = FUN_0059175c(&((L588f68*)o)->k[i])->e;
            e += j;
            if (e->t == 4) s = (float)e->v + s;
        }
        i++;
    }
    return (u32)s;
}
