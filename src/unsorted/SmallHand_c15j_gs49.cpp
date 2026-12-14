// Game functions matched by hand (batch c15j, gs list 49, 2026-12-13, armcc 5.04).
// gs list 49 (c15j retries), armcc 5.04
#include "unsorted/SceneNodeCalls.h"
typedef unsigned int u32;

// --- 0x3962c0: pick grid node (sel: 0x3b4f00b5 direct, else 0x82a2a7d7 -> 0xd3dbb7b3), select cell idx (0 when out of range)
// Explicit `int g = node->group;` locals give retail's group-load-before-hash order (FindSceneNode does not).
struct Hold2c0 { char p0[8]; SceneNode* root; };
struct O2c0 { char p0[0xe38]; Hold2c0* h; };            // +0xe38: scene holder
struct Grid2c0 { char p0[0x3f4]; u32 w, h; };           // +0x3f4/+0x3f8: grid columns, rows
extern "C" void FUN_003f48cc(O2c0* o, SceneNode* n, int a, int b);
extern "C" void FUN_003962c0(O2c0* o, int sel, u32 idx) {
    SceneNode* c;
    if (!sel) { c = FindSceneNode(o->h->root, 0x82a2a7d7); int g = c->group; c = FUN_0013cc5c(c, 0xd3dbb7b3, g); }
    else c = FindSceneNode(o->h->root, 0x3b4f00b5);
    if (!c) return;
    u32 n = ((Grid2c0*)c)->w * ((Grid2c0*)c)->h;
    if (!n) return;
    if (n <= idx) idx = 0;
    SceneNode* x = FUN_0013c9dc(c, idx);
    int gx = x->group;
    x = FUN_0013cc5c(x, 0x16dd9ce5, gx);              // 0x16dd9ce5: cell's content node
    FUN_003f48cc(o, x, 1, 0);
}

// --- 0x5875b4: is there a slot with this id (ids 0x14/0x15 also need a matching arg) whose record has flag bit 1 set
typedef unsigned char u8;
struct Rec5b4 { char p0[0xc]; u8 flags; char pad[3]; };   // 16-byte record per slot
struct Sl5b4 { char p0[0x10]; int id; int arg; };
struct Obj5b4 { Rec5b4 rec[6]; Sl5b4* slot[6]; u32 count; }; // 6 slots: rec +0x00, slot +0x60, count +0x78
extern "C" int FUN_005875b4(Obj5b4* o, int id, int arg) {
    for (u32 i = 0; i < o->count; i++) {
        Sl5b4* s = o->slot[i];
        int sid = s->id;
        if (sid == id) {
            if (sid == 0x15 || sid == 0x14) {
                if (s->arg == arg && (o->rec[i].flags & 2)) return 1;
            } else if (o->rec[i].flags & 2) return 1;
        }
    }
    return 0;
}
