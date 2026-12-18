// armcc: 4.1
// Small game functions matched by hand (hand batch b13q, Sonnet batch agents, reviewed by Opus, 2026-12-09).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x3E5B0C ---

extern "C" void FUN_0013cc0c(SceneNode* n, int a, int one, int zero, void* m);

extern "C" void* DAT_006fe9b8;

// --- 0x3E5B0C: find three scene nodes under o->f4->f8; show (flag) or hide text, then call slot 0x38 on the last
struct Vt5b0c { void* p0[14]; void (*f38)(SceneNode* n, int v); };

struct Q5b0c { int p0; int p4; SceneNode* f8; };

struct O5b0c { int p0; Q5b0c* q; };

extern "C" void FUN_005415b8(SceneNode* n);

extern "C" void FUN_003e5b0c(O5b0c* o, int text) {
    SceneNode* a = FindSceneNode(o->q->f8, 0x473d7f38);
    SceneNode* b = FindSceneNode(a, 0x3941fc2a);
    SceneNode* c = FindSceneNode(a, 0x0b34abe5);
    if (text) {
        FUN_0013cc0c(b, text, 1, 0, DAT_006fe9b8);
        (*(Vt5b0c**)c)->f38(c, 1);
    } else {
        FUN_005415b8(b);
        (*(Vt5b0c**)c)->f38(c, 0);
    }
}
