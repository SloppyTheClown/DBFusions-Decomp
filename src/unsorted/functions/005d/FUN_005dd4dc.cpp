// Same code as FUN_005dd314 (src/unsorted/batches/c13/SmallHand_c13f.cpp): its source with the
// placeholder names of this copy's callees and data.
// Small game functions matched by hand (hand batch c13f, Claude (pool_j sweeps), 2026-12-09).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;

// --- 0x5DD4DC: append a copy of *src to a pooled intrusive list (free list, then the
// current chunk, else a new chunk of max(n * 1.625, n + 32) nodes of 56 bytes).
// The max is written `c += 0x20; cap = (c > cap) ? c : cap;` (retail order of the compare).
struct Ch3 { Ch3* next; u32 n; char* data; };
struct Nd3 { Nd3* next; Nd3* prev; int obj[12]; };
struct Rg3 { Nd3* cur; Nd3* end; };
struct L3 { Ch3* chunks; Nd3* freel; Rg3 rg; Nd3* sent; int count; };
struct Q3 { int a, b, c, d; };
extern "C" void* FUN_001ac5ec(u32 sz);
extern "C" int* FUN_002ade98(void* dst, void* src);
extern "C" void FUN_005dd4dc(L3* o, int* src) { Nd3* sent = o->sent; Nd3* n = o->freel; if (n) { o->freel = n->next; } else { if (o->rg.cur == o->rg.end) { u32 cap; Ch3* h = o->chunks; if (!h) { cap = 0x20; } else { u32 c = h->n; cap = c + (c >> 1) + (c >> 3); c += 0x20; cap = (c > cap) ? c : cap; } Ch3* ch = (Ch3*)FUN_001ac5ec(12); ch->data = (char*)FUN_001ac5ec(cap * 56); ch->next = o->chunks; ch->n = cap; o->chunks = ch; Rg3 r; r.cur = (Nd3*)ch->data; r.end = (Nd3*)(ch->data + cap * 56); o->rg = r; } n = o->rg.cur; o->rg.cur = n + 1; } int* p = n->obj; if (p) { int* r = FUN_002ade98(p, src); *(Q3*)(r + 8) = *(Q3*)(src + 8); } n->next = sent; n->prev = sent->prev; sent->prev->next = n; sent->prev = n; o->count++; }
