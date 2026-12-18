// Game functions matched by hand (batch c16b, 2026-12-17), armcc 5.04: 0x4B0C08 - 0x589748.
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef unsigned long long u64;
#include "unsorted/LibraryCallees.h"
typedef long long s64; typedef short s16;

// --- 0x4B0C08: save the result of the current unit
struct R4b0 { u8 p0[0x10]; int f10; };
struct E4b0 { u8 p0[0x10]; R4b0* r; u8 p14[4]; };
struct C4b0 { u8 p0[0x420]; E4b0 e[9]; u8 p4f8[0x10]; int index; int unit; R4b0* Cur() { return e[index].r; } };
struct O4b0 { u8 p0[0x18]; C4b0* c; };
extern "C" void* DAT_006fbcdc;
extern "C" int FUN_00170488(int); extern "C" int* FUN_00493464(void*, int); extern "C" void FUN_0048d4c8(int*, int);
static inline bool Empty4b0(int unit) { return *FUN_00493464(DAT_006fbcdc, FUN_00170488(unit)) == 0; }
extern "C" void FUN_004b0c08(O4b0* o) {
    if (DAT_006fbcdc == 0) return;
    int unit = o->c->unit;
    if (Empty4b0(unit)) return;
    R4b0* r = o->c->Cur();
    int v = r ? r->f10 : -1;
    FUN_0048d4c8(FUN_00493464(DAT_006fbcdc, FUN_00170488(unit)), v);
}

// --- 0x4BF3B4: apply the animation settings
struct P4bf { s16 f0; s16 anim; int speed; int frame; };
struct M4bf; extern "C" void FUN_00517158(M4bf*, int, int, int, int, int); 
struct A4bf { u8 p0[0xec]; float fec; };
struct M4bf { u8 p0[0x24]; A4bf* a; void Play(int n, int a, int b, int c, bool d) { FUN_00517158(this, n, a, b, c, d); } };
struct O4bf { u8 p0[0x13c]; M4bf* m; void Play(int n, bool d, int c, int b, int a) { m->Play(n, a, b, c, d); } };
extern "C" void FUN_00512458(A4bf*, float);
extern "C" void FUN_004bf3b4(O4bf* o, P4bf* p) {
    if (p->anim >= 0) o->Play(p->anim, true, 0, 0, 0);
    if (p->speed >= 0) o->m->a->fec = (float)p->speed;
    if (p->frame >= 0) FUN_00512458(o->m->a, (float)p->frame);
}

// --- 0x527D2C: dispatch a hit test by the shape of the second object
struct S527 { u8 p0[8]; u8 shape; };
extern "C" int FUN_0052bf04(void*, void*, void*); extern "C" int FUN_005276d8(void*, void*, void*); extern "C" int FUN_00528b98(void*, void*, void*);
extern "C" int FUN_00528d64(void*, void*, void*); extern "C" int FUN_0052bfc4(void*, void*, void*); extern "C" int FUN_00528210(void*, void*, void*, int);
extern "C" int FUN_00527d2c(void* a, S527* b, void* out) {
    switch (b->shape) {
    case 7: return FUN_0052bf04(a, b, out);
    case 8: return FUN_005276d8(b, a, out);
    case 9: return FUN_00528b98(a, b, out);
    case 10: return FUN_00528d64(b, a, out);
    case 11: return FUN_0052bfc4(b, a, out);
    case 12:
    case 13: return FUN_00528210(b, a, out, 0);
    }
    return 0;
}

// --- 0x537FFC: advance to the next record, or finish
struct E537 { int f0; int f4; int on; int limit; int count; u8 done; u8 p15[3]; bool More() { if (!on) return false; int next = count + 1; return next < limit; } };
struct O537 { u8 p0[0x1e]; u8 b1e; u8 p1f[5]; int a, b, c; u8 p30[0x400]; E537 e[9]; int index; int On(int i) { return e[i].on; } int Count(int i) { return e[i].count; } int Limit(int i) { return e[i].limit; } bool HasNext() { return On(index) && Count(index) + 1 < Limit(index); } };
extern "C" void FUN_0013c674(O537*, int, int, int, int); extern "C" void FUN_0013c5e0(O537*, int, int, int, int); extern "C" void FUN_0013c760(O537*, int, int, int); extern "C" void FUN_00124ff4(O537*);
extern "C" void FUN_00537ffc(O537* o, int a, int b, int c) {
    if (o->HasNext()) {
        if (a < 0) a = o->a;
        if (b < 0) b = o->b;
        if (c < 0) c = o->c;
        if (o->index > 0) {
            FUN_0013c674(o, 2, 0, a, b);
            o->e[o->index].done = 1;
        }
        FUN_0013c5e0(o, 9, 0, 0, a + b + c);
        if (o->b1e) FUN_00124ff4(o);
    } else {
        FUN_0013c760(o, b, c, -1);
    }
}

// --- 0x589748: damage after the level curve and the bonus
struct O589 { u8 p0[8]; int f8; };
extern "C" int FUN_00588aa8(O589*, int); extern "C" float FUN_005897fc(O589*, int);
#define MAX(a, b) ((a) > (b) ? (a) : (b))
static inline float Spread589(float v, float r) { return (2.0f * r - 1.0f) * v * 0.1f; }
extern "C" float FUN_00589748(O589* o, int what, float a, float b, float c, float d, float r) {
    if (o->f8 == 0) return a;
    float level = (float)(u32)FUN_00588aa8(o, 0);
    float base = level * level * a / b * c;
    float spread = (2.0f * r - 1.0f) * base;
    spread *= 0.1f;
    base += spread;
    float v = FUN_005897fc(o, what) * base;
    float t = base + v; return (t < 0.0f ? 0.0f : t) * d;
}
