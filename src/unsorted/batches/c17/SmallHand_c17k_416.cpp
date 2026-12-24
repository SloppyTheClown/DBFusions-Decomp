// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
struct Q {
    char p[0x40];
    u32 id;
    char p1[0x104];
    u32 kind;
};
struct R {
    char p[0x15d];
    u8 x15d;
};
struct P {
    char p[0x144];
    u16 x144;
    char p1[0x62];
    Q* q;
    char p2[0x38];
    u32 key[4];
    u8 fl[4];
};
struct E {
    P* p;
    int a, b;
};
struct O {
    char p0[0x4f];
    u8 x4f;
    char p1[0x25c];
    u32 n;
    char p2[0xcb0 - 0x2b0];
    E e[138];
    char p3[0x1330 - 0xcb0 - 138 * 12];
    u8 on[64];
};
extern char DAT_0077271c[];
extern "C" void FUN_004f28cc(P*);
extern "C" R* FUN_0055ece4(void*, u32);
extern "C" void FUN_004f2748(P*);
static inline bool B1(R* v) {
    return v != 0;
}
static inline bool Is(P* const& p) {
    return (p && p->q && p->q->kind == 0xbee37dae && p->q->id == 0x344b56a7) ? 1 : 0;
}
static inline void Sf(O* o, u8 v) {
    o->x4f = v;
}
static inline u8& On(O* o, u32 i) {
    return o->on[i];
}
static inline void Part0_45077c(O* o, int& on) {
    if (on) {
        Sf(o, 0);
        for (u32 i = 0; i < o->n; i++) {
            if (On(o, i)) {
                if (Is(o->e[i].p)) {
                    FUN_004f28cc(o->e[i].p);
                    P* p = o->e[i].p; __schedule_barrier();
                    for (u32 j = 0; j < 4; j++) {
                        if (p->key[j]) { R* const& r = FUN_0055ece4(DAT_0077271c, p->key[j]); if (B1(r)) { if (p->fl[j]) r->x15d = 1; } }
                        p->fl[j] = 0;
                    }
                }
            }
            On(o, i) = 0;
        }
    } else {
        Sf(o, 1);
        for (u32 i = 0; i < o->n; i++) {
            o->on[i] = 0;
            if (Is(o->e[i].p)) {
                o->on[i] = o->e[i].p->x144 == 0;
                FUN_004f2748(o->e[i].p);
                P* p = o->e[i].p;
                for (u32 j = 0; j < 4; j++) {
                    p->fl[j] = 0;
                    if (p->key[j]) { R* r = FUN_0055ece4(DAT_0077271c, p->key[j]); if (B1(r)) { p->fl[j] = r->x15d;
                            r->x15d = 0; } }
                }
            }
        }
    }
}

// --- 0x45077C
extern "C" void FUN_0045077c(O* o, int on) {
    Part0_45077c(o, on);
}
