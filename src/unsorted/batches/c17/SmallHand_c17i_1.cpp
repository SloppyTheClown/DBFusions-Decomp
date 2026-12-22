// Game functions matched by hand (batch c17i, 2026-12-19, armcc 5.04).
#include "unsorted/LibraryCallees.h"
struct Row7C {
    int m0, m4, state;
    char p[0x7c - 12];
};
extern "C" Row7C DAT_0075090c[];
static inline int StateOf(Row7C* r, int i) {
    Row7C* p = r + i;
    __schedule_barrier();
    return p->state;
}

// --- 0x3BF370: the pair of 0x7c-byte records for index x: fixed pairs up to 3, the state 1 ones for 4-5, else the first state 2 in each half
extern "C" void FUN_003bf370(void* o, int x, int* a, int* b) {
    Row7C* r = DAT_0075090c;
    if (x <= 3) { x *= 2; *a = x; *b = x + 1; return; }
    if (x <= 5) {
        int k = (x - 4) * 4;
        if (StateOf(r, k) == 1) *a = k;
        else if (StateOf(r, k + 1) == 1) *a = k + 1;
        if (StateOf(r, k + 2) == 1) *b = k + 2;
        else if (StateOf(r, k + 3) == 1) *b = k + 3;
        return;
    }
    for (int j = 0; j < 4; j++) { Row7C* q = &r[j]; if (q->state == 2) { *a = j; break; } }
    for (int j = 4; j < 8; j++) { Row7C* q = &r[j]; if (q->state == 2) { *b = j; break; } }
}

// --- 0x3BE538: the first of the record pair of 0x3BF370, or the second when the first is 0
extern "C" int FUN_003be538(void* o, int x) {
    int a, b;
    FUN_003bf370(o, x, &a, &b);
    if (a == 0) return b;
    return a;
}
typedef unsigned char u8;
#define AT(T, o, n) (*(T*)((char*)(o) + (n)))
typedef void (*Nop3F)(void*, void*, void*);
extern "C" int FUN_005975c8(int);
extern "C" void FUN_0037100c(char*);
extern int DAT_006fd854[];
struct Dlo {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vc();
};

// --- 0x4FAF20: state byte +0x448c: 2 waits for the value to change, 3 drops the child object, then updates the child
extern "C" void FUN_004faf20(char* o) { switch (AT(u8, o, 0x448c)) { case 2: { int g = *DAT_006fd854;
            bool w = false; if (AT(int, o, 0x4488) == 0 && FUN_005975c8(g) == 0) w = true; if (FUN_005975c8(g) != AT(int, o, 0x4488) || w) AT(u8, o, 0x448c) = 3; } default: break; } __schedule_barrier(); if (AT(u8, o, 0x448c) == 3) { if (AT(char*, o, 0x24)) { FUN_0037100c(AT(char*, o, 0x24)); if (AT(Dlo*, o, 0x24)) AT(Dlo*, o, 0x24)->v4(); AT(int, o, 0x24) = 0; } ((Dlo*)o)->vc();
        AT(u8, o, 0x448c) = 4; } if (AT(Dlo*, o, 0x24)) { AT(Dlo*, o, 0x24)->v8(); } else if (AT(char*, o, 0x28)) AT(Dlo*, AT(char*, o, 0x28), 0x18)->v8(); }
typedef unsigned int u32;
extern "C" int FUN_00156104(int, int);
extern int DAT_006fef08[];
extern "C" char* FUN_0016e598(...);
extern "C" char* FUN_004f8518(...);
struct Slot24 {
    u32 p;
    int r4;
    int v8, vc;
    int v10;
    float v14;
};

// --- 0x4F5D4C: starts an entry in the current 24-byte slot and, when it got a handle, sets up the object behind it
extern "C" int FUN_004f5d4c(Slot24* o, int a, int b, int c, float f) { char* s = (char*)o;
    int g = AT(int, s, 0x64);
    char* e = s + g * 24; if (b < 0) b = AT(int, e, 0x10); if (c < 0) c = AT(int, e, 0x18); if ((AT(int, s + AT(int, s, 0x64) * 24, 4) = ((int (*)(int, int, int, int, int, int, int, int, int, int))FUN_004f8518)(AT(int, e, 8), 0, 2, 0, a, b, c, 0, 0, -1)) != -1) { int h = FUN_00156104(*DAT_006fef08, AT(int, s + AT(int, s, 0x64) * 24, 4)); if (h) ((void (*)(int, int, float))FUN_0016e598)(h, a, f); } AT(int, s + AT(int, s, 0x64) * 24, 0x10) = -1;
    AT(int, s + AT(int, s, 0x64) * 24, 0xc) = a;
    AT(float, s + AT(int, s, 0x64) * 24, 0x14) = f; return AT(int, s + AT(int, s, 0x64) * 24, 4); }
extern "C" void FUN_003c6fec(int a, int b, int c);

// --- 0x3C7118: passes its arguments on in another order unless the third is set
extern "C" void FUN_003c7118(int a, int b, int on_, int d_, int e) {
    int on = on_; int d = d_; if (on == 0) FUN_003c6fec(e, d, b); }
