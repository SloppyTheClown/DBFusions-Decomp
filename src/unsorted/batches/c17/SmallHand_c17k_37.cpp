// Game functions matched by hand (batch c17q, 2026-12-22, armcc 5.04).
#include <string.h>
template <class T> static inline T Id(T x) {
    return x;
}
typedef unsigned int u32;
struct P {
    u32 id;
    u32 lv;
};
struct O {
    char p[0x40];
    u32 n;
    P e[1];
};
extern "C" int FUN_0017fe60(void*);
extern "C" bool FUN_0047061c(void*, u32);
extern char* DAT_006fd7e8;
extern void* DAT_006fcdf4;
inline bool Fr() {
    if (DAT_006fd7e8 && !FUN_0017fe60(DAT_006fd7e8 + 0x4714)) return true;
    if (FUN_0047061c(DAT_006fcdf4, 0xd6d)) return true;
    return false;
}
inline bool Ha2(u32 lv, P* e) {
    if (e->lv == 0xff || (e->lv == 0xfe && Fr())) return true;
    return e->lv <= lv;
}

// --- 0x58A424: looks up the value stored for a key, with two special codes
extern "C" bool FUN_0058a424(O* o, u32 lv, u32 id) {
    for (u32 i = 0; i < o->n; i++) {
        if (o->e[i].id == id) {
            bool rv = Id(Ha2(lv, &o->e[i]));
            return rv;
        }
    }
    return false;
}
