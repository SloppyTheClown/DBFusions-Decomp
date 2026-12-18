// Small game functions matched by hand (hand batch b13n, Opus, 2026-12-09).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
typedef float (*EaseFn)(float from, float to, float r);
#define FLT_EPS 1.1920929e-7f
// --- 0x556C88 ---

// --- 0x556C88: index of the first used slot in the global 60-byte slot table, or -1
struct Slot8f4 { char p0[0x38]; u8 used; char p39[3]; };

struct T8f4 { u32 count; Slot8f4 slots[1]; };

extern "C" T8f4 DAT_0079e8f4;

extern "C" int FUN_00556c88() {
    for (u32 i = 0; i < DAT_0079e8f4.count; i++)
        if (DAT_0079e8f4.slots[i].used) return i;
    return -1;
}

// --- 0x55BFD4 ---

struct Vec3 { float x, y, z; };

// --- 0x55BFD4: out = M (3x4) * (v, 1)
struct Mtx34 { float m[3][4]; };

extern "C" void FUN_0055bfd4(Vec3* out, const Mtx34* m, const Vec3* v) {
    out->x = m->m[0][0] * v->x + m->m[0][1] * v->y + m->m[0][2] * v->z + m->m[0][3];
    out->y = m->m[1][0] * v->x + m->m[1][1] * v->y + m->m[1][2] * v->z + m->m[1][3];
    out->z = m->m[2][0] * v->x + m->m[2][1] * v->y + m->m[2][2] * v->z + m->m[2][3];
}

// --- 0x55C068 ---

// --- 0x55C068: v = M (4x4) * v, in place
struct Vec4 { float x, y, z, w; };

struct Mtx44 { float m[4][4]; };

extern "C" void FUN_0055c068(Vec4* v, const Mtx44* m) {
    float x = v->x, y = v->y, z = v->z, w = v->w;
    v->x = m->m[0][0] * x + m->m[0][1] * y + m->m[0][2] * z + m->m[0][3] * w;
    v->y = m->m[1][0] * x + m->m[1][1] * y + m->m[1][2] * z + m->m[1][3] * w;
    v->z = m->m[2][0] * x + m->m[2][1] * y + m->m[2][2] * z + m->m[2][3] * w;
    v->w = m->m[3][0] * x + m->m[3][1] * y + m->m[3][2] * z + m->m[3][3] * w;
}

// --- 0x56415C ---

// --- 0x56415C: rotate a vector about X by (s1, c1), then about Y by (s2, c2); each step is skipped when it is the identity
extern "C" void FUN_0056415c(Vec3* v, float s1, float c1, float s2, float c2) {
    if (!(c1 >= 1.0f - FLT_EPS && c1 <= 1.0f + FLT_EPS && s1 <= FLT_EPS && s1 >= -FLT_EPS)) {
        float y = v->y, z = v->z;
        v->y = c1 * y - s1 * z;
        v->z = s1 * y + c1 * z;
    }
    if (!(c2 >= 1.0f - FLT_EPS && c2 <= 1.0f + FLT_EPS && s2 <= FLT_EPS && s2 >= -FLT_EPS)) {
        float x = v->x, z = v->z;
        v->x = c2 * x + s2 * z;
        v->z = c2 * z - s2 * x;
    }
}

// --- 0x56AA6C ---

// --- 0x56AA6C: hand out the next free handle id; store val under it (open-addressed, power-of-two table)
struct HEnt { u32 id; void* val; };

struct HTab { HEnt* ents; int size; u32 next; };

static inline u32 NextId(u32 id) { return id < 0x7fffffff ? id + 1 : 1; }

extern "C" u32 FUN_0056aa6c(HTab* t, void* val) {
    for (int i = 0; i < t->size; i++) {
        u32 slot = t->next & (t->size - 1);
        if (t->ents[slot].id == 0) {
            t->ents[slot].id = t->next;
            t->ents[slot].val = val;
            t->next = NextId(t->next);
            return t->ents[slot].id;
        }
        t->next = NextId(t->next);
    }
    return 0;
}

// --- 0x56B2C0 ---


// --- 0x56B2C0: next random number: state = (state * A[i] + A[j]) >> s; the three indices cycle
struct Rng2c0 { u64 state; int i; int j; int s; };

extern "C" const u64 DAT_005e5558[];

extern "C" u32 FUN_0056b2c0(Rng2c0* r) {
    r->state = (r->state * DAT_005e5558[r->i] + DAT_005e5558[r->j]) >> r->s;
    r->i = r->i < 0x10 ? r->i + 1 : 0;
    r->j = r->j < 0x12 ? r->j + 1 : 0;
    r->s = r->s < 0x16 ? r->s + 1 : 0;
    return (u32)r->state;
}

// --- 0x56B424 ---


struct DT424 { s64 v; };

extern "C" void FUN_001797e4(DT424* out);

extern "C" int FUN_0016fde4(const DT424* d);

extern "C" int FUN_0016fe3c(const DT424* d);

extern "C" int FUN_0016fc94(const DT424* d);

extern "C" int FUN_0016fcec(const DT424* d);

extern "C" int FUN_0016fe94(const DT424* d);

extern "C" int FUN_0016ff00(const DT424* d);

extern "C" int FUN_0016fc40(const DT424* d);

extern "C" int FUN_0016fd54(const DT424* d);

struct Date424 { int f[8]; u8 b20; };

extern "C" void FUN_0056b424(Date424* o) {
    DT424 now;
    FUN_001797e4(&now);
    DT424 d = now;
    Date424 r;
    r.f[0] = FUN_0016fde4(&d);
    r.f[1] = FUN_0016fe3c(&d);
    r.f[2] = FUN_0016fc94(&d);
    r.f[3] = FUN_0016fcec(&d);
    r.f[4] = FUN_0016fe94(&d);
    r.f[5] = FUN_0016ff00(&d);
    r.f[6] = FUN_0016fc40(&d);
    r.f[7] = FUN_0016fd54(&d);
    r.b20 = 0;
    *o = r;
}

// --- 0x55BD60 ---


struct Tw1 { float value; float from; float to; float t; float dur; EaseFn ease; };

extern "C" int FUN_0055bd60(Tw1* o, float dt) {
    if (o->t <= o->dur) {
        o->value = o->ease(o->from, o->to, o->t / o->dur);
        if (o->dur > o->t) {
            o->t += dt;
            if (o->t > o->dur) o->t = o->dur;
        } else {
            o->t = o->dur + dt;
        }
        return 1;
    }
    return 0;
}

// --- 0x55C888 ---

struct Tw3 { float value[3]; float from[3]; float to[3]; float t; float dur; EaseFn ease; };

extern "C" int FUN_0055c888(Tw3* o, float dt) {
    if (o->t <= o->dur) {
        float r = o->t / o->dur;
        for (u32 i = 0; i < 3; i++) o->value[i] = o->ease(o->from[i], o->to[i], r);
        if (o->t < o->dur) {
            o->t += dt;
            if (o->t > o->dur) o->t = o->dur;
        } else {
            o->t = o->dur + dt;
        }
        return 1;
    }
    return 0;
}
