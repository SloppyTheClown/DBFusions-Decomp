// Small game functions matched by hand (hand batch c13g, Claude (Opus), 2026-12-10).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x3D09CC: constructor, base + five elements, all empty ctors (linker-inlined)
extern "C" char* FUN_00302664(void* self);

extern "C" char* FUN_003033b8(void* element);

extern "C" char* FUN_003d09cc(void* self) { char* at = FUN_00302664(self); at = FUN_003033b8(at + 4); at = FUN_003033b8(at + 4); at = FUN_003033b8(at + 4); at = FUN_003033b8(at + 4); at = FUN_003033b8(at + 4); return at - 0xdc; }

// --- 0x490F4C: stop three sound slots (last one first)
struct Slot490f4c { u8 on; u8 pad[0x5f]; };

struct Owner490f4c { int head; Slot490f4c slots[2]; Slot490f4c last; };

extern "C" void FUN_00113774(Slot490f4c* s);

extern "C" void FUN_001137b8(Slot490f4c* s);

static inline void StopSlot490f4c(Slot490f4c* s) { if (s->on) { FUN_00113774(s); FUN_001137b8(s); } }

extern "C" void FUN_00490f4c(Owner490f4c* o) { StopSlot490f4c(&o->last); for (u32 i = 0; i < 2; i++) StopSlot490f4c(&o->slots[i]); }

// --- 0x493540: constructor, base + six elements, all empty ctors (linker-inlined)
extern "C" char* FUN_00493540(void* self) { char* at = FUN_00302664(self); at = FUN_003033b8(at + 4); at = FUN_003033b8(at + 4); at = FUN_003033b8(at + 4); at = FUN_003033b8(at + 4); at = FUN_003033b8(at + 4); at = FUN_003033b8(at + 4); return at - 0x114; }

// --- 0x56C234: release a global pair (first call was empty, linker-inlined)
struct Pair56c234 { void* a; void* b; };

extern "C" Pair56c234 DAT_006fe994;

extern "C" void FUN_00109d98(void* p);

extern "C" void FUN_001570d0(void* b, void* a);

extern "C" void FUN_0056c234() { Pair56c234* g = &DAT_006fe994; FUN_00109d98(g->a); FUN_001570d0(g->b, g->a); g->a = 0; g->b = 0; }

// --- 0x596890 ---

// --- 0x5968FC: find record by id
struct Rec5968fc { int w[38]; };

struct Table5968fc { int pad[15]; u32 count; Rec5968fc* recs; };

struct Owner5968fc { int pad[63]; Table5968fc* table; };

extern "C" int FUN_0011a4a4(Table5968fc* t, u32 index);

// --- 0x596890: find record by hashed name
extern "C" int FUN_00128c5c(const char* name);

extern "C" Rec5968fc* FUN_00596890(Owner5968fc* o, const char* name) { int id = FUN_00128c5c(name); u32 n = o->table->count; for (u32 i = 0; i < n; i++) { if (FUN_0011a4a4(o->table, i) == id) return &o->table->recs[i]; } return 0; }

// --- 0x5968FC ---

extern "C" Rec5968fc* FUN_005968fc(Owner5968fc* o, int id) { u32 n = o->table->count; for (u32 i = 0; i < n; i++) { if (FUN_0011a4a4(o->table, i) == id) return &o->table->recs[i]; } return 0; }

// --- 0x4DDF20 ---

struct List4ddf20;

struct Owner4ddf20 { int pad[6]; List4ddf20* list; };

extern "C" u32 FUN_004e0110(List4ddf20* l);

extern "C" char* FUN_004df92c(List4ddf20* l, u32 index);

extern "C" void FUN_004c7cb0(void* p);

extern "C" void FUN_00477604(void* e, int a, int b);

extern "C" int FUN_004ddf20(Owner4ddf20* o) { for (u32 i = 0; i < FUN_004e0110(o->list); i++) { char* e = FUN_004df92c(o->list, i); char* f = e; FUN_004c7cb0(f + 0x32a8); FUN_00477604(e, 1, 0); } return 1; }
