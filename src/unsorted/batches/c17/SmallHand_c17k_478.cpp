// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <stdio.h>
#include <wchar.h>
#include <string.h>
#include <string.h>
typedef unsigned int u32;
#define LIB_100050(a, b, c, x...) snprintf((char*)(a), b, (const char*)(c), ##x)
typedef unsigned int u32;
struct R {
    char p[0x40];
    u32 x40;
    char q[0xe0 - 0x44];
    char e0[0x20];
    char x100[0x48];
    u32 x148;
};
struct L {
    void* mdl;
    void* mot;
    void* col;
    int a, b;
};
struct O {
    int x0;
    char p[0x50];
    int n;
    L l[4];
};
extern void* DAT_006fcf14;
extern void* DAT_006fef00;
extern "C" void FUN_00450d34(void*, const char*, char*, int);
extern "C" void* FUN_00124574(void*, const char*, int, int);
static inline bool Ne(u32 h) {
    return h != 0x5a498be6 && h != 0x075ca578 && h != 0xeff936d5 && h != 0xbb044acb;
}

// --- 0x4410E8: loads model, collision and motion file of a map object and adds it to the list
extern "C" void FUN_004410e8(O* o, const char* dir, R* r) { if (r->e0[0] != '_') { char nm[0x40];
        char path[0x40];
        FUN_00450d34(DAT_006fcf14, r->e0, nm, 0x40);
        LIB_100050(path, 0x40, "%s/%s/%s.jmdl", dir, nm, r->e0);
        o->l[o->n].mdl = FUN_00124574(DAT_006fef00, path, 1, o->x0); if (r->x148 != 0xbee37dae && Ne(r->x40)) LIB_100050(path, 0x40, "%s/%s/%s.jcol", dir, nm, r->e0); else LIB_100050(path, 0x40, "%s/%s/col_%s.jcol", dir, nm, nm); o->l[o->n].col = FUN_00124574(DAT_006fef00, path, 1, o->x0); if (r->x100[0] != '_') { LIB_100050(path, 0x40, "%s/%s/%s.jmot", dir, nm, r->x100);
            o->l[o->n].mot = FUN_00124574(DAT_006fef00, path, 1, o->x0); } } o->n++; }
