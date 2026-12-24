// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
struct T {
    u8 a, b, c, d;
};
struct P3 {
    T a, b, c;
};
struct P4 {
    T a, b, c, d;
};
struct P6 {
    T a, b, c, d, e, f;
};
struct S94 {
    int w[0x25];
};
struct S44 {
    int w[0x11];
};
struct S22c {
    int w[0x8b];
};
struct O {
    u8 p0[0x206b];
    u8 fl[9];
    P4 x74;
    S44 x84;
    int xc8[2];
    P4 xd0;
    P3 xe0[2];
    int xf8[2];
    S94 s100[2];
    P3 x228;
    S22c x234[2];
    P4 x68c[2];
    int x6ac;
    P4 x6b0[2];
    P6 x6d0[2];
};
extern "C" int FUN_00555630();
extern "C" int FUN_00119208(u8);
extern "C" void FUN_00555478(int, int, int, int);
extern "C" void FUN_00158f18(void*, const void*);

// --- 0x503854: battle sync packet store: per-id copy of the received block into the object
extern "C" void FUN_00503854(O* o, u32 id, u8 who, const void* src) {
    if (id < 0xe) {
        u8 n = id >> 1;
        if (id & 1) { o->fl[n] |= 4; return; }
        o->fl[n] |= 1 << who;
        if (!FUN_00555630()) return;
        bool all = true;
        for (u32 i = 0; i < 2; i++) { if (FUN_00119208(i) && !(o->fl[n] & (1 << i))) all = false; }
        if (!all) return;
        o->fl[n] |= 4;
        FUN_00555478(0xff, id + 1, 0, 0);
        return;
    }
    switch (id) {
    case 15: if (who < 2) memcpy(&o->s100[who], src, sizeof(S94)); break;
    case 16: if (who < 2) { const P3* s = (const P3*)src; o->x228.a = s->a; o->x228.b = s->b; o->x228.c = s->c; } break;
    case 17: if (who < 2) memcpy(&o->x234[who], src, sizeof(S22c)); break;
    case 18: if (who < 2) { const P4* s = (const P4*)src; o->x74.a = s->a; o->x74.b = s->b; o->x74.c = s->c; o->x74.d = s->d; } break;
    case 19: if (who < 2) { const P4* s = (const P4*)src; o->x68c[who].a = s->a; o->x68c[who].b = s->b; o->x68c[who].c = s->c; o->x68c[who].d = s->d; } break;
    case 20: if (who < 2) memcpy(&o->x84, src, sizeof(S44)); break;
    case 21: if (who < 2) FUN_00158f18(o->xc8, src); break;
    case 22: if (who < 2) { const P4* s = (const P4*)src; o->xd0.a = s->a; o->xd0.b = s->b; o->xd0.c = s->c; o->xd0.d = s->d; } break;
    case 23: if (who < 2) { const P3* s = (const P3*)src; o->xe0[who] = *s; }  break;
    case 24: if (who < 2) FUN_00158f18(o->xf8, src); break;
    case 25: if (who < 2) { const P4* s = (const P4*)src; o->x6b0[who].a = s->a; o->x6b0[who].b = s->b; o->x6b0[who].c = s->c; o->x6b0[who].d = s->d; } break;
    case 26: if (who < 2) { const P6* s = (const P6*)src; o->x6d0[who].a = s->a; o->x6d0[who].b = s->b; o->x6d0[who].c = s->c; o->x6d0[who].d = s->d; o->x6d0[who].e = s->e; o->x6d0[who].f = s->f; } break;
    }
}
