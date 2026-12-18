// Small game functions matched by hand (batch c15i, gs list 6, 2026-12-12, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef long long s64;
struct Heap;
void* operator new(u32 size, Heap* heap);

// --- 0x51c40c: run the helper on the sub-objects at +4 and +0xc (second call is a tail call into 0x51c42c itself)
extern "C" void FUN_0051c42c(void* self, void* sub);
extern "C" void FUN_0051c40c(char* self)
{
    FUN_0051c42c(self, self + 4);
    FUN_0051c42c(self, self + 0xc);
}

// --- 0x53d5ac: ask virtual slot 0xa8/4 for a value, hand it on to the next function (0x53d5e0)
typedef int (*VFn53d5ac)(void* self, int arg);
struct Obj53d5ac { VFn53d5ac* vtable; };
extern "C" int FUN_0053d5e0(Obj53d5ac* self, int a, int value);
extern "C" int FUN_0053d5ac(Obj53d5ac* self, int a, int b)
{
    int value = self->vtable[0xa8 / 4](self, b); // vtable slot at byte offset 0xa8
    return FUN_0053d5e0(self, a, value);
}

// --- 0x5401b4: factory: allocate a 0x1a8-byte object on the owner's heap, construct it, set vtable DAT_006df0e0
extern char DAT_006df0e0[];
struct Owner5401b4 { char p0[0x14]; Heap* heap; };
extern "C" void** FUN_0053c368(void* mem, Owner5401b4* owner);
extern "C" void** FUN_005401b4(Owner5401b4* owner)
{
    void** obj = FUN_0053c368(operator new(0x1a8, owner->heap), owner); // 0x1a8 = object size
    *obj = DAT_006df0e0;
    return obj;
}

// --- 0x544298: call the member-function pointer at +0x164, then pass the sub-object at +0x1b0 to 0x5442d0
struct Obj544298;
typedef void (Obj544298::*Handler544298)();
struct Obj544298 { char p0[0x164]; Handler544298 handler; char p16c[0x44]; char sub1b0[4]; };
extern "C" void FUN_005442d0(void* sub);
extern "C" void FUN_00544298(Obj544298* self)
{
    (self->*(self->handler))();
    FUN_005442d0(self->sub1b0);
}

// --- 0x5552d4: forward five arguments (the fifth on the stack)
extern "C" int FUN_00555688(int a, int b, int c, int d, int e);
extern "C" int FUN_005552d4(int a, int b, int c, int d, int e)
{
    return FUN_00555688(a, b, c, d, e);
}

// --- 0x55bcc0: round half away from zero via floor (0x1706a4): x >= 0 ? floor(x + 0.5) : -floor(0.5 - x)
extern "C" float FUN_001706a4(float x);
extern "C" float FUN_0055bcc0(float x)
{
    // test x >= 0 first: retail branches (blt) to the negative path
    if (x >= 0.0f) return FUN_001706a4(x + 0.5f);
    return -FUN_001706a4(0.5f - x);
}

// --- 0x55c7b8: copy the 3-word vector at +0x914 to +0xe34 and pass the copy to 0x55c7dc
struct Vec3i55c { int x; int y; int z; };
struct Obj55c7b8 { char p0[0x914]; Vec3i55c src; char p920[0x514]; Vec3i55c dst; };
extern "C" int FUN_0055c7dc(Vec3i55c* v);
extern "C" int FUN_0055c7b8(Obj55c7b8* self)
{
    Vec3i55c* d = &self->dst;
    Vec3i55c* s = &self->src;
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
    return FUN_0055c7dc(d);
}

// --- 0x55ca1c: insert a 0 as the second argument for 0x55ca2c
extern "C" int FUN_0055ca2c(void* self, int zero, int a, int b);
extern "C" int FUN_0055ca1c(void* self, int a, int b)
{
    return FUN_0055ca2c(self, 0, a, b);
}

