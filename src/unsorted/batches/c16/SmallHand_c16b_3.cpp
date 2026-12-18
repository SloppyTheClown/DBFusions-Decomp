// Game functions matched by hand (batch c16b, 2026-12-17), armcc 5.04: 0x41A1DC - 0x479A30.
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef unsigned long long u64;
#include "unsorted/LibraryCallees.h"
typedef long long s64;

// --- 0x41A1DC: wake the paused units
struct V41a { virtual void v00(); virtual void v04(); virtual void v08(); };
struct E41a { u8 p0[0x287c]; u8 m[4]; };
struct O41a { u8 p0[0x36]; u8 b36; u8 p37[0x15]; u32 n; u8 p50[0x208 - 0x50]; E41a* e[5]; u8 on[5]; u8 p221[0x410 - 0x221]; u8 b410; void S2(bool a) { b36 = a; } };
extern "C" V41a* DAT_006fd728; extern "C" void FUN_004f28cc(void*); extern "C" void FUN_004220dc(void*);
extern "C" void FUN_0041a1dc(O41a* o) {
    if (!o->b410) return;
    o->b410 = 0;
    o->S2(false);
    for (u32 i = 0; i < o->n; i++) {
        if (o->e[i]) {
            if (o->on[i]) {
                FUN_004f28cc(o->e[i]);
                FUN_004220dc(o->e[i]->m);
            }
            o->on[i] = 0;
        }
    }
    if (DAT_006fd728) DAT_006fd728->v08();
}

// --- 0x43E024: leave the menu
struct O43e { u8 p0[0x24]; s8 s24; u8 p25[0x4e57]; void* fe7c; };
struct G43a { u8 p0[0x858]; s8 s858; };
struct R43e { u8 p0[0x10]; int f10; };
struct E43e { R43e* r; u8 p4[0x14]; };
struct G43b { u8 p0[0x430]; E43e e[9]; int index; };
struct T43e { u8 p0[0xe0]; bool be0; };
struct S43e { u8 p0[0x3500]; T43e t; };
struct G43d { u8 p0[0x900]; void* f900; u8 p904[0x4988 - 0x904]; S43e* s; };
struct G43f { u8 b0; bool b1; };
extern "C" void* DAT_006fef00; extern "C" G43a* DAT_006fbd64; extern "C" G43b* DAT_006fd868; extern "C" G43d* DAT_006fcdf4; extern "C" G43f DAT_006fcb74;
extern "C" void FUN_0010cb48(void*, void*); extern "C" void FUN_004f974c(void*); extern "C" void FUN_004fea44(void*);
extern "C" void FUN_0043e024(O43e* o) {
    if (o->fe7c) { FUN_0010cb48(DAT_006fef00, o->fe7c); o->fe7c = 0; }
    G43a* g = DAT_006fbd64;
    if (o->s24 == -1 && g && g->s858 != -1) {
        R43e* r = DAT_006fd868->e[DAT_006fd868->index].r;
        if (r->f10 == 0x25) FUN_004f974c(r);
    } else {
        if (DAT_006fcdf4) DAT_006fcb74.b1 = DAT_006fcdf4->s->t.be0;
        if (!DAT_006fcb74.b1) {
            if (DAT_006fcdf4->f900) FUN_004fea44(DAT_006fcdf4->f900);
        }
    }
}

// --- 0x441028: state step: load the file, then run
struct O441 { int f0; u8 p4[0x28]; int state; int f30; u8 b34; u8 p35[0x17]; const char* name; int file; int f54; u8 data[0x100]; void Reset(int f) { f30 = 0; file = f; } void Off(bool a) { b34 = a; } };
extern "C" const char DAT_00440f00[];
extern "C" int FUN_00100050(char* buf, int size, const char* fmt, ...);
extern "C" int FUN_00124574(void* self, const char* a, int c, int f); extern "C" void FUN_00440674(O441*); extern "C" void FUN_00440b90(O441*);
extern "C" void FUN_00441028(O441* o) {
    switch (o->state) {
    case 0:
        if (o->b34) {
            o->state = 2;
        } else {
            char path[0x40];
            FUN_00100050(path, 0x40, DAT_00440f00, o->name);
            o->Reset(FUN_00124574(DAT_006fef00, path, 1, o->f0));
            o->Off(false);
            o->f54 = 0;
            FUN_00301e60(o->data, 0x100);
            o->state = 1;
        }
    case 1:
        FUN_00440674(o);
        break;
    case 2:
        FUN_00440b90(o);
        break;
    }
}

