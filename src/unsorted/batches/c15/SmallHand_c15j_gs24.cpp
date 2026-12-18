// Game functions matched by hand (batch c15j, gs list 24, 2026-12-13, armcc 5.04).
// Hand matches for list 24 (armcc 5.04): rows skipped from lists 15/16/17/20.
#include <string.h>
#include "nn/err.h"
#include "unsorted/LocalStatics711DC4.h"
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;

// --- 0x3a5854: forward xac to FUN_00370e00(x, 0) when set
struct Obj3a5854 { char p0[0xac]; void* xac; };
extern "C" void FUN_00370e00(void* p, int a);
extern "C" void FUN_003a5854(Obj3a5854* o)
{
    if (o->xac != 0) FUN_00370e00(o->xac, 0);
}

// --- 0x50905c: FUN_0056ce28 on the global at 0x6fe924
extern "C" void* DAT_006fe924;
extern "C" int FUN_0056ce28(void* p, int a);
extern "C" int FUN_0050905c(void* unused, int a)
{
    return FUN_0056ce28(DAT_006fe924, a);
}

// --- 0x506c10: FUN_0056f6c4 on the global at 0x6fe530
extern "C" void* DAT_006fe530;
extern "C" int FUN_0056f6c4(void* p);
extern "C" int FUN_00506c10()
{
    return FUN_0056f6c4(DAT_006fe530);
}

// --- 0x594030: current slot's entry; kind 0x25 -> FUN_00594c04(entry), else 0
struct Ent594 { char p0[0x10]; int kind; };
struct Slot594 { Ent594* ent; char p4[0x14]; };   // 0x18-byte slot
struct Mgr594 { char p0[0x430]; Slot594 slots[9]; int current; };   // current at 0x508
extern "C" Mgr594* DAT_006fd868;
extern "C" int FUN_00594c04(Ent594* e);
extern "C" int FUN_00594030()
{
    Mgr594* m = DAT_006fd868;
    Ent594* e = m->slots[m->current].ent;
    if (e->kind != 0x25) return 0;   // 0x25: kind id handled by FUN_00594c04
    return FUN_00594c04(e);
}

// --- 0x58a1ac: chain of lookups on FUN_00422ef0(), tail into 0x58a1f0
extern "C" int FUN_00591540(void* p);
extern "C" int FUN_0058ecb0(void* p, int a, void* b);
extern "C" void* FUN_00590a70(void* p, int a, int b);
extern "C" int FUN_0058a1f0(void* p);
extern "C" void* FUN_00422ef0();
extern "C" int FUN_0058a1ac()
{
    void* mgr = FUN_00422ef0();
    FUN_00591540(mgr);
    void* none = 0;
    int id = FUN_00591540(mgr);
    int v = FUN_0058ecb0(mgr, id, none);
    return FUN_0058a1f0(FUN_00590a70(mgr, v, -1));
}

// --- 0x3d1fb0: dtor: reset x4, destroy the 5x0x98 array at 0x24c and the 5x0x6c array at 0xc
extern "C" void* __aeabi_vec_dtor(void* array, void (*dtor)(void*), u32 size, u32 count);
extern "C" void FUN_003b6394(void* p);
extern "C" void _ZN10Elem37FFC0D1Ev(void* p);
extern "C" void* DAT_006db17c[];
extern "C" void* DAT_006dba10[];
extern "C" void* DAT_006d9a58[];
struct Obj3d1fb0 { void* vt; int x4; char p8[4]; char arrC[5 * 0x6c]; char p228[0x24c - 0x228]; char arr24c[5 * 0x98]; };
static inline void ResetHandle(int* handle) { if (*handle != 0) *handle = 0; }
extern "C" Obj3d1fb0* FUN_003d1fb0(Obj3d1fb0* o)
{
    o->vt = DAT_006db17c;
    ResetHandle(&o->x4);
    o->vt = DAT_006dba10;
    __aeabi_vec_dtor(o->arr24c, FUN_003b6394, 0x98, 5);   // 5 elements of 0x98
    o->vt = DAT_006d9a58;
    __aeabi_vec_dtor(o->arrC, _ZN10Elem37FFC0D1Ev, 0x6c, 5);   // 5 Elem37FFC0 of 0x6c
    return o;
}

