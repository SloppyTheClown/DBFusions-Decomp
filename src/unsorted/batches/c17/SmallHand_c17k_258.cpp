// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
struct Q465c30 {
    ~Q465c30();
    int a;
};
struct E {
    Q465c30* p;
    int id;
};
struct O {
    char p[0x160];
    E* e[10];
};
extern "C" O* FUN_00465cb0(O*);
static inline void F(O* o, int id) {
    for (u32 i = 0; i < 10; i++) {
        if (!o->e[i]) break;
        if (id < 0 || o->e[i]->id == id) {
            if (o->e[i]->p) {
                delete o->e[i]->p;
                o->e[i]->p = 0;
            }
            delete o->e[i];
            o->e[i] = 0;
        }
    }
}

// --- 0x465C30: removes the entry with a given id (or all, id below 0) from the ten-entry pointer list, then closes the gaps
extern "C" O* FUN_00465c30(O* o, int id) {
    F(o, id);
    return FUN_00465cb0(o);
}
