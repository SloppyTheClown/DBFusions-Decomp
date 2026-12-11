// Small game functions matched by hand (hand batch b13u, Sonnet batch agents, reviewed by Opus, 2026-12-09).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x597304: largest tag-0x5555 entry size in a tagged list, minus 0x20 (0 if smaller)
struct Ent304 { u16 tag; u8 p2[6]; u32 size; u32 pc; Ent304* next; };

struct Obj304 { u8 p0; u8 on; u8 p2[0x12]; Ent304* list; u8 p18[8]; int f20; u8 p24[8]; u8 sub[1]; };

extern "C" void FUN_001601c4(void* p);

extern "C" void FUN_00160200(void* p);

extern "C" u32 FUN_00597304(Obj304* o) {
    if (o->f20) return 0;
    if (!o->list) return 0;
    if (o->on) FUN_001601c4(o->sub);
    u32 mx = 0;
    for (Ent304* n = o->list; n->tag != 0x3333; n = n->next) {
        if (n->tag == 0x5555 && n->size > mx) mx = n->size;
    }
    if (mx) mx = mx >= 0x20 ? mx - 0x20 : 0;
    if (o->on) FUN_00160200(o->sub);
    return mx;
}

// --- 0x5971C0 ---

struct Txt1c0 { int font; u8 p4[0x7c]; float scale; u8 p84[8]; int spacing; };

extern "C" int FUN_00597188(int f);

extern "C" int FUN_005971a4(int f);

extern "C" float FUN_005971c0(Txt1c0* o, const char* s) {
    float a = (float)FUN_00597188(o->font) * o->scale;
    FUN_005971a4(o->font);
    float b = (float)o->spacing * o->scale;
    float mx = 0.0f, cur = 0.0f;
    for (; *s; s++) {
        if (*s == 0xd) continue;
        if (*s == 0xa) { if (mx < cur) mx = cur; cur = 0.0f; continue; }
        cur += a + b;
    }
    if (mx < cur) mx = cur;
    return mx;
}
