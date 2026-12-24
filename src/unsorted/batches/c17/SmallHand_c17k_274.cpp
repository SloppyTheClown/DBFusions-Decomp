// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
struct E {
    char p0[0x10];
    u32 id;
    char p[0x40];
};
struct O {
    char p0[0x78];
    E* a78;
    u32 n7c;
    E* a80;
    u32 n84;
    char p88[0x2c8];
    E x350[0x1c];
};

// --- 0x59012C: entry by id: fixed array (constant id gives entry 0), then two pointer lists, `0x54` entries; plain loops
extern "C" E* FUN_0059012c(O* o, u32 id) { if (id == 0xe031100c) return &o->x350[0]; for (u32 i = 0; i < 0x1b; i++) if (o->x350[i].id == id) return &o->x350[i];
    for (u32 i = 0x1b; i < o->n84; i++) if (o->a80[i].id == id) return &o->a80[i]; for (u32 i = 0; i < o->n7c; i++) if (o->a78[i].id == id) return &o->a78[i]; return 0; }