// --- 0x435ce0: tell FUN_00432584 whether FUN_0047061c(*DAT_006fcdf4, G.f0) holds; returns 0
struct G6fcef4 { int f0; int p4[2]; int fc; };
extern "C" G6fcef4 DAT_006fcef4;
extern "C" void* DAT_006fcdf4;
extern "C" int FUN_0047061c(void* game, int id);
extern "C" void FUN_00432584(void* self, int flag, int value);
extern "C" int FUN_00435ce0(void* self)
{
    int result = 0;
    int flag = 0;
    int id = DAT_006fcef4.f0;
    int value = DAT_006fcef4.fc;
    if (FUN_0047061c(DAT_006fcdf4, id) != 0) flag = 1;
    FUN_00432584(self, flag, value);
    return result;
}

// --- 0x3ced94: ctor: vtable 0x6daf64, zero x4, member ctors at +8 / +0x344 / +0x5c8 (each returns its this)
extern "C" void* DAT_006daf64[];
extern "C" char* FUN_003bbe6c(void* p, int arg);
extern "C" char* FUN_003e94a0(void* p, int arg);
extern "C" char* FUN_00108bf4(void* p);
struct Obj3ced94 { void* vt; int x4; };
extern "C" Obj3ced94* FUN_003ced94(Obj3ced94* o, int arg)
{
    o->vt = DAT_006daf64;
    o->x4 = 0;
    char* base8 = FUN_003bbe6c((char*)o + 8, arg);
    char* sub = FUN_003e94a0(base8 + 0x33c, arg);
    *(int*)(sub + 0x3c) = 0;
    *(int*)(sub + 0x40) = 0;
    char* tail = FUN_00108bf4(sub + 0x284);
    tail[0x74] = 0;
    tail[0x75] = 0;
    return (Obj3ced94*)(tail - 0x5c8);   // tail member sits at +0x5c8
}

// --- 0x3c0a98: ctor: Derived3F4B94(hash 0x486438b1, arg), vtable 0x6da650, Member387270 at +0x88,
//     Obj373194 at +0x3a4, then Reset
extern "C" char* _ZN13Derived3F4B94C2Eiib(void* self, int hash, int arg, bool flag);
extern "C" char* _ZN12Member387270C1Ei(void* p, int arg);
extern "C" char* _ZN9Obj373194C1Ev(void* p);
extern "C" void _ZN9Obj3731945ResetEv(void* p);
extern "C" void* DAT_006da650[];
struct Obj3c0a98 { void* vt; char p4[0x394]; int x398; int x39c; int x3a0; char obj[0x445c]; u8 b4800; };
extern "C" Obj3c0a98* FUN_003c0a98(void* self, int arg)
{
    char* p = _ZN13Derived3F4B94C2Eiib(self, 0x486438b1, arg, false);   // class hash
    *(void**)p = DAT_006da650;
    char* member = _ZN12Member387270C1Ei(p + 0x88, arg);
    *(int*)(member + 0x318) = 0;
    char* obj = _ZN9Obj373194C1Ev(member + 0x31c);
    Obj3c0a98* o = (Obj3c0a98*)(obj - 0x3a4);   // Obj373194 sits at +0x3a4
    o->b4800 = 0;
    _ZN9Obj3731945ResetEv(o->obj);
    o->x398 = 0;
    o->x39c = 0;
    return o;
}

// --- 0x57b838: function-local static: set up the object at DAT_00885552 once, cache FUN_00100958 once
//     (same shape as FUN_0057a954; guard bytes +1 / +4 and value +0x10 of DAT_00711dc4)
extern "C" void FUN_00100914(void* object, void* arg);
extern "C" void FUN_0010302a(void* object, void* arg);
extern "C" int FUN_00100958(void* object);
extern "C" void* DAT_00711d98;
extern "C" char DAT_00885552;
extern "C" int DAT_00616f14;
extern "C" int FUN_0057b838()
{
    if (DAT_00711dc4.unknown_04 == 0) {
        if (DAT_00711dc4.unknown_01 == 0) {
            FUN_00100914(&DAT_00885552, DAT_00711d98);
            FUN_0010302a(&DAT_00885552, &DAT_00616f14);
            DAT_00711dc4.unknown_01 = 1;
        }
        DAT_00711dc4.unknown_10 = FUN_00100958(&DAT_00885552);
        DAT_00711dc4.unknown_04 = 1;
    }
    return DAT_00711dc4.unknown_10;
}

