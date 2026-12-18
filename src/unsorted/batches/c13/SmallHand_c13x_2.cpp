// Small game functions matched by hand (hand batch c13x, overnight hand batches o19-o24, p02-p03 (Sonnet coder agents, reviewed by Opus), 2026-12-10).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x4E5F04: refresh the cached vector for a mode value, then record the mode
struct V5f04 { float x; float y; float z; };

struct IV5f04 { int a; int b; int c; };

struct O5f04 { u8 p0[0x28]; V5f04 pos; u8 p34[0x26c - 0x34]; IV5f04 i26c; u8 p278[0x28c - 0x278]; int f28c; u8 p290[0x12f0 - 0x290]; V5f04 saved; };

extern "C" void* DAT_006fbeec;

extern "C" IV5f04 DAT_00772420;

extern "C" void FUN_004c4de8(void* g, void* a);

extern "C" int FUN_0048d890(int a);

extern "C" int FUN_004e5d5c(void* o);

extern "C" void FUN_004e4c6c(void* o, V5f04* out, int a);

extern "C" void FUN_0048d834(int a);

extern "C" void FUN_004e4ed0(void* o, int a);

extern "C" void FUN_004e5a10(void* o, int a);

extern "C" void FUN_004e5f04(O5f04* o, int a) {
    IV5f04 v;
    FUN_004c4de8(DAT_006fbeec, (void*)a);
    FUN_004c4de8(DAT_006fbeec, o);
    int r = FUN_0048d890(a);
    IV5f04* ps = (IV5f04*)&o->pos;
    IV5f04* sv = (IV5f04*)&o->saved;
    if (r != 0) {
        if (FUN_004e5d5c(o) != 0) {
            return;
        }
        FUN_004e4c6c(o, (V5f04*)&v, a);
        FUN_0048d834(a);
        o->i26c.a = v.a;
        o->i26c.b = v.b;
        o->i26c.c = v.c;
        sv->a = ps->a;
        sv->b = ps->b;
        sv->c = ps->c;
    } else {
        if (((V5f04*)&o->i26c)->x == 0.0f && ((V5f04*)&o->i26c)->y == 0.0f && ((V5f04*)&o->i26c)->z == 0.0f) {
            return;
        }
        if (FUN_004e5d5c(o) != 0) {
            return;
        }
        o->i26c.a = DAT_00772420.a;
        o->i26c.b = DAT_00772420.b;
        o->i26c.c = DAT_00772420.c;
        sv->a = ps->a;
        sv->b = ps->b;
        sv->c = ps->c;
        FUN_004e4ed0(o, a);
        FUN_004e5a10(o, a);
    }
    o->f28c = a;
}
