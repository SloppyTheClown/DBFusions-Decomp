// Game functions matched by hand (batch c15j, gs list 19, 2026-12-13, armcc 5.04).
// Dragon Ball Fusions list 19: matched functions (armcc 5.04)
typedef unsigned int u32;
typedef unsigned char u8;
struct Heap;
struct Grid381 { char p0[0x3f4]; u32 x3f4; char p3f8[0xc]; u32 x404; u32 x408; };
struct Obj381 { char p0[0x18]; Grid381* x18; char p1c[0x6e8 - 0x1c]; int* x6e8; };
extern "C" void operator_delete_placeholder();
#include "unsorted/Obj373194.h"
void* operator new(u32 size, Heap* heap);

// --- 0x44e508: copy a looked-up value into each of the entries
extern "C" void* DAT_006fced8;
struct Ent44e508 { char p0[0x180]; int x180; };
struct Ent12 { Ent44e508* e; int a; int b; };
struct Obj44e508 { char p0[0x2ac]; u32 x2ac; char p2b0[0xcb0 - 0x2b0]; Ent12 list[1]; };
extern "C" int FUN_0045c984(void* g, Ent44e508* e);
extern "C" void FUN_0044e508(Obj44e508* o)
{
    u32 i = 0;
    while (i < o->x2ac) {
        Ent44e508* e = o->list[i].e;
        if (e != 0) {
            int r = FUN_0045c984(DAT_006fced8, e);
            if (r != -1)
                e->x180 = r;
        }
        i++;
    }
}

// --- 0x451fa8
struct R451fa8 { int p0[4]; int x10; int x14; int x18; };
extern "C" R451fa8* FUN_0016c440();
extern "C" void FUN_00113e84(int v);
extern "C" void FUN_0016d9fc(int a);
extern "C" void FUN_0016d8d8(int a, int b);
extern "C" void FUN_0016d84c(int a);
extern "C" void FUN_00109d98();
extern "C" void FUN_00451fa8()
{
    int s = FUN_0016c440()->x18;
    if (s == 0 || s == 2 || s == 3) {
        FUN_00113e84(FUN_0016c440()->x14);
        FUN_00109d98();
        FUN_0016d9fc(3);
        FUN_0016d8d8(1, 0);
        FUN_0016d84c(3);
        FUN_00113e84(FUN_0016c440()->x10);
    }
}
// --- 0x475d04
struct Inner475d04 { char p0[0x2c]; int x2c; };
struct Sub475d04 { char p0[0x288]; Inner475d04 x288; };
struct Glob475d04 { char p0[0x2c00]; Sub475d04 x2c00; };
extern "C" Glob475d04* DAT_006fbeec;
struct Part475d04 { char p0[0x51]; unsigned char x51; char p52[0x69 - 0x52]; unsigned char x69; char p6a[0xcc - 0x6a]; signed char xcc; signed char xcd; unsigned char xce; };
struct Obj475d04 { char p0[0x3b00]; Part475d04 x3b00; };
extern "C" int FUN_00475d04(Obj475d04* o)
{
    Part475d04* s = &o->x3b00;
    if (s->x51 == 0) {
        if ((s->xcc | s->xcd) != 0) {
            Sub475d04* t = &DAT_006fbeec->x2c00;
            Inner475d04* in = &t->x288;
            if (in->x2c != 2)
                return 1;
        }
        if (s->xce == 0 && s->x69 == 0)
            return 0;
    }
    return 1;
}

// --- 0x4ec7a0
struct Sub4ec7a0 { char p0[0x168]; int x168; };
struct Obj4ec7a0 { char p0[0xd38]; void* xd38; int xd3c; int xd40; char pd44[0xd50 - 0xd44]; int xd50; int xd54; int xd58; int xd5c; int xd60; int xd64; };
extern "C" void FUN_004ec7a0(Obj4ec7a0* o, int* s)
{
    o->xd3c = s[0];
    o->xd40 = s[1];
    o->xd50 = s[5];
    o->xd54 = s[6];
    o->xd58 = s[7];
    o->xd5c = s[8];
    o->xd60 = s[9];
    o->xd64 = s[10];
    Sub4ec7a0* t = (Sub4ec7a0*)((char*)o + 0xc00);
    t->x168 = s[11];
    o->xd38 = (char*)o + 0xc00 + 0x13c;
}

// --- 0x4f820c
struct Node4f820c { char p0[4]; Node4f820c* x4; int x8; char pc[0x18 - 0xc]; int x18; };
struct List4f820c { char p0[0x30]; Node4f820c* x30; };
struct Glob4f820c { char p0[4]; List4f820c* x4; };
extern "C" Glob4f820c DAT_006fdbfc;
extern "C" void* DAT_006fef08;
extern "C" int FUN_00156104(void* g, int v);
extern "C" void FUN_0016e3f0(int r, int z);
extern "C" void FUN_004f820c(int key)
{
    List4f820c* l = DAT_006fdbfc.x4;
    if (l != 0) {
        Node4f820c* n = l->x30;
        if (n != 0) {
            do {
                Node4f820c* next = n->x4;
                if (n->x18 == key) {
                    int v = n->x8;
                    n = 0;
                    int r = FUN_00156104(DAT_006fef08, v);
                    if (r != 0)
                        FUN_0016e3f0(r, (int)n);
                }
                n = next;
            } while (n != 0);
        }
    }
}

// --- 0x5969cc
struct Ent5969cc { char p0[0xe0]; int xe0; char pe4[252 - 0xe4]; };
struct Obj5969cc { char p0[0x104]; u32 x104; char p108[4]; Ent5969cc* x10c; };
extern "C" int FUN_00128c5c(int id);
extern "C" Ent5969cc* FUN_005969cc(Obj5969cc* o, int id)
{
    int key = FUN_00128c5c(id);
    u32 n = o->x104;
    int i = 0;
    if (n > i) {
        Ent5969cc* base = o->x10c;
        do {
            if (base[i].xe0 == key)
                return &base[i];
            i++;
        } while (n > i);
    }
    return 0;
}
// --- 0x593d48
struct Ent593d48 { char p0[0x7c]; u8 x7c; char p7d[3]; int x80; };
struct Row593d48 { char p0[4]; float x4; char p8[0x2c - 8]; };
extern "C" Row593d48 DAT_005e05cc[];
extern "C" float FUN_00593d48(char* base, int a, int b)
{
    Ent593d48* e = (Ent593d48*)(base + a * 240 + b * 8);
    if (e->x7c == 0)
        return 0.0f;
    float v = (float)e->x80 * DAT_005e05cc[b].x4;
    int bits = *(int*)&v;
    if (bits > 0x42c80000)
        v = 100.0f;
    return v * 0.01f;
}