// --- 0x576798: clear 0x50 bytes, then init the sub-objects at +0x14 and +0x1c (tail call into 0x5767bc)
extern "C" void __aeabi_memclr4(void*, int);
extern "C" void FUN_005767bc(void* sub);
extern "C" void FUN_00576798(char* self)
{
    __aeabi_memclr4(self, 0x50); // object size
    FUN_005767bc(self + 0x14);
    FUN_005767bc(self + 0x1c);
}

// --- 0x5782c4: store a value in slot i of the table at +0x50 and set bit i of the mask at +0x4e
struct Sub5782c4 { char p0[0x16]; u16 mask; int slots[16]; };
struct Obj5782c4 { char p0[0x38]; Sub5782c4 sub; };
extern "C" void FUN_005782c4(Obj5782c4* self, int i, int value)
{
    Sub5782c4* s = &self->sub;
    s->slots[i] = value;
    s->mask |= 1 << i;
}

// --- 0x57e834: fetch a value from 0x57e854 and pass its address on with the argument
extern "C" int FUN_0057e854(void* self);
extern "C" void FUN_002a700c(int* value, int a);
extern "C" void FUN_0057e834(void* self, int a)
{
    int value = FUN_0057e854(self);
    FUN_002a700c(&value, a);
}

// --- 0x5870bc: u16 id at +0x1a of the linked object, if linked (+4) and not disabled (+0x44)
struct Link5870bc { char p0[0x1a]; u16 x1a; char p1c[0x28]; u8 x44; };
struct Obj5870bc { Link5870bc* link; u8 linked; };
extern "C" int FUN_005870bc(Obj5870bc* self)
{
    if (self->linked) {
        Link5870bc* l = self->link;
        if (!l->x44) return l->x1a;
    }
    return 0;
}

// --- 0x58728c: true unless the buffer at +4 exists and its byte at +0x1000 is clear
struct Obj58728c { char p0[4]; u8* buffer; };
extern "C" bool FUN_0058728c(Obj58728c* self)
{
    u8* b = self->buffer;
    if (b && !b[0x1000]) return 0; // flag byte after a 0x1000-byte block
    return 1;
}

// --- 0x58748c: true if no handle (+0x7fc) or the system DAT_006fef00 accepts it
struct Obj58748c { char p0[0x7fc]; int handle; };
extern void* DAT_006fef00;
extern "C" int FUN_001188b0(void* sys, int handle);
extern "C" bool FUN_0058748c(Obj58748c* self)
{
    if (self->handle && !FUN_001188b0(DAT_006fef00, self->handle)) return 0;
    return 1;
}

// --- 0x587580: length of entry i (+0x10, < 100 entries) as the difference of two offsets
struct Obj587580 { int* offsets; char p4[0xc]; u32 index; };
extern "C" int FUN_00587580(Obj587580* self)
{
    u32 i = self->index;
    if (i >= 100) return 0; // table holds 100 entries
    int* t = self->offsets;
    int off = 4 + i * 4; // byte offset of entry i+1: retail adds 4 to i*4 before the load
    return *(int*)((char*)t + off) - t[i];
}

// --- 0x58a19c: is the pointer at +0x18 set
struct Obj58a19c { char p0[0x18]; void* x18; };
extern "C" bool FUN_0058a19c(Obj58a19c* self)
{
    return self->x18 != 0;
}

// --- 0x58a6bc: for kinds 8..14 (low nibble of byte 0) look up the record and return its +0x38
struct Rec58a6bc { char p0[0x38]; int x38; };
extern "C" void* FUN_0041ece8(void);
extern "C" Rec58a6bc* FUN_0058dd9c(void* table, void* key);
extern "C" int FUN_0058a6bc(u8* key)
{
    if ((u32)((*key & 0xf) - 8) > 6) return 0; // kinds 8..14
    return FUN_0058dd9c(FUN_0041ece8(), key)->x38;
}

// --- 0x58b148: look up "origin", store it at +0xd8 and copy the 3-word entry c of the table at +0xc0 to +0xdc
struct Vec58b148 { int x, y, z; };
struct Src58b148 { char p0[0xc0]; Vec58b148 entries[4]; };
struct Dst58b148 { char p0[0xd8]; int xd8; Vec58b148 xdc; };
extern "C" int FUN_00128c5c(const char* name);
extern "C" void FUN_0058b148(Src58b148* src, Dst58b148* dst, int c)
{
    dst->xd8 = FUN_00128c5c("origin");
    dst->xdc = src->entries[c];
}

