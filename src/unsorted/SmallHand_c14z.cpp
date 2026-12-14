// Small game functions matched by hand (hand batch c14z, Claude (Opus 5.5 / Sonnet agents), 2026-12-12).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x3BAFB8: call 370a58 with (child, key==K) then tail-call 3f2f10(o, hash)
struct Obj3bafb8 { u8 p0[0x18]; void* child18; u8 p1c[0x30 - 0x1c]; int key30; };

extern "C" void FUN_00370a58(void* c, int f);

extern "C" void* FUN_003f2f10(Obj3bafb8* o, u32 h);

extern "C" void* FUN_003bafb8(Obj3bafb8* o) {
    int f;
    switch (o->key30) {
    case (int)0x9257695f: f = 1; break;
    default: f = 0; break;
    }
    FUN_00370a58(o->child18, f);
    return FUN_003f2f10(o, 0x1ed91fca);
}

// --- 0x46156C: map hash key to small code, default passed in
extern "C" int FUN_0046156c(void* self, int key, int dflt) {
    int r = dflt;
    switch (key) {
    case (int)0x96cae612: r = 3; break;
    case (int)0xcfa38f06: r = 5; break;
    case (int)0xf0a8b3ec: r = 4; break;
    }
    return r;
}

// --- 0x472E4C: return the member at 1d0 (null stays null) if the 1a8 child's key matches, else the member
struct Child2e4c { u8 p0[0x40]; int key40; };

struct Obj2e4c { u8 p0[0x1a8]; Child2e4c* c1a8; u8 p1ac[0x1d0 - 0x1ac]; void* m1d0; };

extern "C" void* FUN_00472e4c(Obj2e4c* o) {
    void* v = o->m1d0;
    void* r = 0;
    if (o->c1a8) {
        switch (o->c1a8->key40) { case (int)0xff077e4f: goto set; }
        if (o->c1a8->key40 == 0x1c679cae) goto set;
    }
    if (v) {
set:
        r = v;
    }
    return r;
}

// --- 0x4C5658: true if the object's hash key is one of two values
struct Key5658 { u8 p0[0xa0]; int key; };

extern "C" int FUN_004c5658(Key5658* o) {
    if (o) {
        switch (o->key) {
        case (int)0xc8204347: return 1;
        }
        switch (o->key) {
        case (int)0xe709551f: return 1;
        }
    }
    return 0;
}

// --- 0x4C568C: true if key is one of three values
struct Key568c { u8 p0[0xa0]; int key; };

extern "C" int FUN_004c568c(Key568c* o) {
    if (o) {
        switch (o->key) { case (int)0xb75a3cf0: return 1; }
        switch (o->key) { case (int)0xa5bc7870: return 1; }
        if (o->key == 0x13f6c3a6) return 1;
    }
    return 0;
}

// --- 0x593724: return o->e0 for any of seven keys / negative e0, else tail-call 588f68
struct In3724 { u8 p0[0xa0]; int key; u8 pa4[0xe0 - 0xa4]; int e0; };

struct Self3724 { u8 p0[0x3bd4]; void* f3bd4; };

extern "C" int FUN_00588f68(void* a, In3724* b);

extern "C" int FUN_00593724(Self3724* self, In3724* o) {
    int e0 = o->e0;
    switch (o->key) { case (int)0xc8204347: return e0; }
    if (o->key == 0x16d2222d) return e0;
    switch (o->key) { case (int)0xe709551f: return e0; }
    if (o->key == 0x3e897aa6) return e0;
    switch (o->key) { case (int)0xb75a3cf0: return e0; }
    switch (o->key) { case (int)0xa5bc7870: return e0; }
    if (o->key == 0x13f6c3a6) return e0;
    if (e0 < 0) return e0;
    return FUN_00588f68(self->f3bd4, o);
}

// --- 0x4FDC44: per-frame pad/flag check; counter byte in bitfield, hash switch sets a flag
struct Tgt4fdc { u8 p0[0x10]; int key; u8 p14[0x74]; u32 flags88; };

struct GA4fdc { u8 p0[0x6ac]; u32 flags; };

struct Obj4fdc { u8 p0[0xec]; u8* s0; u8* s1; u8* s2; u32 f8; Tgt4fdc* tgt; u32 cnt:8; u32 flag:1; u32 rest:23; };

extern "C" void FUN_00502070(void* p);

extern "C" void FUN_00109d74(void* p);

extern "C" void FUN_0013c760(void* p, int a, int b, int c);

extern "C" GA4fdc* DAT_006fd854;

extern "C" void* DAT_006fd868;

extern "C" void FUN_004fdc44(Obj4fdc* o) {
    int f = 0;
    GA4fdc* g = DAT_006fd854;
    void* h = DAT_006fd868;
    if (*(u8*)&g->flags & 0x20) {
        if (o->f8 == 0) {
            FUN_0013c760(h, -1, -1, -1);
        } else {
            FUN_00502070(o);
            FUN_00109d74(h);
        }
        g->flags &= ~0x20;
    } else {
        if (o->s0[0x4000 + 0x48c] == 4 || o->s1[0x4000 + 0x48c] == 4 || o->s2[0x4000 + 0x48c] == 4) f = 1;
        if (o->flag) f = 0;
        if (o->cnt++ > 0x1e) f = 1;
        if (!f) return;
        FUN_0013c760(h, -1, -1, -1);
        o->cnt = 0;
        if (!f) return;
    }
    Tgt4fdc* t = o->tgt;
    if (t) {
        switch (t->key) {
        case (int)0x8ad65b3d:
        case (int)0xb167ff2c:
        case (int)0x43d45ed8:
            t->flags88 |= 0x400;
            break;
        }
    }
}

