// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef signed char s8;
#define AT(t, p, o) (*(t*)((char*)(p) + (o)))
struct M {
    char p[0xb28];
    bool b28;
    char q[0xb44 - 0xb29];
    int x44;
};
struct A {
    char p[0x33fcc];
    M* m;
};
struct Child {
    char p[0x30];
    int x30;
    char q[0x48 - 0x34];
    int x48;
    char r[0x8f8 - 0x4c];
    int x8f8;
};
struct O {
    char p[0x20c];
    int x20c;
};
extern A* DAT_006fde94;
extern char* DAT_006fced8;
extern Child* DAT_006fd740;
extern "C" bool FUN_0045e420(char*);
static inline int Fl(char* g) { bool rv = (int)AT(s8, g, 0xa48) | (int)AT(s8, g, 0xa71) | (int)AT(s8, g, 0xa58) | (int)AT(s8, g, 0xa1c) | (int)AT(s8, g, 0x72c) | (int)AT(s8, g, 0xa38) | (int)AT(s8, g, 0xcfc) | (int)AT(s8, g, 0xa90) | (int)AT(s8, g, 0xd18) | (int)AT(s8, g, 0xd30) | (int)AT(s8, g, 0xa11) | (int)AT(s8, g, 0xd41) | (int)AT(s8, g, 0xd6d);
    return rv; }

// --- 0x445768
extern "C" void FUN_00445768(O* o, int a) {
    if (!a) return;
    if (o->x20c) return;
    const int& one = 1;
    if (DAT_006fde94) {
        M* m = DAT_006fde94->m;
        if (m) {
            if (m->b28 && m->x44) return;
        }
    }
    char*& g = DAT_006fced8;
    if (g && Fl(g) && FUN_0045e420(g)) return;
    Child* c = DAT_006fd740;
    if (c && (c->x48 || c->x8f8 || c->x30)) return;
    o->x20c = one;
}
