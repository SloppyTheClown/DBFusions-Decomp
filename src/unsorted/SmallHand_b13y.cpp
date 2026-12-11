// Small game functions matched by hand (hand batch b13y, Claude (Opus 5.5 + Sonnet agents), 2026-12-09).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x5381B4 ---

// --- 0x5380E0: record a pending event keyed by *k (clamp negative extents to defaults, flag the last entry), return the new record's fields set
struct Ent80e0 { int key; int p4; int p8; int pc; u8 b10; u8 p11[7]; };

struct Rec80e0 { u8 p0[0x10]; int* k; u32 a2; };

struct Obj80e0 { u8 p0[0x1e]; u8 b1e; u8 p1f[5]; int f24; int f28; int f2c; u8 p30[0x434 - 0x30]; Ent80e0 e[1]; u8 pe[0x508 - 0x434 - 0x18]; int f508; };

extern "C" void FUN_0013c674(Obj80e0* o, int a, int key, int b, int c);

extern "C" Rec80e0* FUN_0013c5e0(Obj80e0* o, int a, int key, int b, int c);

extern "C" void FUN_00124ff4(Obj80e0* o);

// --- 0x5381B4: same as 0x5380E0 but the key is passed by value
extern "C" void FUN_005381b4(Obj80e0* o, int key, u32 a2, int a3, int s0, int s1, int s2) {
    int n = o->f508;
    if (n > 0 && o->e[n].key == key) return;
    if (s0 < 0) s0 = o->f24;
    if (s1 < 0) s1 = o->f28;
    if (s2 < 0) s2 = o->f2c;
    if (n > 0 && a3 != 0) {
        FUN_0013c674(o, 0, key, s0, s1);
        Ent80e0* e = &o->e[o->f508];
        e->b10 = 1;
    }
    FUN_0013c5e0(o, 7, key, a2, s0 + s1 + s2);
    if (o->b1e) FUN_00124ff4(o);
}

// --- 0x5488A4 ---

extern "C" void FUN_0015de70(void* d, u32 n);

// --- 0x5488A4: create/update/destroy the 0x5c-byte cell at slot idx (+0x250): null key frees it
struct W8 { int a; int b; };

struct Out88a4 { u64 x; u64 pad; W8 y; u64 pad2; };

struct Cell88a4 { int w0; u8 p4[0x44]; u64 x48; W8 y50; u8 b58; u8 p59[3]; };

struct Obj88a4 { u8 p0[0x14]; Heap* heap; u8 p18[0x1b8 - 0x18]; int f1b8; u8 p1bc[0x250 - 0x1bc]; Cell88a4* cells[1]; };

extern "C" void FUN_0012aac4(W8 k, Out88a4* out, int z);

extern "C" void FUN_005488a4(Obj88a4* o, int idx, W8* key) {
    if (key == 0) {
        if (o->cells[idx]) {
            delete o->cells[idx];
            o->cells[idx] = 0;
        }
        return;
    }
    if (!o->cells[idx]) {
        Cell88a4* c = (Cell88a4*)operator new(0x5c, o->heap);
        o->cells[idx] = c;
        FUN_0015de70(c, 0x5c);
    }
    if (key->a != o->f1b8) {
        o->cells[idx]->w0 = key->a;
        o->cells[idx]->b58 |= 1;
    }
    Out88a4 out;
    W8 k = *key;
    FUN_0012aac4(k, &out, 0);
    o->cells[idx]->x48 = out.x;
    o->cells[idx]->y50 = out.y;
    o->cells[idx]->b58 |= 4;
}

// --- 0x548970: same as 0x5488A4 for the cell array at +0x21c
struct Obj8970 { u8 p0[0x14]; Heap* heap; u8 p18[0x1b8 - 0x18]; int f1b8; u8 p1bc[0x21c - 0x1bc]; Cell88a4* cells[1]; };

extern "C" void FUN_00548970(Obj8970* o, int idx, W8* key) {
    if (key == 0) {
        if (o->cells[idx]) {
            delete o->cells[idx];
            o->cells[idx] = 0;
        }
        return;
    }
    if (!o->cells[idx]) {
        Cell88a4* c = (Cell88a4*)operator new(0x5c, o->heap);
        o->cells[idx] = c;
        FUN_0015de70(c, 0x5c);
    }
    if (key->a != o->f1b8) {
        o->cells[idx]->w0 = key->a;
        o->cells[idx]->b58 |= 1;
    }
    Out88a4 out;
    W8 k = *key;
    FUN_0012aac4(k, &out, 0);
    o->cells[idx]->x48 = out.x;
    o->cells[idx]->y50 = out.y;
    o->cells[idx]->b58 |= 4;
}

