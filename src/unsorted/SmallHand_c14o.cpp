// Small game functions matched by hand (hand batch c14o, Opus, 2026-12-11).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x3FAB18: apply a 'BASE' (0x45534142) record to a widget: resource name from the owner's
// table, colour bytes, flag bits and 8-byte value pairs through the widget's setters. Returns the
// record's id, or 0 if the tag does not match. The pairs go by value with a user copy constructor
// (so each is copied to a stack temp, retail's ldrd/strd + `mov r1,sp`); the tag is read through a
// header view, and the 0x38 pair through a plain u64 temp (both needed for retail's register use).
struct V3fab18 { u64 v; V3fab18(const V3fab18& o) : v(o.v) {} };
struct Hdr3fab18 { u32 tag; int id; };
struct D3fab18 {
    u32 tag; int id; int nameIndex; int mc;
    u32 flags;
    u8 c0, c1, c2, c3; V3fab18 v18, v20, v28, v30, v38; u64 v40; int m48;
};
class W3fab18 {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d();
    virtual void SetShown(int on); virtual void Set3c(int on); virtual void Set40(int on);
    virtual void Set44(V3fab18 v); virtual void Set48(V3fab18 v); virtual void Set4c(V3fab18 v); virtual void v14();
    virtual void Set54(int on); virtual void Set58(int on); virtual void Set5c(V3fab18 v); virtual void Set60(V3fab18 v);
    char p4[0x18 - 4]; char name[0x58 - 0x18]; int nameHash; char p5c[0x80 - 0x5c]; u64 m80;
    char p88[0x94 - 0x88]; int m94; u8 c0, c1, c2, c3;
};
struct O3fab18 { char p0[0x430]; u32 names[1]; };
extern "C" void FUN_00300660(char* dst, u32 name);
extern "C" int FUN_00128c5c(char* s);
extern "C" int FUN_003fab18(O3fab18* o, D3fab18* d, W3fab18* w) {
    const Hdr3fab18* hdr = (const Hdr3fab18*)d;
    if (hdr->tag != 0x45534142) return 0;
    if (d->nameIndex != -1) {
        FUN_00300660(w->name, o->names[d->nameIndex]);
        w->nameHash = FUN_00128c5c(w->name);
    }
    w->c0 = d->c0; w->c1 = d->c1; w->c2 = d->c2; w->c3 = d->c3;
    w->SetShown((int)d->flags >= 0);
    w->m94 = d->m48;
    w->Set3c((d->flags & 0x40000000) != 0);
    w->Set40((d->flags & 0x20000000) != 0);
    w->Set44(d->v18);
    w->Set48(d->v20);
    w->Set54((d->flags & 0x10000000) != 0);
    w->Set58((d->flags & 0x08000000) != 0);
    w->Set5c(d->v28);
    w->Set60(d->v30);
    u64 t38 = d->v38.v; w->Set4c(*(V3fab18*)&t38);
    w->m80 = d->v40;
    return d->id;
}

// --- 0x58D3CC: find the index-th entry: built-ins first, then extras that pass
// the key check and do not duplicate a built-in. key 0x1FF = plain indexing.
struct E58d3cc { char p0[0xc]; u32 nameA; u32 nameB; char p14[0x26 - 0x14]; u8 keyData[0x30 - 0x26]; };
struct O58d3cc { char p0[0xec]; E58d3cc builtin[(0x11c - 0xec) / 0x30]; u32 count; char p120[0x450 - 0x120]; E58d3cc* extra; u32 extraCount; };
extern "C" int FUN_0058ad00(const u32* a, const u32* b);
extern "C" int FUN_0058cb2c(O58d3cc* o, const u8* keyData, int key);
extern "C" E58d3cc* FUN_0058d3cc(O58d3cc* o, u32 index, int key) {
    if (key == 0x1ff) {
        if (index < o->count) return &o->builtin[index];
        return &o->extra[index - o->count];
    }
    for (u32 n = 0; n < o->extraCount + o->count; n++) {
        if (n < o->count) {
            if (index == 0) return &o->builtin[n];
            index--;
            continue;
        }
        u32 i;
        for (i = 0; i < o->count; i++) {
            if (FUN_0058ad00(&o->builtin[i].nameA, &o->extra[n - o->count].nameA) != 0) goto next;
            if (FUN_0058ad00(&o->builtin[i].nameB, &o->extra[n - o->count].nameB) != 0) goto next;
        }
        if (FUN_0058cb2c(o, o->extra[n - o->count].keyData, key) != 0) {
            if (index == 0) return &o->extra[n - o->count];
            index--;
        }
    next:;
    }
    return 0;
}