// --- 0x450F30: count entries by hash key, run the handler on the rest, then report the count
struct Ent450f30 { char p[0x40]; int key; char q[8]; int arg; char r[0x90]; };

struct Own450f30 { char p[0x40]; Ent450f30* ent; int pad; u32 n; };

extern "C" void* DAT_006fced8;

extern "C" void* DAT_006fcdf4;

extern "C" int FUN_0046cd54(void* g, int arg, int k);

extern "C" void FUN_004604e4(void* g, void* e, int a, int b);

extern "C" void FUN_0045fe90(void* g, void* e, u32 n, int count);

extern "C" void FUN_00450f30(Own450f30* o) {
    int count = 0;
    for (u32 i = 0; i < o->n; i++) {
        int key = o->ent[i].key;
        if (key == 0x13707705 || key == (int)0xa46988c5) continue;
        if (key == (int)0x9f49f7bd || key == (int)0xe7b20b66) { count++; continue; }
        if (key == (int)0x88673b5f || key == 0x0a187600) {
            if (FUN_0046cd54(DAT_006fcdf4, o->ent[i].arg, -1)) continue;
        }
        FUN_004604e4(DAT_006fced8, &o->ent[i], 0, 1);
    }
    FUN_0045fe90(DAT_006fced8, o->ent, o->n, count);
}

// --- 0x4217C0: release 24 slots and clear the state block
struct Obj17c0 { int p0; int arr[24]; int f64; int p68[2]; int f70; int f74; int f78; int f7c; int f80; int f84; int f88; int f8c; int f90; int f94; int f98; int f9c; int fa0; int fa4; int fa8; int fac; int fb0; int fb4; int fb8; int fbc; int fc0; int fc4; int fc8; int fcc; int fd0; int fd4; int fd8; int fdc; int fe0; int fe4; int pe8[0xda]; int f450; int f454; int f458; int f45c; int f460; int f464; int f468; int f46c; int f470; int f474; int f478; int f47c; int f480; int f484; int f488; int f48c; };

extern "C" void FUN_00128bcc(void* p);

extern "C" void FUN_0010cb48(void* a, int b);

extern "C" void* DAT_006fef00;

extern "C" void FUN_004217c0(Obj17c0* o) {
    if (o->arr[0])
        FUN_00128bcc((u8*)o + 0x68);
    u32 i = 0;
    int z = 0;
    for (; i < 0x18; i++) {
        if (o->arr[i]) {
            FUN_0010cb48(DAT_006fef00, o->arr[i]);
            o->arr[i] = z;
        }
    }
    if (o->f64) {
        FUN_00128bcc((u8*)o + 0x68);
        o->f64 = z;
    }
    o->f74 = z; o->f70 = z; o->f78 = z; o->f7c = z; o->f80 = z; o->f84 = z; o->f88 = z; o->f8c = z; o->f90 = z; o->f94 = z;
    o->fa0 = z; o->fa4 = z; o->fa8 = z; o->fac = z; o->f98 = z; o->f9c = z; o->fb0 = z; o->fb4 = z; o->fb8 = z; o->fbc = z;
    o->fc0 = z; o->fc4 = z; o->fc8 = z; o->fcc = z; o->fd8 = z; o->fdc = z; o->fe0 = z; o->fe4 = z; o->fd0 = z; o->fd4 = z;
    o->f450 = z; o->f454 = z; o->f460 = z; o->f464 = z; o->f458 = z; o->f45c = z; o->f468 = z; o->f46c = z; o->f470 = z; o->f474 = z;
    o->f478 = z; o->f47c = z; o->f480 = z; o->f484 = z; o->f488 = z; o->f48c = z;
}

// --- 0x3BE038 ---

struct Glob038 { u8 p[0x3f8]; int mode; };

struct Ent038 { u8 on; u8 pad[0x23]; };

struct Obj038 { Ent038 e[23]; };

extern "C" Glob038 DAT_007508fc;

extern "C" int FUN_003bdf5c(Obj038* o, int i);

extern "C" void FUN_003bead8(Obj038* o, int i);

static inline void Pick038(Obj038* o, int id, int slot) {
    if (FUN_003bdf5c(o, id)) o->e[slot + 1].on = 1; else o->e[slot].on = 1;
}

static inline void PickNot038(Obj038* o, int id, int slot) {
    if (!FUN_003bdf5c(o, id)) o->e[slot].on = 1; else o->e[slot + 1].on = 1;
}

extern "C" void FUN_003be038(Obj038* o) {
    switch (DAT_007508fc.mode) {
    case 4:
        Pick038(o, 6, 13);
    case 3:
        PickNot038(o, 4, 9);
        PickNot038(o, 5, 11);
    case 2:
        o->e[17].on = 1; o->e[18].on = 1; o->e[19].on = 1; o->e[20].on = 1; o->e[21].on = 1; o->e[22].on = 1;
        PickNot038(o, 0, 1);
        PickNot038(o, 1, 3);
        PickNot038(o, 2, 5);
        PickNot038(o, 3, 7);
    case 1:
        o->e[15].on = 1; o->e[16].on = 1;
    }
    FUN_003bead8(o, 1);
}
