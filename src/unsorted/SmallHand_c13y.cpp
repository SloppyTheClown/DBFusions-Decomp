// Small game functions matched by hand (hand batch c13y, overnight hand batches p03-p10 (Sonnet coder agents, reviewed by Opus), 2026-12-10).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x58AFEC: find the 12-byte entry whose two keys are (a,b) in either order and return its first word
struct E8fec { int v; int k1; int k2; };

struct T8fec { E8fec* arr; u32 count; };

extern "C" int FUN_0058afec(T8fec* t, int a, int b) {
    for (u32 i = 0; i < t->count; i++) {
        if ((t->arr[i].k1 == a && t->arr[i].k2 == b) || (t->arr[i].k1 == b && t->arr[i].k2 == a)) return t->arr[i].v;
    }
    return 0;
}

// --- 0x55377C: find a value by walking the child links (recursive); -1 when nothing yields one
class O5537 { public: virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual int s10(); virtual int s11();
    u8 p4[4]; char* f8; char* fc; u8 b10; u8 p11[0x1ac - 0x11]; O5537* f1ac; u8 p1b0[0x1f8 - 0x1b0]; u32 f1f8; u8 p1fc[0x218 - 0x1fc]; O5537* f218; u8 p21c[4]; O5537* f220; u8 p224[4]; O5537* f228; };

extern "C" int FUN_0055377c(O5537* o) {
    u32 t = o->b10;
    int r;
    if (t == 0x12) {
        if (o->f218) { r = FUN_0055377c(o->f218); if (r != -1) return r; }
        if (o->f220) { r = FUN_0055377c(o->f220); if (r != -1) return r; }
        if (o->f228) { r = FUN_0055377c(o->f228); if (r != -1) return r; }
    } else if (t == 0x13) {
        if (o->f218) { r = FUN_0055377c(o->f218); if (r != -1) return r; }
    } else {
        if (o->s11() && o->f1ac) { r = FUN_0055377c(o->f1ac); if (r != -1) return r; }
    }
    O5537* c = o->fc ? (O5537*)(o->fc - 4) : 0;
    if (c) { r = FUN_0055377c(c); if (r != -1) return r; }
    O5537* d = o->f8 ? (O5537*)(o->f8 - 4) : 0;
    if (d) { r = FUN_0055377c(d); if (r != -1) return r; }
    if (t == 5) return (u16)(u32)o->f1ac;
    if (o->s10()) return (u16)o->f1f8;
    if (t == 0xc || t == 0x10) return (u16)(u32)o->f1ac;
    return -1;
}

// --- 0x42A48C: zero-initialise a big state object (many int fields), clear a 0x6c block at +4
struct Obj42a48c { int f0; int a4[27]; int f70, f74, f78, f7c; };

extern "C" void* memset(int* p, int v, unsigned n);

extern "C" Obj42a48c* FUN_0042a48c(Obj42a48c* o, int v) {
    u8* b = (u8*)o;
    int z = 0;
    o->f0 = v;
    *(int*)(b + 0x70) = z; *(int*)(b + 0x74) = z; *(int*)(b + 0x78) = z; *(int*)(b + 0x7c) = z;
    *(int*)(b + 0x88) = z; *(int*)(b + 0x8c) = z;
    for (int i = 0x308; i <= 0x34c; i += 4) *(int*)(b + i) = z;
    *(u8*)(b + 0xc3c) = 0;
    *(int*)(b + 0xc40) = z;
    *(int*)(b + 0xc44) = z;
    memset(o->a4, 0, 0x6c);
    for (int i = 0x70; i <= 0x7c; i += 4) *(int*)(b + i) = z;
    for (int i = 0x88; i <= 0xcc; i += 4) *(int*)(b + i) = z;
    for (int i = 0xd8; i <= 0xe4; i += 4) *(int*)(b + i) = z;
    *(int*)(b + 0x2c0) = z; *(int*)(b + 0x2c4) = z; *(int*)(b + 0x2c8) = z; *(int*)(b + 0x2dc) = z;
    *(int*)(b + 0x2cc) = z; *(int*)(b + 0x2e0) = z; *(int*)(b + 0x2d0) = z; *(int*)(b + 0x2e4) = z;
    *(int*)(b + 0x2d4) = z; *(int*)(b + 0x2e8) = z; *(int*)(b + 0x2d8) = z; *(int*)(b + 0x2ec) = z;
    *(int*)(b + 0xc2c) = z; *(int*)(b + 0xc30) = z; *(int*)(b + 0xc34) = z;
    *(int*)(b + 0xe8) = z; *(int*)(b + 0xec) = z;
    *(int*)(b + 0x2fc) = z; *(int*)(b + 0x2b8) = z; *(int*)(b + 0x2bc) = z;
    *(int*)(b + 0x300) = z; *(int*)(b + 0x304) = z; *(int*)(b + 0xc38) = z;
    *(int*)(b + 0x2f8) = z;
    return o;
}

// --- 0x55C0F8: out(3x3, stride 3) = a(rows stride 4) * b(3x3)
extern "C" void FUN_0055c0f8(float* o, float* a, float* b) {
    o[0] = a[0] * b[0] + a[1] * b[3] + a[2] * b[6];
    o[1] = a[0] * b[1] + a[1] * b[4] + a[2] * b[7];
    o[2] = a[0] * b[2] + a[1] * b[5] + a[2] * b[8];
    o[3] = a[4] * b[0] + a[5] * b[3] + a[6] * b[6];
    o[4] = a[4] * b[1] + a[5] * b[4] + a[6] * b[7];
    o[5] = a[4] * b[2] + a[5] * b[5] + a[6] * b[8];
    o[6] = a[8] * b[0] + a[9] * b[3] + a[10] * b[6];
    o[7] = a[8] * b[1] + a[9] * b[4] + a[10] * b[7];
    o[8] = a[8] * b[2] + a[9] * b[5] + a[10] * b[8];
}
