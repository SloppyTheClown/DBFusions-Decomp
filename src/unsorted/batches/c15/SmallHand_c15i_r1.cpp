// Game functions matched by hand (batch c15i, near-miss retry 1, 2026-12-13, armcc 5.04).
// Retry round 1 (near misses from near_1.txt): functions that match under armcc 5.04.
#include "game/character_limit.h"
#include <string.h>
typedef unsigned char u8;
typedef unsigned short u16;

// ===== 3b8ae0
struct Ctx3b8 { char p0[0x1b0]; char name[1]; };
struct O3b8 { char p0[0x508]; unsigned char x508; };
extern "C" int FUN_00303144(const char* s, const char* t);
// --- 0x3b8ae0: when flag is 0 and the context name is "short_a", set +0x508 (local copy of c fixes the register pick)
extern "C" int FUN_003b8ae0(O3b8* o, Ctx3b8* c, int flag)
{ if (flag == 0) { Ctx3b8* cc = c; if (FUN_00303144(cc->name, "short_a") == 0) o->x508 = 1; } return 1; }

// ===== 43ad40
static inline void Clear(void* p, int n) { memset(p, 0, n); }
struct O43ad { char buf[0x140]; int x140; int x144; void Reset() { memset(buf, 0, sizeof(buf)); } };
// --- 0x43ad40: ctor: clear +0x140/+0x144, then the 0x140-byte buffer (memset via inline Reset)
extern "C" O43ad* FUN_0043ad40(O43ad* self)
{ self->x144 = 0; self->x140 = 0; self->Reset(); return self; }

// ===== 42d
extern "C" void* FUN_00422ef0();
extern "C" int FUN_0058fff4(void* owner, int key);
// Table of 0x440 16-byte entries; byte +0xc holds flag bits. The unused r6 in the
// retail push is the inlined helper's bit parameter.
struct Tbl42d {
    unsigned char* base;
    void SetFlag(int key, int bit)
    {
        int idx = FUN_0058fff4(FUN_00422ef0(), key);
        if (idx != -1) base[idx * 16 + 12] |= bit;
    }
    void ClearFlag(int key, int bit)
    {
        int idx = FUN_0058fff4(FUN_00422ef0(), key);
        if (idx != -1) base[idx * 16 + 12] &= ~bit;
    }
    void ClearFlagChecked(int key, int bit)
    {
        int idx = FUN_0058fff4(FUN_00422ef0(), key);
        if (idx != -1 && (unsigned)idx < CHARACTER_LIMIT) base[idx * 16 + 12] &= ~bit;
    }
    unsigned char* Entry(int key, int unused)
    {
        int idx = FUN_0058fff4(FUN_00422ef0(), key);
        if (idx == -1) return 0;
        return base + idx * 16;
    }
};
// --- 0x42d398: set flag bit 0x8 of the entry for key
extern "C" void FUN_0042d398(Tbl42d* self, int key) { self->SetFlag(key, 0x8); }
// --- 0x42d4e8: set flag bit 0x4
extern "C" void FUN_0042d4e8(Tbl42d* self, int key) { self->SetFlag(key, 0x4); }
// --- 0x42d628: set flag bit 0x2
extern "C" void FUN_0042d628(Tbl42d* self, int key) { self->SetFlag(key, 0x2); }
// --- 0x42d7c8: set flag bit 0x10
extern "C" void FUN_0042d7c8(Tbl42d* self, int key) { self->SetFlag(key, 0x10); }
// --- 0x42d92c: set flag bit 0x40
extern "C" void FUN_0042d92c(Tbl42d* self, int key) { self->SetFlag(key, 0x40); }
// --- 0x42d788: clear flag bit 0x1 (index checked against the 0x440 entries)
extern "C" void FUN_0042d788(Tbl42d* self, int key) { self->ClearFlagChecked(key, 0x1); }
// --- 0x591628: entry for key, or 0
extern "C" unsigned char* FUN_00591628(Tbl42d* self, int key) { return self->Entry(key, 0); }
// --- 0x42d55c: clear flag bit 0x8
extern "C" void FUN_0042d55c(Tbl42d* self, int key) { self->ClearFlag(key, 0x8); }
// --- 0x42d700: clear flag bit 0x2
extern "C" void FUN_0042d700(Tbl42d* self, int key) { self->ClearFlag(key, 0x2); }
// --- 0x42d834: clear flag bit 0x10
extern "C" void FUN_0042d834(Tbl42d* self, int key) { self->ClearFlag(key, 0x10); }
// --- 0x42d968: clear flag bit 0x40
extern "C" void FUN_0042d968(Tbl42d* self, int key) { self->ClearFlag(key, 0x40); }