// --- 0x56c1dc: allocate (0x8ac bytes from heap) and clear the global object at DAT_006fe994; FUN_00109d98 is empty
struct Obj56c { int x0; char buf[0x4a4]; u16 h4a8; char p4aa[0x8aa - 0x4aa]; u8 b8aa; u8 b8ab; };
struct G6fe994 { Obj56c* obj; int heap; };
extern "C" G6fe994 DAT_006fe994;
extern "C" Obj56c* FUN_0013f120(int heap, int size);
extern "C" void FUN_00109d98(Obj56c* o);
extern "C" Obj56c* FUN_0056c1dc(int heap)
{
    DAT_006fe994.heap = heap;
    Obj56c* o = FUN_0013f120(heap, 0x8ac);   // sizeof object
    DAT_006fe994.obj = o;
    o->x0 = 0;
    memset(o->buf, 0, sizeof(o->buf));
    o->h4a8 = 0;
    o->b8aa = 0;
    FUN_00109d98(o);
    return DAT_006fe994.obj;
}

// --- 0x38bab4: init: stores, Member387270 at +0x88 (ctor returns its this), clear 0x60 bytes at +0x24, FUN_003870dc
extern "C" void FUN_003870dc(void* p, int a, int b);
struct Obj38b { int x0; int x4; int x8; int xc; u8 b10; char p11[3]; int x14; int x18; int x1c; int x20;
                char buf24[0x60]; int x84; char member[0x310]; int x398; };
extern "C" Obj38b* FUN_0038bab4(Obj38b* o, int a, int b, int c, int arg)
{
    o->x0 = arg;
    o->x4 = a;
    o->x8 = b;
    o->xc = c;
    o->b10 = 0;
    o->x14 = 0;
    o->x18 = 0;
    o->x1c = 6;
    o->x20 = 0;
    o->x84 = 0;
    char* m = _ZN12Member387270C1Ei(o->member, arg);
    Obj38b* self = (Obj38b*)(m - 0x88);   // member sits at +0x88
    self->x398 = 0;
    memset(self->buf24, 0, sizeof(self->buf24));
    FUN_003870dc(self->member, 0, 0);
    return self;
}

// --- 0x5786a4: once, wait on the handle at DAT_00711d84+4; m8 = success, fatal throw on failure
struct G711 { int m0; int h4; void* table; };
extern "C" G711 DAT_00711d84;
struct O5786a4 { char p[8]; s8 m8; };
extern "C" nn::Result FUN_00147a18(int handle, u32 key);
static inline void ThrowIf(u32 fail, nn::Result r, unsigned int pc) { u32 f = fail; if (f != 0) nn::err::CTR::ThrowFatalErrAll(r, pc); }
extern "C" int FUN_005786a4(O5786a4* self)
{
    if (self->m8) return 0;
    nn::Result r = FUN_00147a18(DAT_00711d84.h4, 0xf0000001);
    u32 fail = r.GetValue() >> 31;
    self->m8 = fail ^ 1;
    if (self->m8 == 0) ThrowIf(fail, r, __current_pc());
    return self->m8;
}

// --- 0x3ce2bc: find child 0x16dd9ce5 under node, set it up (hash or default 0xcd107c99), store flag bit, refresh
struct Node3ce2bc { char p0[0x64]; int group; char p68[0x214 - 0x68]; u8 flag : 1; u8 rest : 7; };
extern "C" Node3ce2bc* FUN_0013cc5c(Node3ce2bc* n, u32 hash, int group);
extern "C" void FUN_003eafac(Node3ce2bc* n, u32 hash, int a, int b);
extern "C" int FUN_001257f4(Node3ce2bc* n, int a, int b);
extern "C" int FUN_003ce2bc(void* self, Node3ce2bc* parent, u32 hash, bool flag, int arg)
{
    Node3ce2bc* n = FUN_0013cc5c(parent, 0x16dd9ce5, parent->group);
    if (flag) FUN_003eafac(n, hash, arg, 0); else FUN_003eafac(n, 0xcd107c99, arg, 0);
    n->flag = flag;
    return FUN_001257f4(n, 0, 0);
}

// --- 0x58fe6c: index of the entry with key at +0xa0, or 0xffff (returned as a 2-byte struct)
struct Ent58fe6c { char p0[0xa0]; int key; char pa4[0x158 - 0xa4]; };   // stride 0x158
struct Obj58fe6c { char p0[0xb8]; Ent58fe6c* entries; u32 count; };
struct Idx58fe6c { u16 v; Idx58fe6c(u16 x) : v(x) {} };   // the u16 ctor gives retail's uxth + 0xffff literal
extern "C" Idx58fe6c FUN_0058fe6c(Obj58fe6c* o, int key)
{
    for (u32 i = 0; i < o->count; i++) {
        if (o->entries[i].key == key) return Idx58fe6c(i);
    }
    return Idx58fe6c(0xffff);   // not found
}
