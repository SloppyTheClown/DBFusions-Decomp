// Small game functions matched by hand (hand batch c14b, Opus lever hunt: sub-record pointer locals on split big offsets, 2026-12-10).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.
#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;

struct VtVc3b0; struct ObjVc3b0 { VtVc3b0* vt; };
struct VtVc3b0 { void* f0; void (*f1)(ObjVc3b0* o); };
struct SysVc3b0 { u8 p0[0x33a4]; int a33a4; u8 p33a8[0x34]; u8 b33dc; };
struct GlbVc3b0 { u8 p0[0x909]; u8 b909; u8 p90a[0x407e]; SysVc3b0* sys; };
struct ObjVc3b0b { u8 p0[0xf0]; void* f0; u8 pf4[0x1364]; int h[4]; u8 p1468[4]; u8 sub146c[0x794]; void* h1c00; void* h1c04; };
extern "C" void FUN_00501f90(void* o);
extern "C" void FUN_0043aba0(void* p);
extern "C" void* FUN_0043ac10(void* p);
extern "C" void FUN_0030089c(void* p);
extern "C" void FUN_004f863c(int h);
extern "C" void FUN_00461cfc(void* p);
extern "C" void FUN_00461e34(void* p);
extern "C" void FUN_00452004(void* a, void* b, Heap* c);
extern "C" void FUN_0046eb20(void* p);
extern "C" void* FUN_00501eac(void* o);
extern "C" void FUN_004f5fec(void* a, void* b);
extern "C" ObjVc3b0* DAT_006fe138;
extern "C" GlbVc3b0* DAT_006fcdf4;
extern "C" void* DAT_006fd72c;
// --- 0x4FC3B0: tear down a scene object. Levers: the field at +0x33a4
// goes through an inline getter (fixes the literal-pool order against
// DAT_006fd72c); the byte at +0x33dc is read through a sub-record
// pointer at +0x3300 (retail: add #0x3300, then ldrb [#0xdc]).
struct Sub3b0 { u8 p0[0xa4]; int a; u8 pa8[0x34]; u8 b; };

static inline int A33(SysVc3b0* s) { return s->a33a4; }
extern "C" int FUN_004fc3b0(ObjVc3b0b* o) {
    FUN_00501f90(o);
    if (DAT_006fe138 != 0) {
        DAT_006fe138->vt->f1(DAT_006fe138);
        DAT_006fe138 = 0;
    }
    FUN_0043aba0(o->f0);
    if (o->f0 != 0) {
        FUN_0030089c(FUN_0043ac10(o->f0));
        o->f0 = 0;
    }
    SysVc3b0* s = DAT_006fcdf4->sys;
    Sub3b0* t;
    if (A33(s) == 0 || (t = (Sub3b0*)((u8*)s + 0x3300), t->b == 0)) FUN_00461cfc(DAT_006fd72c);
    if (DAT_006fcdf4->b909 == 0) FUN_00461e34(DAT_006fd72c);
    if (o->h[0] != -1) { FUN_004f863c(o->h[0]); o->h[0] = -1; }
    if (o->h[1] != -1) { FUN_004f863c(o->h[1]); o->h[1] = -1; }
    if (o->h[2] != -1) { FUN_004f863c(o->h[2]); o->h[2] = -1; }
    if (o->h[3] != -1) { FUN_004f863c(o->h[3]); o->h[3] = -1; }
    FUN_00452004(o->sub146c, o, FUN_00501e54(o));
    FUN_0046eb20(DAT_006fcdf4);
    if (o->h1c04 != 0) FUN_004f5fec(FUN_00501eac(o), o->h1c04);
    if (o->h1c00 != 0) FUN_004f5fec(FUN_00501eac(o), o->h1c00);
    return 0;
}