// --- 0x55DF74: remove a key from a hash table (mask = cap-1, 0x218-byte entries): zero the key, unlink the entry from the live list, release it via 0x568550
struct E5df7 { E5df7* prev; E5df7* next; u32 m8; u32 key; char p[0x218 - 0x10]; };

struct O5df7 { char p[0xe04]; E5df7* ents; u32 cap; E5df7* head; E5df7* tail; };

extern "C" void FUN_00568550(void* p);

extern "C" void FUN_0055df74(O5df7* o, u32 key) {
    if (key == 0) return;
    u32 i = (o->cap - 1) & key;
    if (o->ents[i].key != key) return;
    o->ents[i].key = 0;
    E5df7* e = &o->ents[i];
    for (E5df7* c = o->head; c; c = c->next) {
        if (c == e) {
            if (e->prev) e->prev->next = e->next; else o->head = e->next;
            if (e->next) e->next->prev = e->prev; else o->tail = e->prev;
            break;
        }
    }
    FUN_00568550(&o->ents[i].key + 3);
}

// --- 0x569C5C ---

struct O9c5c;

struct C9c5c { void (*fn[3])(O9c5c* o, int i, u8* p, int arg); float m0c; float m10; u8 b14; };

struct O9c5c { char p0[0x100]; int m100; char p1[0x138 - 0x104]; int n; int stride; u8* buf; C9c5c* ctx; };

extern "C" void FUN_00513cb4(int v);

extern "C" int FUN_00569c5c(O9c5c* o, int k, int arg) {
    C9c5c* c = o->ctx;
    if (c == 0 || c->fn[k] == 0) return 0;
    if (k == 1) {
        u8 nv;
        if (*(int*)&c->m0c < 0x3f800000) nv = 0;
        else if (c->b14 == 0) nv = 1;
        else return 0;
        c->b14 = nv;
    }
    u8* p = o->buf;
    for (int i = 0; i < o->n; ) {
        if (*p) o->ctx->fn[k](o, i, p, arg);
        u8* q = p + o->stride;
        i++;
        p = q;
    }
    if (k == 1) {
        c = o->ctx;
        c->m0c = c->m0c + c->m10;
        if (o->m100) FUN_00513cb4(o->m100);
    }
    return 1;
}

// --- 0x4B5040 ---


struct Cfg174 { char p0[0x44]; s16 lim44; u8 b45; u8 b46; s16 lim46; };

struct Lnk5 { Lnk5* a; Lnk5* b; };

struct Node040 { int p0; Lnk5 l; char p0c[0x11]; u8 b1d; };

struct Sub10c4 { char p0[0x80]; float f80; };

struct GG174 { char p0[0x24]; Node040* f24; char p28[0x10c4 - 0x28]; Sub10c4 s10c4; char p1148[0x12a4 - 0x10c4 - 0x84]; Cfg174 cfg; };

extern "C" GG174* DAT_006fbeec;

struct List040 { int p0; int f4; char p8[4]; Lnk5* f0c; Lnk5* f10; };

struct In040 { char p0[0x50c]; void* f50c; char p510[0x18]; int f528; };

struct Obj040 { char p0[0x18]; In040* f18; };

extern "C" void FUN_004f28cc(void* p);

extern "C" void FUN_0051beac(void* p, int v);

extern "C" List040* FUN_004f1ae8();

extern "C" void FUN_00156ac8(void* l, Lnk5* n);

extern "C" int FUN_004b5040(Obj040* o) {
    void* y = o->f18->f50c;
    FUN_004f28cc(y);
    char* r = (char*)y + 0x25f4;
    FUN_0051beac(*(void**)(r + 0x38), 1);
    FUN_0051beac(*(void**)(r + 0xc), 0);
    if (FUN_004f1ae8() != 0) {
        if (DAT_006fbeec != 0 && DAT_006fbeec->f24 != 0) {
            List040* l = FUN_004f1ae8();
            Node040* nd = DAT_006fbeec->f24;
            if (nd->b1d == 2) {
                Lnk5* k = nd ? &nd->l : 0;
                Lnk5* k2;
                if (k->a) k->a->b = k->b; else l->f0c = k->b;
                if (k->b) k->b->a = k->a; else l->f10 = k->a;
                k2 = nd ? &nd->l : 0;
                FUN_00156ac8((char*)l + 4, k2);
                nd->b1d = 1;
            }
        }
    }
    In040* in = o->f18;
    in->f528 = 0;
    return 0;
}
