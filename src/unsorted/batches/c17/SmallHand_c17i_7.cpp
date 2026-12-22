// Game functions matched by hand (batch c17i, 2026-12-19, armcc 5.04).
#include "unsorted/LibraryCallees.h"
typedef unsigned char u8;
struct V9d4 {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void Refresh();
};
struct S9d4 {
    V9d4* obj;
    char p4[0x18 - 4];
};
struct O9d4 {
    char p0[0x430];
    S9d4 slots[4];
    char p490[0x508 - 0x490];
    int cur;
    char p50c[0x538 - 0x50c];
    u8 flags;
};
extern "C" int FUN_0011ed10(int a, int b, int c, int d, int e, int f, int g);
extern "C" void FUN_005381b4(O9d4* o, int k, int c, int d, int e, int f, int g);

// --- 0x4F69D4: refreshes the object of the current slot, optionally with a sound, and starts animation 0x12
extern "C" void FUN_004f69d4(O9d4* o_, int playCue, int unused_, int c) {
    O9d4* o = o_; int unused = unused_;
    if (o->flags & 1) return; __memory_changed(); __memory_changed();
    o->slots[o->cur].obj->Refresh();
    if (playCue) FUN_0011ed10(0x11094e71, 0, 0, 0, 0, 0, -1);
    FUN_005381b4(o, 0x12, c, 0, 0, 0, 0);
}