// ===== 40c894
static inline short Pct(float v) { return (short)(v * 100.0f); }
struct Obj40c894 { char p0[0x24]; short h[1]; };
// --- 0x40c894: store v as a percentage (v * 100) in the short slot i at +0x24
extern "C" void FUN_0040c894(Obj40c894* o, int i, float v)
{ o->h[i] = Pct(v); }

// ===== 594e04
extern "C" void FUN_00594d4c(void* src, int a, void* out);
extern "C" void FUN_00594e38(void* src, int a, void* out);
struct Out { bool valid; char p1[0xf]; char p10[0xc]; char p1c[4]; };
struct Obj594e04 { char p0[0xfc]; void* src; };
// --- 0x594e04: mark out valid and fill its +0x10 and +0x1c parts from the source at +0xfc
extern "C" void FUN_00594e04(Obj594e04* self, int a, Out* out)
{ Out* o = out; o->valid = 1; FUN_00594d4c(self->src, a, &o->p10); FUN_00594e38(self->src, a, &o->p1c); }

// ===== 4876b4
struct E7417 { char p[0x64]; };
extern "C" E7417 DAT_007417d8[];
extern "C" void FUN_004c4c5c(E7417* e, void* arg, int size, const char* name);
// --- 0x4876b4: set up the 7 chara allocators (0x64-byte entries); sizes 0x4b0000 / 0xf0000 / 0x160000 bytes as in retail
extern "C" void FUN_004876b4(void* arg)
{
    int i;
    for (i = 0; i < 2; i++) FUN_004c4c5c(&DAT_007417d8[i], arg, 0x4b0000, "battle_chara_alc");
    for (i = 2; i < 6; i++) FUN_004c4c5c(&DAT_007417d8[i], arg, 0xf0000, "fusion_chara_alc");
    E7417* e = &DAT_007417d8[6]; FUN_004c4c5c(e, arg, 0x160000, "maxifusion_chara_alc");
}

// ===== 4724a8
extern "C" char DAT_0077271c[];
extern "C" int FUN_0055ece4(void* a, int b);
struct Mgr { int Has(int h) { return FUN_0055ece4(this, h); } };
struct O472 { char p0[0x1e4]; int slot[1]; };
// --- 0x4724a8: drop slot i (+0x1e4) when the manager DAT_0077271c no longer has it
extern "C" void FUN_004724a8(O472* o, int i)
{ Mgr* m = (Mgr*)DAT_0077271c; if (m->Has(o->slot[i]) == 0) o->slot[i] = 0; }

// ===== 4613
extern "C" void* DAT_006fef00; // resource loader singleton
extern "C" int FUN_00100050(char* buf, int size, const char* fmt, ...); // snprintf
extern "C" int FUN_00124574(void* loader, const char* path, int mode, int heap);
extern "C" const char* FUN_00451c6c(int id);
extern "C" const char* FUN_00451c7c(int id);
extern "C" char DAT_00461434[];
// "%s/field/%s/%s_root.bin": a string literal stored after code at 0x461954, shared through a pool word
extern "C" const char FUN_00461954[];
struct Obj4613 { char p0[0x20]; int heap; void* x24; u16 x28; u8 x2a; char p2b; int x2c;
  void Reset() { x24 = DAT_00461434; x28 = 0; x2a = 0; } };
