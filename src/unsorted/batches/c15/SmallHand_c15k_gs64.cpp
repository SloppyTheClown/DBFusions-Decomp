// c15k list 64: second-pass hand matches
// list 64 matches (armcc 5.04)
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
// --- 0x40ccf4: remove entry idx from the id/byte lists (shift the rest down), then refresh
extern "C" int FUN_00591728(void* id);
struct Ent40ccf4 { char p0[8]; int x8; };
extern "C" Ent40ccf4* FUN_0059175c(void* id);
struct Obj40ccf4 { char p0[0xc2]; u16 ids[7]; u8 bytes[7]; u8 count; };
extern "C" void FUN_0040cac8(Obj40ccf4* o, int v);
extern "C" int FUN_0040cd84(Obj40ccf4* o);
extern "C" int FUN_0040ccf4(Obj40ccf4* o, int idx)
{
    if (FUN_00591728(&o->ids[idx]) != 0) {
        FUN_0040cac8(o, FUN_0059175c(&o->ids[idx])->x8);
        u8 i = idx;
        while (i < o->count - 1) {
            u16* id = &o->ids[i];
            u8* b = &o->bytes[i];
            u16 nid = id[1];
            i++;
            id[0] = nid;
            b[0] = b[1];
        }
        o->count--;
    }
    return FUN_0040cd84(o);
}
// --- 0x4fe818: logo scene constructor: base ctor, clear own fields, publish the scene id, load the "logo" layout
extern "C" void* DAT_006dea40[];  // vtable of this class
extern "C" int* DAT_006fe81c;     // global slot that receives the scene id
struct Base4fe818 { void** vt; char p4[0xe8]; };
struct Obj4fe818 : Base4fe818 { int xec; int xf0; u8 xf4; char pf5[3]; int xf8; };
extern "C" Base4fe818* FUN_005021d4(void* self, int a, int b, int c, int d, int e, int f);  // base ctor, returns this
extern "C" int FUN_00501e54(Base4fe818* o);
extern "C" void* FUN_00501eac(Base4fe818* o);
extern "C" int FUN_004f5ea0(void* p, const char* name, int v, int z, int one);
extern "C" Obj4fe818* FUN_004fe818(void* self, int a, int b)
{
    // heap sizes passed to the base: 0x1000000, 0x80, 0x600000, 0x1600000
    Base4fe818* base = FUN_005021d4(self, a, b, 0x1000000, 0x80, 0x600000, 0x1600000);
    Obj4fe818* o = static_cast<Obj4fe818*>(base);
    o->vt = DAT_006dea40;
    o->xec = 0;
    o->xf0 = 0x23;  // initial state id
    o->xf4 = 0;
    o->xf8 = 0;
    *DAT_006fe81c = FUN_00501e54(base);
    o->xf4 = 1;
    int v = FUN_00501e54(o);
    o->xf8 = FUN_004f5ea0(FUN_00501eac(o), "logo", v, 0, 1);
    return o;
}
// --- 0x4c5410: if slot 14 of the unit holds a kind-0x35 item (and it passes the optional check b), use the slot
struct Unit4c5410;
struct Ent4c5410 { char p0[0xd8]; int group; char pdc[0x104 - 0xdc]; int kind; char p108[0x13c - 0x108]; int f13c; };
extern "C" void* DAT_006fbeec;   // item table
extern "C" int FUN_0058a30c(Unit4c5410* unit, void* slot);
extern "C" int FUN_005893f4(Unit4c5410* unit, void* slot);
extern "C" Ent4c5410* FUN_0058f0d0(void* table, int id);
extern "C" int FUN_00477434(Unit4c5410* unit, int v, int b);
extern "C" int FUN_00588430(Unit4c5410* unit, int slot);
extern "C" int FUN_00478960(Unit4c5410* unit);
extern "C" int FUN_004c5410(void* self, int b)
{
    void* slot = (void*)0xe;   // slot index 14
    Unit4c5410* unit = static_cast<Unit4c5410*>(self);
    if (FUN_0058a30c(unit, slot)) {
        Ent4c5410* e = FUN_0058f0d0(DAT_006fbeec, FUN_005893f4(unit, slot));
        if (e != 0 && e->kind == 0x35) {   // 0x35: item kind
            if (b == 0 || FUN_00477434(unit, e->f13c, b))
                return FUN_00588430(unit, 0xe);
        }
    }
    return 0;
}