// --- 0x45A7EC: start or stop the pause
struct Span45a { int a, b; Span45a(int x, int y) : a(x), b(y) {} };
struct O45a { u8 p0[0xa1c]; u8 ba1c; bool ba1d; u8 pa1e[2]; int time; Span45a span; int fa2c; u8 pa30[0x1084 - 0xa30]; u8 b1084; bool b1085; void T(int t) { time = t; } void R(bool c, int a, int b) { ba1c = c; Span(a, b); } void S84(bool a) { b1084 = a; } void S85(bool a) { b1085 = a; } void S1c(bool a) { ba1c = a; } void S1d(bool a) { ba1d = a; } void Span(int a, int b) { span.a = a; span.b = b; } void Reset(int a, int b, bool c) { ba1c = c; span.a = a; span.b = b; } void Span2(Span45a s) { span = s; } };
struct G45a { u8 p0[0x33fcc]; void* f33fcc; };
extern "C" G45a* DAT_006fde94;
extern "C" int FUN_0045b860(O45a*, int); extern "C" void FUN_004367a8(int, int, int); extern "C" void FUN_00376208(); extern "C" void FUN_0035d820(void*, int);
extern "C" void FUN_0045a7ec(O45a* o) {
    if (FUN_0045b860(o, 1)) {
        o->S84(false);
        o->b1085 = false;
        o->time = 100;
        FUN_004367a8(o->fa2c, 0, 0);
        FUN_00376208();
        if (DAT_006fde94 && DAT_006fde94->f33fcc) FUN_0035d820(DAT_006fde94->f33fcc, o->fa2c);
    } else if (o->ba1d) {
        o->T(9000);
        o->R(false, 0, 0);
        o->ba1d = false;
        FUN_00376208();
        o->ba1d = false;
    }
}

// --- 0x467A80: run the queued steps of the current kind
struct E467 { void* fn; int kind; u8 on; };
struct O467 { u8 p0[0x10]; int kind; u8 p14[0x34]; u32 result; u8 p4c[0x10c]; int f158; int f15c; E467* e[10]; };
extern "C" u32 FUN_00442034(void*, int); extern "C" void FUN_00465e8c(O467*);
extern "C" void FUN_00467a80(O467* o) {
    u32 r = o->result;
    if (o->f158 == 0) {
        for (u32 i = 0; i < 10; i++) {
            if (r) break;
            E467* e = o->e[i];
            if (!e) break;
            if (e->fn && e->on && e->kind == o->kind) r = FUN_00442034(e->fn, o->kind);
        }
    }
    o->result = r;
    if (o->result >= 0x1c) FUN_00465e8c(o);
}

// --- 0x472404: scale the sound by the distance
#define MIN(a, b) ((a) < (b) ? (a) : (b))
extern "C" char DAT_0077271c[];
extern "C" void* FUN_0055ece4(void*, u32); extern "C" void FUN_00560474(void*, float);
struct O472 { u8 p0[0x1e8]; u32 key; };
extern "C" void FUN_00472404(O472* o, float d) {
    if (o->key == 0) return;
    void* s = FUN_0055ece4(DAT_0077271c, o->key);
    if (s) {
        float v = 0.55f;
        float range = 4.0f;
        if (d > 0.2f) {
            float x = d - 0.2f;
            if (x > range) x = range;
            float k = 0.45f, hi = 1.0f;
            v += k * x / range;
            if (v > 1.0f) v = hi;
        }
        FUN_00560474(s, v);
    }
}

// --- 0x476DB8: refresh the marks of the selected unit
struct K476 { u8 k[4]; };
extern "C" const K476 DAT_005e31a0;
extern "C" void FUN_004c7d7c(void*, int, int); extern "C" void FUN_0049219c(u8*);
struct O476 { u8 p0[0x2568]; u8 b2568; u8 p1[0x87]; u8* f25f0; u8 p2[0x32a8 - 0x25f4]; u8 m32a8[0x928]; int f3bd0; void* unit; void* Unit() { return unit; } void Draw() { FUN_004c7d7c(m32a8, f3bd0, b2568); } void Mark() { FUN_0049219c(f25f0); } };
extern "C" bool FUN_005889c0(void*); extern "C" int FUN_0058a318(void*, int);
static inline int Find476(O476* o) {
    const K476 keys = DAT_005e31a0;
    for (u32 i = 0; i < 3; i++) {
        if (FUN_0058a318(o->Unit(), keys.k[i])) return keys.k[i];
    }
    return -1;
}
extern "C" void FUN_00476db8(O476* o) {
    o->Draw();
    bool on = FUN_005889c0(o->unit);
    if (on && Find476(o) != -1) on = false;
    if (!on) FUN_0049219c(o->f25f0);
}

// --- 0x479A30: step the state machine by the first active state
extern "C" int FUN_00479ba4(void* self, int id); extern "C" void FUN_0047abe4(void*, int); extern "C" void FUN_0047a5cc(void*, int); extern "C" void FUN_0047a42c(void*, int);
extern "C" bool FUN_0047ae7c(void*, int); extern "C" bool FUN_0047aa18(void*, int);
extern "C" void FUN_00479a30(void* o) {
    if (FUN_00479ba4(o, 1)) {
        FUN_0047abe4(o, 3);
        FUN_0047abe4(o, 5);
        FUN_0047abe4(o, 7);
    } else if (FUN_00479ba4(o, 2)) {
        FUN_0047a5cc(o, 2);
        FUN_0047a5cc(o, 4);
    } else if (FUN_00479ba4(o, 4)) {
        FUN_0047ae7c(o, 3);
    } else if (FUN_00479ba4(o, 3)) {
        FUN_0047a42c(o, 3);
        FUN_0047a42c(o, 1);
    } else if (FUN_00479ba4(o, 5)) {
        FUN_0047aa18(o, 2);
    }
}
