// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
struct V3 {
    float x, y, z;
};
struct M {
    int z;
};
struct A {
    char p[0x2c];
    float h;
};
struct O {
    char p[0x24];
    M* m;
    char q[0x26e8 - 0x28];
    V3 v;
};
extern "C" int LoadByte_e24(M*);
extern "C" void FUN_0055a6a8();
extern const V3 DAT_00772420;
extern "C" void FUN_004ebf48(M*, int, int, void (*)());
extern "C" void FUN_004ed980(M*, unsigned);
extern "C" V3* FUN_004ebed4(M*, V3*, int, void (*)());
extern "C" void FUN_004ecc2c(M*, int, void*);
static inline void Cp(int* d, const int* s) {
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

// --- 0x489C0C: guarded by the owner's state byte at +0xE24, passes a request of one kind on; needs row LoadByte_e24 ldrb r0,[r0,#0xe24]
extern "C" void FUN_00489c0c(O* o, A* a, void* b, int c) {
    if (!a || !b) return;
    if (LoadByte_e24(o->m) != 25) FUN_004ebf48(o->m, 25, c, FUN_0055a6a8);
    FUN_004ed980(o->m, 2);
    V3 v;
    Cp((int*)&v, (const int*)&DAT_00772420);
    *(int*)&v.y = *(int*)&a->h;
    FUN_004ebed4(o->m, &v, 0, FUN_0055a6a8);
    o->v = v;
    FUN_004ecc2c(o->m, 0, a);
    FUN_004ecc2c(o->m, 1, b);
}

// --- 0x489CD8: guarded by the owner's state byte at +0xE24 (twin of 489c0c); needs row LoadByte_e24 ldrb r0,[r0,#0xe24]
extern "C" void FUN_00489cd8(O* o, A* a, void* b, int c) {
    if (!a || !b) return;
    if (LoadByte_e24(o->m) != 27) FUN_004ebf48(o->m, 27, c, FUN_0055a6a8);
    FUN_004ed980(o->m, 2);
    V3 v;
    Cp((int*)&v, (const int*)&DAT_00772420);
    *(int*)&v.y = *(int*)&a->h;
    FUN_004ebed4(o->m, &v, 0, FUN_0055a6a8);
    o->v = v;
    FUN_004ecc2c(o->m, 0, a);
    FUN_004ecc2c(o->m, 1, b);
}

// --- 0x48A04C: guarded by the owner's state byte at +0xE24 (twin of 489c0c); needs row LoadByte_e24 ldrb r0,[r0,#0xe24]
extern "C" void FUN_0048a04c(O* o, A* a, void* b, int c) {
    if (!a || !b) return;
    if (LoadByte_e24(o->m) != 26) FUN_004ebf48(o->m, 26, c, FUN_0055a6a8);
    FUN_004ed980(o->m, 2);
    V3 v;
    Cp((int*)&v, (const int*)&DAT_00772420);
    *(int*)&v.y = *(int*)&a->h;
    FUN_004ebed4(o->m, &v, 0, FUN_0055a6a8);
    o->v = v;
    FUN_004ecc2c(o->m, 0, a);
    FUN_004ecc2c(o->m, 1, b);
}
struct E {
    V3 v;
    float t;
};
struct Child {
    int x0, x4;
    int n;
    E* e;
};
static inline int Fi(const Child* c, float t) {
    int lo = 0;
    int hi = c->n - 1;
    while (lo < hi) {
        int m = (lo + hi) / 2;
        if (c->e[m].t < t) lo = m + 1;
        else hi = m;
    }
    if (lo > 0) lo--;
    return lo;
}
static inline void Sub(V3* o, const V3* a, const V3* b) {
    o->x = a->x - b->x;
    o->y = a->y - b->y;
    o->z = a->z - b->z;
}
static inline void Mul(V3* o, const V3* a, float s) {
    o->x = a->x * s;
    o->y = a->y * s;
    o->z = a->z * s;
}
static inline void Add(V3* o, const V3* a, const V3* b) {
    o->x = a->x + b->x;
    o->y = a->y + b->y;
    o->z = a->z + b->z;
}

// --- 0x55B884: curve lookup: binary search, then linear interpolation of a V3 key
extern "C" void FUN_0055b884(Child* c, V3* o, float t) {
    int i = Fi(c, t);
    float d = c->e[i + 1].t - c->e[i].t;
    float s = t - c->e[i].t;
    Sub(o, &c->e[i + 1].v, &c->e[i].v);
    Mul(o, o, s / d);
    Add(o, o, &c->e[i].v);
}