// --- 0x461338: load adventure/field/<name>/<name>_root.bin for a map id
extern "C" void FUN_00461338(Obj4613* self, int id)
{
    char path[0x40];
    const char* name = FUN_00451c6c(id);
    FUN_00100050(path, 0x40, FUN_00461954, "adventure", name, name);
    self->x2c = FUN_00124574(DAT_006fef00, path, 1, self->heap); // mode 1
    self->Reset();
}
// --- 0x4613b8: same for camp maps
extern "C" void FUN_004613b8(Obj4613* self, int id)
{
    char path[0x40];
    const char* name = FUN_00451c7c(id);
    FUN_00100050(path, 0x40, FUN_00461954, "camp", name, name);
    self->x2c = FUN_00124574(DAT_006fef00, path, 1, self->heap); // mode 1
    self->Reset();
}

// ===== 3b4094
struct Entry3b4 { int p0; int p4; int f8; };
struct Reg3b4 { char p[1]; };
struct Root3b4 { char p0[0x578]; Reg3b4 reg; };   // registry at +0x578
extern "C" Root3b4* DAT_006fd854;
extern "C" Entry3b4* FUN_0012abf0(void* registry, unsigned hash, int flag);
extern "C" void FUN_0056a984(int target, int a, int b, int c);
// Look up the entry for `hash` and pass its field 8 on; `on` stays in r5 across the lookup.
// (The hash must be a literal inside the helper: passed as a parameter its pool word moves first.)
static inline void SendTo0ff13a0b(int arg, int on)
{
    void* reg = &DAT_006fd854->reg;
    Entry3b4* e = FUN_0012abf0(reg, 0x0ff13a0b, 0);
    FUN_0056a984(e->f8, 1, arg, on);
}
static inline void SendTo36ea1694(int arg, int on)
{
    void* reg = &DAT_006fd854->reg;
    Entry3b4* e = FUN_0012abf0(reg, 0x36ea1694, 0);
    FUN_0056a984(e->f8, 1, arg, on);
}
// --- 0x3b4094: entry 0x0ff13a0b (name hash)
extern "C" void FUN_003b4094(void* unused, int arg) { SendTo0ff13a0b(arg, 1); }
// --- 0x509378: entry 0x36ea1694 (name hash)
extern "C" void FUN_00509378(void* unused, int arg) { SendTo36ea1694(arg, 1); }

// ===== 384c88
struct Entry384c88 { char p0[0x64]; int key64; };
struct Owner384c88 { char p0[0x18]; Entry384c88** others; };
extern "C" void* FUN_00541d00(Entry384c88* a, Entry384c88* b, int key);
extern "C" void* FUN_0054c890(void* match, int value, int flag);
// --- 0x384c88: match objects[a] with others[b] (array pointer at +0x18) by key +0x64; apply value on success
extern "C" void* FUN_00384c88(Owner384c88* self, int a, int b, int value)
{ Entry384c88** oth = self->others; Entry384c88* second = oth[b]; Entry384c88* first = ((Entry384c88**)self)[a]; void* m = FUN_00541d00(first, second, first->key64); if (m) return FUN_0054c890(m, value, 0); return m; }

