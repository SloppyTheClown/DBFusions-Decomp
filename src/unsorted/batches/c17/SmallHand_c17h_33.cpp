// armcc: 4.1
// Game functions matched by hand (batch c17h, 2026-12-19, armcc 4.1).
#pragma O2
#include "unsorted/LibraryCallees.h"
typedef unsigned char u8;
typedef unsigned short u16;
struct LinkE4d9c { LinkE4d9c* prev; LinkE4d9c* next; };
struct ListE4d9c { u8 pad[4]; u8 sub[8]; LinkE4d9c* first; LinkE4d9c* last; };
struct Sub20E4d9c { u8 pad[0x68]; u8 b68; };
struct Sub6cE4d9c { u8 pad[0x20]; Sub20E4d9c* a20; u8 pad2[4]; u8 b28; u8 pad3[0x63]; u8 b8c; };
struct NodeE4d9c { u8 pad[4]; LinkE4d9c link; u8 pad1[8]; int a14; u8 pad2[5]; u8 b1d; u8 pad3[0x36]; float f54; u8 pad4[0x10]; u8 b68; u8 pad5[3]; Sub6cE4d9c* a6c; };
struct ObjE4d9c { u8 pad[0x14]; int a14; u8 pad2[0x120]; NodeE4d9c* a138; u8 pad3[6]; u16 h142; };
extern "C" char* DAT_006fe81c;
extern "C" NodeE4d9c* FUN_0052d010(char* list, ObjE4d9c* o);
extern "C" void FUN_00515d10(NodeE4d9c* n);
extern "C" void FUN_00156ac8(void* sub, LinkE4d9c* l);
extern "C" void FUN_00516624(NodeE4d9c* n, float f);

// --- 0x4E4D9C: attach a node from the pool to this object, move it between lists, set its flags
// matches only with a pragma: #pragma O2
extern "C" void FUN_004e4d9c(ObjE4d9c* o) {
    char** pg = &DAT_006fe81c;
    o->a138 = FUN_0052d010(*pg + 0x50, o);
    o->a138->a14 = o->a14;
    if (o->h142 == 0) FUN_00515d10(o->a138);
    ListE4d9c* list = (ListE4d9c*)(*pg + 0x50);
    NodeE4d9c* n = o->a138;
    if (n->b1d == 2) {
        LinkE4d9c* l = n ? &n->link : 0;
        if (l->prev) l->prev->next = l->next; else list->first = l->next;
        if (l->next) l->next->prev = l->prev; else list->last = l->prev;
        FUN_00156ac8(list->sub, n ? &n->link : 0);
        n->b1d = 1;
    }
    o->a138->b68 |= 0x80;
    FUN_00516624(o->a138, 1.0f);
    Sub6cE4d9c* m = o->a138->a6c;
    m->b28 |= 0x20;
    m->b8c &= ~1;
    m->a20->b68 |= 8;
    o->a138->f54 = 1.0f / 120.0f;
}
