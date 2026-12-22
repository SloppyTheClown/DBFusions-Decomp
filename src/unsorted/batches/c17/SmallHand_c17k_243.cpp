// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned int u32;
typedef unsigned char u8;
extern "C" int FUN_00303144(const void* a, const char* b);
struct Item {
    char p0[0x64];
    int index;
    char p1[0x1b0 - 0x68];
    char name[0x64];
    bool Is(const char* t) const {
        return FUN_00303144(name, t) == 0;
    }
};
struct O {
    char p0[0x34];
    int x34;
    char p1[0x50];
    int x88, x8c;
    int x90[6];
    u8 xa8;
};
struct A3 {
    int a, b, c;
};
extern "C" void FUN_003e956c(O*, int);
extern "C" void* FUN_003f2f10(O*, u32);
extern "C" void FUN_003eb5f8(void*, u32, int, int, int, int);
extern "C" void FUN_003f2b68(O*, u32, int, void*);
extern A3 DAT_00757350;
extern Item* DAT_006fe914;
extern const u8 DAT_005e360e[];
extern const u32 DAT_005e3670[];
static inline void Nx(O* o) {
    int i = o->xa8;
    o->xa8 = DAT_005e360e[i];
}

// --- 0x3E96C8: list menu item handler: char refresh, short_x cycles the sort mode, short_a and back send their events
extern "C" int FUN_003e96c8(O* o, Item* it, int ev) { int one = 1; int z = 0;
    if (ev != 0) { if (ev == 2 && it->Is("char")) FUN_003e956c(o, o->x90[it->index]); } else {
        if (it->Is("short_x")) { Nx(o); Item* q = DAT_006fe914; if (q) FUN_003e956c(o, o->x90[q->index]); FUN_003eb5f8(FUN_003f2f10(o, 0x895f72a4), DAT_005e3670[o->xa8], 0, 1, z, one); }
        else if (it->Is("short_a")) { DAT_00757350.a = 0xddc2d123; DAT_00757350.b = o->x88; DAT_00757350.c = o->x8c; FUN_003f2b68(o, 0xddc2d123, 1, &DAT_00757350); }
        else if (it->Is("back")) { DAT_00757350.a = o->x34; DAT_00757350.b = o->x88; DAT_00757350.c = -1; FUN_003f2b68(o, o->x34, 2, &DAT_00757350); }
    }
    return 1; }
