// Same code as FUN_00405110 (src/unsorted/batches/b10/SmallHand_b10.cpp): its source with the
// placeholder names of this copy's callees and data.
// Small game functions matched by hand (hand batch b10, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
#include "unsorted/SceneNodeCalls.h"

// --- 0x4D9878 ---

typedef unsigned char u8;

// --- 0x4056f4 ---

struct V3_405 { int x, y, z; };

struct Obj405 { char p[0x28]; V3_405 m28; char p1[0x25c - 0x34]; u8 m25c; };

struct Node405 { int m0; Node405* next; Obj405* obj; unsigned mask; int id; };

struct O4051 { char p[0x184]; Node405* m184; };

extern "C" char DAT_00772420[];

extern "C" char DAT_0077242c[];

extern "C" void FUN_00500d54(unsigned, int, int, V3_405*, char*, char*, int, int, int, int, int, int);

extern "C" void FUN_004056f4(O4051* o, int id, unsigned mask) {
    for (Node405* n = o->m184; n; ) {
        Node405* next = n->next;
        if (n->id == id && (n->mask & mask)) {
            Obj405* obj = n->obj;
            obj->m25c = 1;
            V3_405 pos;
            pos.x = obj->m28.x;
            pos.y = obj->m28.y;
            pos.z = obj->m28.z;
            FUN_00500d54(0x8cfcddfa, 0, 0x500000, &pos, DAT_00772420, DAT_0077242c, 1, 0, 1, 0, 0, -1);
        }
        n = next;
    }
}