struct V2f {
    float x, y;
    V2f() {
    }
    V2f(float a, float b) : x(a), y(b) {
    }
    bool operator!=(const V2f& o) const {
        return x != o.x || y != o.y;
    }
};
struct O54e {
    int (**vt)(O54e*);
    char p[0x6c];
    V2f v;
};

// --- 0x54E2E8: stores a 2D vector and calls the virtual update when it changed
extern "C" void FUN_0054e2e8(O54e* o, V2f* v) { do { if (o->v != *v) { o->v = *v;
            o->vt[36](o); } } while (0); }
template <class T> static inline const T& IdR(const T& x) {
    return x;
}
struct Nd3ebcd8 {
    u8 p[0xac];
    int mac;
    u8 pb0[0x1c];
    int mcc;
};
extern "C" void FUN_003ec148(int a, Nd3ebcd8* n, int c, int d, int e, int f, int g);
extern "C" int FUN_0017047c(int a);
extern "C" int FUN_0058801c(int a, Nd3ebcd8* n);
extern "C" void FUN_003ebdb4(int a, int b, int c);
extern "C" void FUN_0013cc0c(SceneNode* n, u32 hash, int a, int b, int c);
extern "C" int DAT_006fe9b8;

// --- 0x3EBCD8: shows the price of n items, or the default text when no item is given
extern "C" void FUN_003ebcd8(int a, int b, Nd3ebcd8* n, int d, int s0, int s1, int s2) {
    do { if (n == 0) { __memory_changed();
            FUN_0013cc0c(FindSceneNode((SceneNode*)b, 0x5a1feaed), 0x0c092eba, 1, 0, DAT_006fe9b8);
            return;
        } } while (0);
    FUN_003ec148(b, n, d, s0, n->mac, s1, s2);
    int total = n->mcc * s2;
    s2 = total - FUN_0058801c(IdR(FUN_0017047c(a)), n) * s2;
    int m = s2 < total ? s2 : total;
    FUN_003ebdb4(b, total, IdR(m < 0 ? 0 : (s2 < total ? s2 : total)));
}
struct O54c {
    char p[0x4f0];
    u32 n;
    int q[2];
    int* e;
};

// --- 0x54C3B0: element i of the array, -1 when out of range
extern "C" int FUN_0054c3b0(O54c* o, u32 i) {
    if (i >= o->n) return -1;
    return o->e[i];
}
extern void *DAT_006fdc24;

// --- 0x4CBF00: clears the flag at +0x1080
extern "C" int FUN_004cbf00() {
    AT(u8, IdR((char*)DAT_006fdc24 + 0x1064), 0x1c) = 0;
    return 0;
}
struct O38b3 {
    char p[0x50];
    int m50;
};
extern "C" void* FUN_004f562c();
extern "C" void FUN_004f5bd0(void*, int);
extern "C" void FUN_004f5a50(float, void*, int, int, int, int);

// --- 0x38B3A8: when member +0x50 is set, starts its 500 ms change
extern "C" void FUN_0038b3a8(O38b3* o) {
    if (o->m50) { int duration = 500;
        FUN_004f5bd0(FUN_004f562c(), duration);
        FUN_004f5a50(1.0f, FUN_004f562c(), o->m50, 500, -1, -1);
    }
}
struct Vec3bed4 {
    int x;
    int y;
    int z;
};
extern "C" void FUN_0055c7f8(Vec3bed4* v, Vec3bed4* a, Vec3bed4* b, float f);
extern "C" Vec3bed4* FUN_0055c7dc(Vec3bed4* v);
extern "C" Vec3bed4* FUN_0055c840(float f, Vec3bed4* v, Vec3bed4* a, int c);

// --- 0x4EBED4: starts moving the vector at +0xe34 to src in n steps (made even), or sets it at once for n <= 0
extern "C" Vec3bed4* FUN_004ebed4(char* o, Vec3bed4* src, int n, int c) {
    Vec3bed4* v = (Vec3bed4*)(o + 0xe34);
    if (n <= 0) {
        FUN_0055c7f8(v, src, src, -1.0f);
        v->x = src->x;
        v->y = src->y;
        v->z = src->z;
        return FUN_0055c7dc(v);
    }
    if (n % 2 == 1) n = n + 1;
    return FUN_0055c840((float)n, v, src, c);
}
struct I2 {
    int a, b;
};
typedef void (*NopF)(void*, void*, int);
extern "C" int FUN_004e8234(void* o);
extern "C" int FUN_004e86d4(void* o);

// --- 0x4E88C0: two-step sequence by the mode at +0x12f8, counts the frames in the second word
extern "C" int FUN_004e88c0(char* o) { I2* s = (I2*)(o + 0x12f8); switch (AT(int, IdR((char*)o + 0x1000), 0x2f8)) { case 0: if (FUN_004e8234(o)) { s->a = 1;
            s->b = 0; break; } return 1; case 1: if (!FUN_004e86d4(o)) break; default: s->a = 0;
        s->b = 0; return 1; } s->b++; return 0; }
