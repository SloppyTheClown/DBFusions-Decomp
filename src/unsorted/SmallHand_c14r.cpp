// Small game functions matched by hand (hand batch c14r, Opus, 2026-12-12).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x46E034: fill slot idx of the self+0xA8 record list from src and run FUN_0046BC24 on it.
struct E46e034 { u8 on, has, f2, f3, f4, f5, f6, f7; int m8, mc, m10, m14, m18; int z[6]; int pad[8]; };

// Entries are indexed from the list head: entry i starts at head + i*0x54 and its fields begin
// after the 8-byte count/back header (retail addresses on/mc at +8/+0x14 from head + i*0x54).
struct R46e034 { int hdr[2]; u8 on, has, f2, f3, f4, f5, f6, f7; int m8, mc, m10, m14, m18; int z[6]; int pad[6]; };

struct H46e034 { int count; int back; E46e034 e[10]; };

struct T46e034 { int a, b, c, d, pad[4]; };

struct S46e034 { u8 f0[9]; u8 f9; u8 pad[0x28 - 10]; int m28; int m2c; int pad2; int m34, m38, m3c; u8 m40; };

struct O46e034 { u8 pad[0xa8]; H46e034 h; u8 pad2[0x400 - 0xa8 - sizeof(H46e034)]; int m400;
                 u8 pad3[0x4990 - 0x404]; T46e034 tbl[16]; u8 pad4[0xc6d4 - 0x4990 - 16 * 0x20]; int over[10];
                 u8 pad5[0xc704 - 0xc6fc]; u8 dbl; };

extern "C" int FUN_0046bc24(O46e034* o, int idx, S46e034* src, int k, int v0, int v1, int f);

extern "C" void FUN_0046e034(O46e034* o, S46e034* src, int idx, int on, int f2a, int f2b, int keep, int same) {
    H46e034* h = &o->h;
    R46e034* e = (R46e034*)h + idx;
    e->on = on;
    e->mc = src->m28;
    if (on) {
        int ov = o->over[idx];
        int v = src->m3c;
        if (ov) v = ov;
        if (!keep) e->mc = v;
        if (o->m400 == 0) {
            e->f2 = f2a;
        } else {
            u8 t = src->f9;
            e->f2 = t;
            if (t == 0) e->f2 = 0xff;
        }
    } else {
        if (h->back == 0) h->back = h->count;
        e->f2 = f2b;
    }
    e->m14 = src->m34;
    e->m18 = src->m38;
    e->has = src->m2c != 0;
    e->f3 = src->m40;
    e->f5 = 0;
    e->z[0] = 0; e->z[1] = 0; e->z[2] = 0; e->z[3] = 0; e->z[4] = 0; e->z[5] = 0;
    int k = -1, v0 = -1, v1 = -1;
    int f = 0;
    if (!on) {
        k = h->count - h->back;
        v0 = o->tbl[k].a;
        v1 = o->tbl[k].c;
    } else if (on & keep) {
        int j = idx + 1;
        if (same) { f = 1; j = idx; k = idx; }
        v0 = o->tbl[j].a;
    }
    if (FUN_0046bc24(o, idx, src, k, v0, v1, f) || o->dbl) e->f3 <<= 1;
    h->count++;
}

// --- 0x4A0A34: try to start step mode (0, 1, 2 -> request 0, 2, 7); on refusal handle the
// busy case (FUN_00484EF8: error 10) or start the move (mode 0/1 FUN_004A1D74, 2 FUN_004A1E68).
struct O4a0a34 { u8 pad[0x14]; u32 pos[3]; u32 m20; u32 m24; int m28; u8 pad2[0x80 - 0x2c]; u8 moving; };

extern "C" void* DAT_006fbeec;

extern "C" bool FUN_004a6954(O4a0a34* o, int a, bool* flag, int b, int req);

extern "C" bool FUN_004a4a88(O4a0a34* o, int req);

extern "C" bool FUN_00484ef8(void* g);

extern "C" void FUN_004a7e74(O4a0a34* o, int err);

extern "C" void FUN_004a1d74(O4a0a34* o, u32 a, u32* pos);

extern "C" void FUN_004a1e68(O4a0a34* o, u32 a, u32* pos, int b);

extern "C" bool FUN_004a0a34(O4a0a34* o, int mode) {
    bool flag = false;
    switch (mode) {
    case 0:
        if (!FUN_004a6954(o, 0, &flag, 1, 0)) return false;
        if (FUN_004a4a88(o, 0)) return true;
        break;
    case 1:
        if (!FUN_004a6954(o, 0, &flag, 1, 2)) return false;
        if (FUN_004a4a88(o, 2)) return true;
        break;
    case 2:
        if (!FUN_004a6954(o, 0, &flag, 1, 7)) return false;
        if (FUN_004a4a88(o, 7)) return true;
        break;
    }
    if (FUN_00484ef8(DAT_006fbeec)) {
        FUN_004a7e74(o, 10);
        o->m28 = 0;
    } else if (flag) {
        if (mode == 0 || mode == 1) FUN_004a1d74(o, o->m20, o->pos);
        else if (mode == 2) FUN_004a1e68(o, o->m20, o->pos, 1);
        o->moving = 1;
        return true;
    }
    return false;
}