struct Obj9a0 { u8 p0[0x10]; struct Sub9a0* a10[4]; };
struct Sub9a0 { u8 p0[0xdf8]; u32 ndf8; u8 pdfc[0xe6c - 0xdfc]; int e6c; };
extern "C" void FUN_0055b198(void* p, float* out, float t);
extern "C" float FUN_0013e85c(void* p);
extern "C" u8 DAT_00771588[];
struct Ent8f14 { u8 p0[0x254]; u8 b254; };
struct Obj8f14 { u8 p0[0x24]; int n24; Ent8f14* a28[16]; };
struct V3_8f14 { int x; int y; int z; };
extern "C" int FUN_00594964(Ent8f14* e, V3_8f14* p);
struct Scr744 { u8 p0[8]; int w; int h; };
extern "C" void FUN_00405004();
extern "C" Scr744* FUN_0013b44c();
extern "C" void FUN_0055bd1c(void* p, int a, float f0, float f1);
struct Obj744 { u8 p0[0x330]; u8 b330; float f334; float f338; u8 p33c[8]; float f344; u8 p348[0x10]; float f358; float f35c; u8 b360; u8 p361[0x924 - 0x361]; float f924; u8 p928[0xb08 - 0x928]; float fb08; };
struct Rec5c5c { u8 b0; u8 p1[0x93]; };
struct Tbl5c5c { u8 p0[0x58c]; Rec5c5c a[5]; };
struct Src5c5c { u8 p0[8]; Tbl5c5c* p8; };
extern "C" void FUN_002fef5c(void* d, void* s, int n);
extern "C" void* DAT_006fd854;
extern "C" char* FUN_003033b8(void* p);
extern "C" Src5c5c* FUN_0012abf0(void* p, u32 hash, int zero);
struct Blk4d30c { int f0; u8 p4[0x54]; u8 b58; };
struct Row4d30c { u8 p0[0x14]; Heap* h14; u8 p18[0x250 - 0x18]; Blk4d30c* f250; };
struct Obj4d30c { u8 p0[0x1a8]; Row4d30c** a1a8; u32 n1ac; };
extern "C" void __aeabi_memclr(void* p, unsigned int n);
struct Blk4d3b4 { int f0; u8 p4[0x54]; u8 b58; };
struct Row4d3b4 { u8 p0[0x14]; Heap* h14; u8 p18[0x21c - 0x18]; Blk4d3b4* f21c; };
struct Obj4d3b4 { u8 p0[0x1a8]; Row4d3b4** a1a8; u32 n1ac; };
struct V2_9fc { int a; int b; };
struct Obj9fc { u8 p0[0x14]; V2_9fc v14; int w1c; u8 p20[4]; int w24; };
struct Src9fc { V2_9fc v0; int w8; u8 pc; u8 pd; u8 pe; u8 pf[0x11]; u8 b20; };
extern "C" void FUN_0057dbe0(Obj9fc* o, u8 v);
extern "C" void FUN_0057db48(Obj9fc* o, u8 v);
extern "C" void FUN_0057dc14(Obj9fc* o, u8 v);
extern "C" void FUN_0057dbf8(Obj9fc* o, u8 v);
extern "C" int FUN_00598b94(Src9fc* s, u8 i);
extern "C" int FUN_00598ba8(Src9fc* s, u8 i);
extern "C" void FUN_0057dcd0(Obj9fc* o, u8 i, int v);
extern "C" void FUN_0057d830(Obj9fc* o, u8 i);
struct Ent8e7b0 { u8 p0[0x9c]; u8 f9c[12]; };
struct Obj8e7b0 { u8 p0[0x468]; Ent8e7b0* arr; u32 n46c; };
extern "C" int FUN_0058cb2c(Obj8e7b0* o, void* p, int key);
extern "C" u16* DAT_0071ff90[];
extern "C" int FUN_00100a2c(u16* a, u16* b);
struct Ent102c { int id; void* child; int pad; };
struct Obj102c { u8 p0[0x2ac]; u32 n2ac; u8 p2b0[0xcb0 - 0x2b0]; Ent102c a[8]; };
extern "C" void FUN_004f28cc(int id);
extern "C" void FUN_004f2a78(int id, int v);
extern "C" void FUN_004f2748(int id);
extern "C" void FUN_004f2b04(int id, int v);
extern "C" void FUN_0053904c(void* c, int flag);
extern "C" void FUN_00538a0c(void* c, int flag);
class Dev1cc4 { public: virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc(); virtual void v10(); virtual int v14(); };
struct Ent1cc4 { u8 p0[0x138]; Dev1cc4* d138; };
struct Obj1cc4 { u8 p0[0x7f3c]; u8 b[8]; };
extern "C" u32 FUN_0049b508();
extern "C" Ent1cc4* FUN_0049b3d4(u32 i);
// --- 0x481CC4: per entry, either save and act on a v14 result, or replay
// v10 for entries saved earlier. Lever: the saved byte o[0x7f3c + i] is
// read through a sub-record pointer built from o + i (retail: add i,
// add #0x7f00, then ldrb [#0x3c]).
struct Sub1cc4 { u8 p0[0x3c]; u8 b[8]; };