// ===== 5912
extern "C" void* FUN_00422ef0();
extern "C" int FUN_0058fff4(void* owner, int key);
// Table of 16-byte entries; byte +0xc holds flag bits. The unused r6 in the retail
// push is the inlined helper's bit parameter.
struct FlagTbl591 {
    unsigned char* base;
    int TestFlag(int key, int bit)
    {
        int idx = FUN_0058fff4(FUN_00422ef0(), key);
        if (idx == -1) return 0;
        return (base[idx * 16 + 12] >> bit) & 1;
    }
};
// --- 0x5912fc: flag bit 3 of the entry for key (0 if none)
extern "C" int FUN_005912fc(FlagTbl591* self, int key) { return self->TestFlag(key, 3); }
// --- 0x591378: flag bit 2
extern "C" int FUN_00591378(FlagTbl591* self, int key) { return self->TestFlag(key, 2); }
// --- 0x591468: flag bit 1
extern "C" int FUN_00591468(FlagTbl591* self, int key) { return self->TestFlag(key, 1); }
// --- 0x591560: flag bit 4
extern "C" int FUN_00591560(FlagTbl591* self, int key) { return self->TestFlag(key, 4); }
// --- 0x591660: flag bit 5
extern "C" int FUN_00591660(FlagTbl591* self, int key) { return self->TestFlag(key, 5); }
// --- 0x5916ac: flag bit 6
extern "C" int FUN_005916ac(FlagTbl591* self, int key) { return self->TestFlag(key, 6); }

// ===== 3c0020
extern "C" char DAT_006da5f4[];
extern "C" void FUN_005398e8(void* p);
struct Obj3c0020 { void* vt; char p4[0x14]; void* x18;
  void Release() { if (x18 != 0) { FUN_005398e8(x18); x18 = 0; } } };
// --- 0x3c0020: deleting destructor: vtable DAT_006da5f4, release +0x18 (inline Release), delete
extern "C" void FUN_003c0020(Obj3c0020* self)
{ self->vt = DAT_006da5f4; self->Release(); operator delete(self); }

// ===== 43eee4
struct Mdl43e { char p[0x17c]; };
struct Obj43e { char p0[0x1580]; Mdl43e* models; char p1584[0x4db4 - 0x1584]; int index; u8 visible; };
extern "C" void* FUN_005969cc(void* model, const char* name);
extern "C" void FUN_0055d5d4(void* node, u8 v, int a);
// --- 0x43eee4: show/hide the battle wall or floor node; models are 0x17c bytes = 95 words (index scaled in words to match)
extern "C" void FUN_0043eee4(Obj43e* self, u8 v, int wall)
{ int i = self->index; self->visible = v; if (i == -1) return; int k = i * 95; Mdl43e* m = (Mdl43e*)((int*)self->models + k); void* node; if (wall) { node = FUN_005969cc(m, "btl_wall"); if (!node) return; } else { node = FUN_005969cc(m, "btl_floor"); if (!node) return; } FUN_0055d5d4(node, v, 1); }

// ===== 3e4290
extern "C" void FUN_003f2b68(void* self, unsigned se, int a, int b);
// Event with its name string at +0x1b0. Is() is an inline member: the unused r8 in the
// retail push is its inlined parameter.
struct Ev3e4 { char p0[0x1b0]; char name[1]; int Is(const char* n) { return FUN_00303144(name, n) == 0; } };
extern "C" int FUN_003800ec(void* self, Ev3e4* ev, int kind, int d);
// --- 0x3e4290: on a kind-0 "back" event play sound 0xa0109652 (hash), then the base handler
extern "C" int FUN_003e4290(void* self, Ev3e4* ev, int kind, int d)
{
    if (kind == 0 && ev->Is("back")) FUN_003f2b68(self, 0xa0109652, 1, 0);
    return FUN_003800ec(self, ev, kind, d);
}

// ===== 41ddfc
extern "C" void FUN_004f7a4c(int handle, int flag);
struct Handle41d { int v; };
struct Obj41d { int p0; Handle41d h[0x11]; };
// Close handle i (-1 = none). Free inline helper: the unused r8 in the retail push is its flag parameter.
static inline void Close41d(Obj41d* o, int i, int flag) { if (o->h[i].v != -1) { FUN_004f7a4c(o->h[i].v, flag); o->h[i].v = -1; } }
// --- 0x41ddfc: close all 0x11 handles at +4
extern "C" void FUN_0041ddfc(Obj41d* self)
{ for (int i = 0; i < 0x11; i++) Close41d(self, i, 0); }