// --- 0x58d39c: fetch a value from 0x58e858 and hand it to 0x58d3cc
extern "C" int FUN_0058e858(void* self, int b, int c);
extern "C" int FUN_0058d3cc(void* self, int a, int v);
extern "C" int FUN_0058d39c(void* self, int a, int b, int c)
{
    return FUN_0058d3cc(self, a, FUN_0058e858(self, b, c));
}

// --- 0x58ec8c: resolve via 0x591540 and hand on to 0x58ecb0
extern "C" int FUN_00591540(void* self, int a);
extern "C" int FUN_0058ecb0(void* self, int r, int a);
extern "C" int FUN_0058ec8c(void* self, int a)
{
    return FUN_0058ecb0(self, FUN_00591540(self, a), a);
}

// --- 0x58f248: resolve via 0x591540 and hand on to 0x58f264
extern "C" int FUN_0058f264(void* self, int r);
extern "C" int FUN_0058f248(void* self, int a)
{
    return FUN_0058f264(self, FUN_00591540(self, a));
}

// --- 0x58fd20: slot i: from the cache at +0x1c (+0x60 table) or via the manager with the id at +0xd8
struct Cache58fd20 { char p0[0x60]; int slots[8]; };
struct Obj58fd20 { char p0[0x1c]; Cache58fd20* cache; char p20[0xb8]; int ids[8]; };
extern "C" void* FUN_00422ef0(void* self);
extern "C" int FUN_0058fd60(void* m, int id);
extern "C" int FUN_0058fd20(Obj58fd20* self, int i)
{
    Cache58fd20* c = self->cache;
    if (c) {
        int off = 0x60 + i * 4; // slot table at +0x60 of the cache
        return *(int*)((char*)c + off);
    }
    return FUN_0058fd60(FUN_00422ef0(c), self->ids[i]); // c is null here; retail passes the still-loaded r0 on
}

// --- 0x58ffc4: resolve, pass through 0x58ecb0, then to 0x58fff4
extern "C" int FUN_0058fff4(void* self, int r);
extern "C" int FUN_0058ffc4(void* self, int a)
{
    return FUN_0058fff4(self, FUN_0058ecb0(self, FUN_00591540(self, a), a));
}

// --- 0x590438: forward three arguments to 0x590460 on the manager
extern "C" int FUN_00590460(void* m, int a, int b, int c);
extern "C" int FUN_00590438(void* self, int a, int b, int c)
{
    return FUN_00590460(FUN_00422ef0(self), a, b, c);
}

// --- 0x5907a4: forward two arguments to 0x5907c4 on the manager
extern "C" int FUN_005907c4(void* m, int a, int b);
extern "C" int FUN_005907a4(void* self, int a, int b)
{
    return FUN_005907c4(FUN_00422ef0(self), a, b);
}

// --- 0x592c48: call 0x5929b4 with three zero trailing arguments
extern "C" int FUN_005929b4(void* a, int b, int c, int d, int e);
extern "C" int FUN_00592c48(void* a, int b)
{
    return FUN_005929b4(a, b, 0, 0, 0);
}

// --- 0x592cc8: id of the current item: via the object at +0x3bd4, else the word at *+0x25c8, else -1
struct Obj592cc8 { char p0[0x25c8]; int* x25c8; char p25cc[0x1608]; void* x3bd4; };
extern "C" int FUN_00587864(void* p);
extern "C" int FUN_00592cc8(Obj592cc8* self)
{
    if (self->x3bd4) return FUN_00587864(self->x3bd4);
    if (self->x25c8) return *self->x25c8;
    return -1;
}

