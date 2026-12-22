// Game functions matched by hand (batch c17t, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
struct S {
    char p[0x2fcc];
    int id[0x40];
    char p1[0x3ae8 - 0x2fcc - 0x100];
    u8 used[0x40];
};
struct O {
    char p[0x4988];
    S* s;
};

// --- 0x46BF9C: checks whether an id is in the 64-entry list and, if asked, still unused
extern "C" int FUN_0046bf9c(O* o, int id, int chk) {
    for (u32 i = 0; i < 0x40; i++) { if (!o->s->id[i]) return 0; if (o->s->id[i] == id) { if (chk && o->s->used[i]) return 0; return 1; } }
    return 0; }
