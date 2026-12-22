// Game functions matched by hand (batch c17q, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
struct E {
    u8 a, b, c, d, k;
    int x8;
    int id;
    char p[0x10];
    float x20;
    char q[0x50];
    u32 pr;
};
struct O {
    char p[0x44];
    E* e[108];
    u32 n;
};
extern "C" int FUN_0046d8b8(void*, int);
extern void* DAT_006fcdf4;
inline bool Bad(E* e) {
    if (e->a && e->k) {
        bool z = FUN_0046d8b8(DAT_006fcdf4, e->id) == 0;
        __memory_changed();
        if (z) return false;
    }
    return true;
}

// --- 0x445898: picks the best usable slot of a team
extern "C" void FUN_00445898(O* o) {
    u32 c = 0;
    u32 best = 0xffffffff;
    int bi = -1;
    u32 i;
    for (i = 0; i < o->n; i++) {
        if (!Bad(o->e[i])) goto hit;
        next:;
    }
    goto end;
    hit: c++;
    if (o->e[i]->pr < best) {
        best = o->e[i]->pr;
        bi = i;
    }
    goto next;
    end:;
    if (c > 2 && bi != -1 && (u32)bi < o->n) {
        o->e[bi]->b = 1;
        o->e[bi]->x20 = 2.0f;
    }
}
