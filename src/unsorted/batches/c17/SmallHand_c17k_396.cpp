// armcc: 4.1
// Game functions matched by hand (batch c17u, 2026-12-22, armcc 4.1).
#include <string.h>
typedef unsigned int u32;
typedef unsigned u32;
struct R {
    int id;
    char p[0x140];
    int m144;
    char q[0x20c - 0x148];
};
struct O {
    int a, b;
    R* t;
    u32 n;
    int Fi(int id) const {
        if (t) {
            for (u32 i = 0; i < n; i++) if (t[i].id == id) return t[i].m144;
        }
        return 0;
    }
};
static inline int Part0_4677a8(O* o, int id) {
    int r = 0; if (o->t) { for (u32 i = 0; i < o->n; i++) if (o->t[i].id == id) { r = o->t[i].m144; break; } } return r;
}

// --- 0x4677A8
extern "C" int FUN_004677a8(O* o, int id) {
    return Part0_4677a8(o, id); }