// --- 0x4c7580: unit is free and slot 14 holds an item of group 3 or 4 (passing the optional check b)
extern "C" int FUN_004c7580(void* self, int b)
{
    Unit4c5410* unit = static_cast<Unit4c5410*>(self);
    if (FUN_00478960(unit)) return 0;
    void* slot = (void*)0xe;   // slot index 14
    if (FUN_0058a30c(unit, slot)) {
        Ent4c5410* e = FUN_0058f0d0(DAT_006fbeec, FUN_005893f4(unit, slot));
        if (e != 0 && (e->group == 3 || e->group == 4)) {
            if (b == 0 || FUN_00477434(unit, e->f13c, b))
                return 1;
        }
    }
    return 0;
}

typedef signed char s8;
// --- 0x40da88: reset the 0x36-slot table (0x48-byte entries from +0x10), the 0x20 id/flag lists and the callback
struct E40da88 {
    int f0; int f4; float f8; float fc; int f10; int f14; int f18; int f1c;
    int f20; int f24; int f28; int f2c; u8 b30; u8 b31; u8 b32; s8 b33; u8 b34; char p35[3];
    int f38; int f3c; int f40; int f44;
};
struct M40da88 {
    int f0; int f4; int f8; int fc; E40da88 e[0x36]; u16 h[0x20]; u8 b[0x20];
    void (*cb)(int kind, void* ctx, int a, int slot, int v); void* ctx;
    void Clear(u32 i) { h[i] = 0; b[i] = 0; }
};
extern "C" void FUN_0040da88(M40da88* m) {
    m->f4 = 0;
    u32 i = 0;
    for (;;) { m->h[i] = 0; m->b[i] = 0; if (++i >= 0x20) break; }
    for (u32 i = 0; i < 0x36; i++) {
        E40da88* e = &m->e[i];
        e->f4 = 0;
        e->b31 = 0;
        e->b30 = 0;
        e->b32 = 0;
        e->b33 = 0;
        e->f20 = 0;
        e->b34 = 0;
        e->f24 = 0;
        e->f38 = 0;
        e->f3c = 0;
        e->f28 = 0;
        e->f2c = 0;
        e->f8 = 0.0f;
        e->fc = 0.0f;
        e->f14 = 0;
        e->f18 = 0;
    }
    m->fc = 0;
    m->cb = 0;
    m->ctx = 0;
}

// --- 0x4EA4C8: for each item of the manager call virtual slot 0x7c/4 on every child
struct Item4ea4c8;
struct Mgr4ea4c8;
extern "C" int FUN_0049b504(Mgr4ea4c8* m);
extern "C" Item4ea4c8* FUN_0049b3cc(Mgr4ea4c8* m, int i);
struct Mgr4ea4c8 { int p0; int Count() { return FUN_0049b504(this); } Item4ea4c8* At(int i) { return FUN_0049b3cc(this, i); } };
struct Child4ea4c8;
struct VT4ea4c8 { void* f[0x1f]; void (*f7c)(Child4ea4c8* c, Item4ea4c8* item); };
struct Child4ea4c8 { VT4ea4c8* vt; };
struct Obj4ea4c8 { u8 p0[0x24]; int n24; Child4ea4c8* a28[8];
    void Each(Item4ea4c8* item) { for (int j = 0; j < n24; j++) { Child4ea4c8* c = a28[j]; if (c) c->vt->f7c(c, item); } } };
// DAT_006fbeec (declared above as void*) is the item manager singleton
extern "C" void FUN_004ea4c8(Obj4ea4c8* o) {
    Mgr4ea4c8* m = static_cast<Mgr4ea4c8*>(DAT_006fbeec);
    Item4ea4c8* item;
    for (int i = 0; i < FUN_0049b504(m); i++) {
        if ((item = FUN_0049b3cc(m, i)) != 0) {
            for (int j = 0; j < o->n24; j++) {
                Child4ea4c8* c = o->a28[j];
                if (c) c->vt->f7c(c, item);
            }
        }
    }
}

extern "C" int DAT_006fef00;
// --- 0x47FD2C: destructor body: release the two 10-entry buffer lists and the 4 heap blocks
extern "C" void FUN_0047e0a8(void* o);
extern "C" void FUN_0010cb48(int heap, void* p);
struct O47fd2c { char p0[0x2c]; void* a[10]; void* b[10]; char p7c[0x3ac]; void* c[4]; };

extern "C" O47fd2c* FUN_0047fd2c(O47fd2c* o) {
    FUN_0047e0a8(o);
    u32 i = 0;
    do { if (o->a[i]) { operator delete(o->a[i]); o->a[i] = 0; } } while (++i < 10);
    i = 0;
    do { if (o->b[i]) { operator delete(o->b[i]); o->b[i] = 0; } } while (++i < 10);
    i = 0;
    do { if (o->c[i]) { FUN_0010cb48(DAT_006fef00, o->c[i]); o->c[i] = 0; } } while (++i < 4);
    return o;
}