extern "C" void FUN_00481cc4(Obj1cc4* o, int flag) {
    u32 n = FUN_0049b508();
    for (u32 i = 0; i < n; i++) {
        Ent1cc4* e = FUN_0049b3d4(i);
        if (e) {
            if (flag) {
                int r = (e->d138->v14() == 0);
                o->b[i] = r;
                if (r) {
                    e->d138->vc();
                }
            } else {
                u8* p = (u8*)o + i;
                Sub1cc4* s = (Sub1cc4*)(p + 0x7f00);
                if (s->b[0]) e->d138->v10();
            }
        }
    }
}

struct Slot9f30 { void* f0; u32 f4; u8 p8[2]; u8 b0a; };
struct Obj9f30 { u8 p0[0x10]; int key; u8 p14[0x160 - 0x14]; Slot9f30* slots[10]; };
struct Glob9f30 { u8 p[0x33fcc]; void* f33fcc; };
extern "C" Glob9f30* DAT_006fde94;
extern "C" void FUN_00440f20(void* p);
extern "C" void FUN_004412bc(void* p);
extern "C" void FUN_00441fb4(void* p);
extern "C" void FUN_00465c30(void* o, int k);
extern "C" int FUN_0043aad4();
extern "C" void FUN_0035a33c(void* p);
struct Ent6e38 { u8 p0[0x44]; u32 w44; u32 p48; u32 w4c; u32 p50; u32 w54; u32 p58; u32 w5c; u32 p60; u32 w64; u8 p68[0x20c - 0x68]; };
struct Obj6e38 { u8 p0[8]; Ent6e38* f8; u8 pc[0x18c - 0xc]; u32 count; int keys[0x80]; Ent6e38* ents[0x40]; };
extern "C" void FUN_0046e1f0(void* g, int key, int mask);
extern "C" void FUN_00177fe0(void* g, void* keys);
class Vt9d20 { public: virtual void v0(); virtual void v1(); virtual void v2(); };
struct Sub9d20 { u8 p[0x60]; float f60; };
struct Glob9d20 { u8 p0[0x7ef4]; u8 b7ef4; u8 p7ef5[3]; int w7ef8; };
struct Mgr9d20 { u8 p[0x10c4]; Sub9d20 sub; };
struct Req9d20 { u8 p[0x1000]; u8 b0; u8 b1; u8 p2[2]; int w4; };
struct Top9d20 { u8 p[0x10]; u8 b10; };
struct Obj9d20 { u8 p0[8]; void* f8; u8 pc[0x75]; u8 b81; u8 p82[0x4f8 - 0x82]; Vt9d20* f4f8; u8 p4fc[0x48dc - 0x4fc]; u8 b48dc; };
extern "C" Mgr9d20* DAT_006fbeec;
extern "C" Top9d20* DAT_006fdc24;
extern "C" int FUN_00370aa0(void* p);
extern "C" void FUN_003f2948(int a, int b, int c);
extern "C" void FUN_004a7e74(void* o, int s);
extern "C" int FUN_004c3d58(void* p);
extern "C" void FUN_0048f388(void* p);
extern "C" void FUN_004c9210(void* p, float f);
extern "C" void FUN_004af7b8(void* p, int k);
struct List4764 { u8 p[0x24]; int count; };
struct Ent4764 { u8 p0[0x140]; u16 h140; u8 p142[0x291 - 0x142]; u8 b291; u8 b292; };
struct Ent4764c { u8 p0[0x164]; };
extern "C" List4764* DAT_006fc118;
extern "C" void* FUN_00489b74(void* g);
extern "C" int FUN_0049b504(void* g);
extern "C" Ent4764* FUN_0049b3cc(void* g, int i);
extern "C" void FUN_0048f318(void* e, int k);
extern "C" int FUN_001121f0(void* e);
extern "C" void FUN_00378f60(void* l, void* e);
extern "C" void FUN_004afb78(void* e, int a, int b);
extern "C" u8* FUN_0011eb40(void* l, int i);
extern "C" void FUN_004e43e8(void* p, int k);
struct Lst4794 { u8 p[0x2c]; u32 cnt; u8 q[4]; };
struct Ent4794 { u8 p[0x25f0]; u8* f25f0; };
extern "C" void* DAT_006fbf94;
extern "C" void FUN_004c405c(void* l);
extern "C" void* FUN_0017047c(void* e);
extern "C" void FUN_0040ed30(void* o, int k, float dt);
extern "C" void FUN_004c3d94(void* l, void* e);
extern "C" void FUN_004af660(void* t, void* e, float dt);
extern "C" void* FUN_004c4040(void* l, int i);
struct Ent9ab0 { int f0; int p4[5]; };
struct Sel9ab0 { u8 p0[0x10]; int kind; };
struct Slot9ab0 { Sel9ab0* sel; u8 p4[20]; };
struct Obj9ab0 { u8 p0[0x430]; Slot9ab0 slots[9]; int f508; void* f50c; u8 p510[4]; int f514; int f518; int f51c; int f520; int f524; u8 p528[0x538 - 0x528]; int f538; int f53c; int f540; int f544; u8 p548[0x5b0 - 0x548]; u8 b5b0; u8 p5b1[7]; int f5b8; int f5bc; };
extern "C" void* DAT_006fd7e8;
extern "C" int* DAT_006fbcdc;
extern "C" int FUN_0017fe60(void* p);
extern "C" int FUN_00170488(void* p);
extern "C" int* FUN_00493464(void* g, int k);
extern "C" int FUN_004c5e84(void* p);
extern "C" void FUN_004b9588(void* o);
extern "C" void FUN_005383c8(void* o);
extern "C" void FUN_003d2564(void* p);
class Al7e228 { public: virtual void v0(); virtual void v1(void* p); };
struct Obj7e228 { u8 p0[8]; u8 b8[0x14]; int f1c; int f20; u8 p24[8]; int f2c; int f30; u8 p34[8]; int f3c; int f40; u8 p44[0xc]; s8 s50; s8 s51; u8 b52; u8 p53; void* f54; void* f58; int f5c; int f60; u8 p64[4]; int f68; };
extern "C" Al7e228** FUN_00572854();
extern "C" int FUN_0033f890(void* o, int a, int b, int c);
extern "C" int FUN_0058708c(void* o);
extern "C" int FUN_005870bc(void* o);
struct Str2d4b8 { int a; int b; };
struct Obj2d4b8 { int f0[7]; int arr1c[0x20]; int f9c; int fa0; int arra4[0x20]; int arr124[0x20]; u8 p1a4[0x1d0 - 0x1a4]; int f1d0; void* f1d4; u8 b1d8; u8 p1d9[3]; int f1dc; u8 name[1]; };
extern "C" void* DAT_006fecdc;
extern "C" void* memset(void* p, int v, unsigned int n);
extern "C" void FUN_00177ff8(void* d, void* s, int n);
extern "C" int FUN_00157214(void* a, int b, int c);
extern "C" __softfp void* FUN_00539478(void* o, int a, int b, int c, int d, int e, float f, void* g, void* h);
struct Buf6960 { int a; void* b; };
struct Obj6960 { int state; u8 p4[4]; Buf6960* f8; int fc; int f10; int f14; };
struct Pair6960 { void* a; void* b; };
extern "C" Pair6960 DAT_006fe91c;
extern "C" void FUN_0056a968(void* p);
extern "C" void FUN_001570d0(void* h, void* p);
extern "C" void FUN_0056ca1c(void* o);
extern "C" u32 FUN_004c3d7c(void* l);
// --- 0x4AE794: per-frame update over a list.
// Lever: the per-entry flag at +0x1512 is read through a sub-record
// pointer local at +0x1500 (retail: add #0x1500, then ldrb [#0x12]). The
// list count is the retail getter FUN_004c3d7c (count at +0x2c), which
// armlink inlines at the call site.
struct Sb4794 { u8 q[0x12]; u8 b12; };


