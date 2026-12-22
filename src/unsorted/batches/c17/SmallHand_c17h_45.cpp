// Game functions matched by hand (batch c17h, 2026-12-19, armcc 5.04).
#include "unsorted/LibraryCallees.h"
#include <stdarg.h>
typedef unsigned short u16;
extern "C" void* FUN_00422ef0(void*);
extern "C" unsigned FUN_0058fe6c(void*, int);
struct Obj41DA94 {
    unsigned* bits;
};

// --- 0x41DA94: set the bit of a looked-up index
extern "C" void FUN_0041da94(Obj41DA94* o, int key_) {
    int key = key_;
    u16 i = FUN_0058fe6c(FUN_00422ef0(o), key); __memory_changed();
    o->bits[i >> 5] |= 1 << (i & 31);
}
struct C50c {
    char p[0xc];
    float base, t0, inv, a, b, c;
};

// --- 0x50CFB0: cubic curve at a time, as an integer
extern "C" void FUN_0050cfb0(C50c* o, int* out, float t) {
    float u = (t - o->t0) * o->inv;
    float u2 = u * u;
    float u3 = u2 * u;
    *out = (int)((o->base + u3 * o->a) + (o->b * u2 + u * o->c));
}
typedef signed char s8;
#define AT(T, o, n) (*(T*)((char*)(o) + (n)))
struct K50d {
    char p[0xc];
    float a;
    char q[8];
    float b;
    int r;
    float t;
};

// --- 0x50D0F0: two-key step curve with signed keys
extern "C" void FUN_0050d0f0(K50d* o, s8* p, int* out, float t) {
    o->a = p[2];
    o->b = p[6];
    o->t = AT(u16, p, 4);
    *out = (int)(t < o->t ? o->a : o->b);
}
typedef unsigned char u8;

// --- 0x50D138: two-key step curve with unsigned keys
extern "C" void FUN_0050d138(K50d* o, u8* p, int* out, float t) {
    o->a = p[2];
    o->b = p[6];
    o->t = AT(u16, p, 4);
    *out = (int)(t < o->t ? o->a : o->b);
}
extern "C" int DAT_006dee14;
struct Obj {
    void* ptr;
    int value;
    unsigned char flag;
    int zero1;
    int zero2;
};

// --- 0x51F7C0: constructor
extern "C" void FUN_0051f7c0(Obj* obj, int value) {
    obj->ptr = &DAT_006dee14; __memory_changed();
    obj->zero1 = 0;
    obj->zero2 = 0; __memory_changed();
    obj->value = value;
    obj->flag = 1;
}
extern "C" int FUN_00100958(const u16* s);
extern "C" void FUN_00103020(u16* d, const u16* s, int n);

// --- 0x57C614: copy the folder part of a UTF-16 path
extern "C" void FUN_0057c614(u16* dst, int unused_, const u16* src_) {
    int len; const u16* src = src_; int i; int unused = unused_; int c;
    len = FUN_00100958(src);
    i = len - 1;
    c = 1;
    while (len + 1 > c) { __memory_changed();
        if (src[i] == 0x2f) break;
        c++;
        i--;
    }
    if (i >= 0) {
        FUN_00103020(dst, src, i);
        dst[i] = 0;
    }
}
extern "C" float FUN_00587ab4(void* o, float a, float b);

// --- 0x589878: scaled value, clamped to 0..100
extern "C" float FUN_00589878(void* o, float a, float b, float c, float d, float e, float f, float g) {
    float v = FUN_00587ab4(o, a, 0.0f);
    v = (e + d) / e * v * f * g;
    float t = v < 100.0f ? v : 100.0f; __schedule_barrier();
    if (t < 0.0f) { int rv = 0.0f; return rv; }
    if (v >= 100.0f) { u8 rv = 100.0f; return rv; }
    return v;
}
typedef unsigned int u32;
namespace std {
    class bad_alloc;
}
inline void* operator new(u32, void* place) throw(std::bad_alloc) {
    return place;
}
extern int DAT_006da2f8, DAT_006fe12c;
extern u8 DAT_00762928[];
struct W59c {
    int* vt;
    u8 f;
    int a, b, c;
    W59c() {
        vt = &DAT_006da2f8;
        f = 0;
        b = 0;
        a = 0;
        c = -1;
    }
};
struct H59 {
    u8 f;
    W59c a, b;
    H59() {
        f = 0;
    }
};

// --- 0x59C008: static initialiser: two records and their flag
extern "C" void FUN_0059c008() {
    new (DAT_00762928) H59;
    DAT_006fe12c = 0;
}
extern "C" void FUN_0010ddb8(void* p, int a);
extern "C" void FUN_00156c8c(void* p);
extern char DAT_00743c40[];

// --- 0x59D5D0: static initialiser: shared heap record
extern "C" void FUN_0059d5d0() {
    char* g = DAT_00743c40;
    FUN_0010ddb8(g, 0);
    AT(int, g, 0x18) = 0;
    AT(int, g, 0x1c) = 0;
    char t[0x28];
    FUN_00156c8c(t);
    int v = AT(int, t, 0x18);
    AT(int, g, 0x18) = v;
    FUN_0010ddb8(g, v);
}
