// Small game functions matched by hand (hand batch c13o, Claude (Opus, int-return lever over old batches), 2026-12-10).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
#define MIN(a,b) ((a)<(b)?(a):(b))
#define MAX(a,b) ((a)>(b)?(a):(b))
// --- 0x515DB0 ---

extern "C" char* DAT_006fe81c;

// --- 0x515DB0: set flag bit 1 (0x2) on a task and its two children, queueing each unless bit 0 is set
struct C44 { u8 p0[0x44]; u8 flags; };

struct C28 { u8 p0[0x28]; u8 flags; };

struct O68 { u8 p0[0x68]; u8 flags; u8 p69[3]; C28* c6c; C44* c70; };

extern "C" void FUN_0051c24c(void* w, void* t);

// Declared int with no return statement: the original returned a value (armcc only warns); with void the
// register choice differs (int-return lever, Tools/try_int_return.py, 2026-12-10).
extern "C" int FUN_00515db0(O68* o) {
    u8 f = o->flags;
    if (f & 2) return;
    f |= 2;
    o->flags = f;
    if (f & 1) return;
    FUN_0051c24c(DAT_006fe81c + 0x50, o);
    C44* c = o->c70;
    if (c) {
        u8 g = c->flags;
        if (!(g & 2)) {
            g |= 2;
            c->flags = g;
            if (!(g & 1)) FUN_0051c24c(DAT_006fe81c + 0x84, c);
        }
    }
    C28* d = o->c6c;
    if (d) {
        u8 h = d->flags;
        if (!(h & 2)) {
            h |= 2;
            d->flags = h;
            if (!(h & 1)) FUN_0051c24c(DAT_006fe81c + 0x9c, d);
        }
    }
}

// --- 0x5160F8: mirror of 0x515DB0 with bits 1 / 2 swapped
// Declared int with no return statement: the original returned a value (armcc only warns); with void the
// register choice differs (int-return lever, Tools/try_int_return.py, 2026-12-10).
extern "C" int FUN_005160f8(O68* o) {
    u8 f = o->flags;
    if (f & 1) return;
    f |= 1;
    o->flags = f;
    if (f & 2) return;
    FUN_0051c24c(DAT_006fe81c + 0x50, o);
    C44* c = o->c70;
    if (c) {
        u8 g = c->flags;
        if (!(g & 2)) {
            g |= 2;
            c->flags = g;
            if (!(g & 1)) FUN_0051c24c(DAT_006fe81c + 0x84, c);
        }
    }
    C28* d = o->c6c;
    if (d) {
        u8 h = d->flags;
        if (!(h & 2)) {
            h |= 2;
            d->flags = h;
            if (!(h & 1)) FUN_0051c24c(DAT_006fe81c + 0x9c, d);
        }
    }
}

// --- 0x3EA194: replace every occurrence of a UTF-16 key in a string by another string
extern "C" u16* FUN_00100a48(u16* s, u16* key);

extern "C" void FUN_001005c0(void* d, void* s, int n);

extern "C" int FUN_00100958(u16* s);

extern "C" void FUN_00100914(void* d, void* s);

extern "C" void FUN_0010302a(void* d, void* s);

// Declared int with no return statement: the original returned a value (armcc only warns); with void the
// register choice differs (int-return lever, Tools/try_int_return.py, 2026-12-10).
extern "C" int FUN_003ea194(u16* s, u16* key, u16* repl) {
    u16 head[0x400];
    u16 tail[0x400];
    FUN_00301e60(head, 0x800);
    FUN_00301e60(tail, 0x800);
    u16* p;
    while ((p = FUN_00100a48(s, key)) != 0) {
        FUN_001005c0(head, s, p - s);
        FUN_00100914(tail, p + FUN_00100958(key));
        FUN_00100914(s, head);
        FUN_0010302a(s, repl);
        FUN_0010302a(s, tail);
    }
}

// --- 0x515D10 ---

// --- 0x515D10 / 0x515F48: drop a visibility bit; when both bits are gone unlink from the global lists
struct Ad10 { char p0[0x44]; u8 flags; };

struct Bd10 { char p0[0x28]; u8 flags; };

struct Od10 { char p0[0x68]; u8 flags; char p69[3]; Bd10* b; Ad10* a; };

extern "C" void FUN_0051c1e0(void* list, void* item);

static inline void Drop2d10(Od10* o) {
    Ad10* a = o->a;
    if (a && (a->flags & 2)) {
        a->flags &= ~2;
        if (!(a->flags & 1)) FUN_0051c1e0(DAT_006fe81c + 0x84, a);
    }
    Bd10* b = o->b;
    if (b && (b->flags & 2)) {
        b->flags &= ~2;
        if (!(b->flags & 1)) FUN_0051c1e0(DAT_006fe81c + 0x9c, b);
    }
}

// Declared int with no return statement: the original returned a value (armcc only warns); with void the
// register choice differs (int-return lever, Tools/try_int_return.py, 2026-12-10).
extern "C" int FUN_00515d10(Od10* o) {
    if (o->flags & 2) {
        o->flags &= ~2;
        if (!(o->flags & 1)) {
            FUN_0051c1e0(DAT_006fe81c + 0x50, o);
            Drop2d10(o);
        }
    }
}

// --- 0x515F48 ---

// Declared int with no return statement: the original returned a value (armcc only warns); with void the
// register choice differs (int-return lever, Tools/try_int_return.py, 2026-12-10).
extern "C" int FUN_00515f48(Od10* o) {
    if (o->flags & 1) {
        o->flags &= ~1;
        if (!(o->flags & 2)) {
            FUN_0051c1e0(DAT_006fe81c + 0x50, o);
            Drop2d10(o);
        }
    }
}