struct Fl4794 { u8 p[0x1500]; u8 q[0x12]; u8 b12; };
extern "C" void FUN_004ae794(float dt) {
    void* t = DAT_006fbf94;
    if (t != 0) {
        float d = dt;
        Lst4794 l;
        FUN_004c405c(&l);
        for (int i = 0; i < FUN_0049b504(DAT_006fbeec); i++) {
            Ent4794* e = (Ent4794*)FUN_0049b3cc(DAT_006fbeec, i);
            if (e != 0) {
                FUN_0040ed30(FUN_0017047c(e), 1, d);
                Sb4794* s = (Sb4794*)(e->f25f0 + 0x1500);
                if (s->b12 != 0) {
                    FUN_004c3d94(&l, e);
                } else {
                    FUN_004af660(t, e, d);
                }
            }
        }
        for (u32 i = 0; i < FUN_004c3d7c(&l); i++) {
            FUN_004af660(t, FUN_004c4040(&l, i), d);
        }
        FUN_003033b8(&l);
    }
}

// --- 0x47802C: build a message from o, send it to o's listener, then send a copy (with the handle changed) to every other idle object of the same group
struct Ms802c { u8 p0[0x1f]; u8 b1f; u8 p20[0xc]; int f2c; };
struct Ls802c { u8 p0[0x1c]; void* f1c; };
struct P802c { u8 p0[0x3b51]; u8 b51; u8 p3b52[0x7b]; u8 bcd; u8 bce; u8 p3bcf[0x5]; Ls802c* l; };
struct Nm802c { u8 p0[0x2568]; u8 grp; u8 p2569[0x3bd4 - 0x2569]; Ls802c* l; };
extern "C" void FUN_0042dcd0(Ms802c* m, void* o, int z);
extern "C" void FUN_00408c18(void* l, int ev, Ms802c* m);
extern "C" void FUN_00476ed4(void* o, int* v);
extern "C" void** FUN_001535e8(void* g, int grp, int* cnt);
// Lever: the busy flags at +0x3b51/+0x3bcd/+0x3bce are read through a
// sub-record pointer local at +0x3b00 (retail: add #0x3b00, then ldrb
// [#0x51]/[#0xce]/[#0xcd]). The listener lookups call the one-instruction
// getter FUN_00422ef4 (ldr r0,[r0,#0x1c]; bx lr), which armlink inlines
// into the caller; any getter with that body gives the same bytes.
struct Sb802c { u8 p0[0x51]; u8 b51; u8 p52[0x7b]; u8 bcd; u8 bce; };
extern "C" void* FUN_00422ef4(Ls802c* l);
extern "C" void FUN_0047802c(Nm802c* o) {
    Ms802c m1;
    int x;
    int cnt;
    FUN_0042dcd0(&m1, o, 0);
    m1.b1f = 1;
    u32 off = 0x3bd4;
    FUN_00408c18(FUN_00422ef4(*(Ls802c**)((char*)o + off)), 0x21, &m1);
    x = 0;
    FUN_00476ed4(o, &x);
    u32 off2 = 0x2568;
    void** arr = FUN_001535e8(DAT_006fbeec, ((u8*)o)[off2], &cnt);
    for (int i = 0; i < cnt; i++) {
        P802c* e = (P802c*)arr[i];
        Sb802c* s = (Sb802c*)((u8*)e + 0x3b00);
        if (!s->b51 && !s->bce && !s->bcd && (void*)e != (void*)o) {
            Ms802c m2;
            FUN_0042dcd0(&m2, e, 0);
            m2.f2c = x;
            FUN_00408c18(FUN_00422ef4(((P802c*)arr[i])->l), 5, &m2);
        }
    }
}