// --- 0x594ca0: name of record i (48-byte records after the block header +0xc), "" if none
struct Rec48 { int x0; int x4; char p8[0x14]; float x1c; char p20[0x10]; };
struct Blk594ca0 { char p0[0xc]; int recs; };
struct Obj594ca0 { char p0[0x58]; Blk594ca0* blk; };
extern "C" const char* FUN_00594ca0(Obj594ca0* self, int i)
{
    Blk594ca0* b = self->blk;
    char* p = b->recs + (char*)b; // offset first, then base: retail `add r, off, base`
    Rec48* r = (Rec48*)(p + 4); // records follow a 4-byte count
    int off = r[i].x4;
    if (off == 0) return "";
    return (char*)b + off;
}

// --- 0x594dd8: byte at +0 of the indexed record (u16 or u32 offset table, by width +8)
struct IdxBlock6 { char p0[8]; u8 width8; char p9[0xf]; u32 xoff18; };
struct IdxOwner6 { char p0[0x58]; IdxBlock6* x58; };
extern "C" int FUN_00594dd8(IdxOwner6* self, int index)
{
    IdxBlock6* b = self->x58;
    u32 base = (u32)b + b->xoff18;
    char* tab = (char*)base + 4; // table follows a 4-byte count
    u32 off;
    if (b->width8 <= 1) off = *(u16*)(tab + index * 2); // width 0/1: 16-bit offsets
    else off = *(u32*)(tab + index * 4);
    return *(u8*)(off + base); // offset first: retail `ldrb r0, [r1, r0]`
}

// --- 0x594f84: float at +0x1c of record i (48-byte records after the header +0xc)
extern "C" float FUN_00594f84(Obj594ca0* self, int i)
{
    Blk594ca0* b = self->blk;
    char* p = b->recs + (char*)b; // offset first, then base
    Rec48* r = (Rec48*)(p + 4); // records follow a 4-byte count
    return r[i].x1c;
}

// --- 0x5955b8: run the optional filter callback at +0x5c on a value
typedef int (*Filter5955b8)(void* self, int zero, int v, int extra);
struct Obj5955b8 { char p0[0x5c]; Filter5955b8 filter; };
extern "C" int FUN_005955b8(Obj5955b8* self, int v, int extra)
{
    Filter5955b8 f = self->filter;
    if (f) v = f(self, 0, v, extra);
    return v;
}

// --- 0x5957dc: hand the current 0x30c-byte slot (index +0x3ec, array +0x3f0) to 0x5957f4
struct Slot5957dc { char p[0x30c]; };
struct Obj5957dc { char p0[0x3ec]; int cur; Slot5957dc slots[4]; };
extern "C" int FUN_005957f4(Slot5957dc* s, int a);
extern "C" int FUN_005957dc(Obj5957dc* self, int a) // a stays live in r1 for the callee
{
    return FUN_005957f4(&self->slots[self->cur], a);
}

// --- 0x596980: index of the 252-byte entry whose +0xe0 equals the key, -1 if none
struct Ent596980 { char p0[0xe0]; int key; char pe4[0x18]; };
struct Obj596980 { char p0[0x104]; u32 count; char p108[4]; Ent596980* entries; };
extern "C" int FUN_00596980(Obj596980* self, int key)
{
    for (u32 i = 0; i < self->count; i++) {
        Ent596980* e = &self->entries[i];
        if (e->key == key) return i;
    }
    return -1;
}

// --- 0x5972dc: shut down and free an object (0x108658, 0x5973ac, then 0x597304)
extern "C" void FUN_00108658(void* p);
extern "C" void FUN_005973ac(void* p);
extern "C" void FUN_00597304(void* p);
extern "C" void FUN_005972dc(void* p)
{
    if (!p) return;
    FUN_00108658(p);
    FUN_005973ac(p);
    FUN_00597304(p);
}

// --- 0x597488: busy unless state 0 or 2, or state 3 with nothing pending (+0x14)
struct Obj597488 { int state; char p4[0x10]; int pending; };
extern "C" bool FUN_00597488(Obj597488* self)
{
    int s = self->state;
    if (s != 0 && s != 2) { // nested if: retail tests 0, 2, then 3/pending
        if (s != 3 || self->pending != 0) return 1;
    }
    return 0;
}

