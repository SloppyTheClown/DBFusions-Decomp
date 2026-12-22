// armcc: 4.1
// Game functions matched by hand (batch c17u, 2026-12-22, armcc 4.1).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
struct M {
    int x0, x4, x8;
    int xc, x10, x14, x18;
    float c[4];
};
struct Tx {
    char p[0x98c];
    M* m;
};
struct Ow {
    char p[0x30];
    u16 x30;
};
struct C4 {
    u8 r, g, b, a;
};
struct F4 {
    float r, g, b, a;
};
struct O {
    int x0;
    Ow* ow;
    Tx* t;
    char p[0x81];
    u8 on;
    char q[2];
    C4 c;
    char r[0x9c];
    u32 st;
    char s[0x1c];
    int x150;
};
struct Mb {
    int x0, x4, x8, xc, x10;
    float r, g, b, a;
    void Set(const C4& c) {
        Mb* b = this;
        b->r = c.r * (1.0f / 255.0f);
        b->g = c.g * (1.0f / 255.0f);
        b->b = c.b * (1.0f / 255.0f);
        b->a = c.a * (1.0f / 255.0f);
    }
    void Set(const C4* c) {
        Mb* b = this;
        b->r = c->r * (1.0f / 255.0f);
        b->g = c->g * (1.0f / 255.0f);
        b->b = c->b * (1.0f / 255.0f);
        b->a = c->a * (1.0f / 255.0f);
    }
};
extern "C" void FUN_00139890(Tx*);
extern F4 DAT_007714cc;
static inline Mb* Bp(M* m) {
    return (Mb*)((char*)m + 8);
}
static inline void S1(Mb* b, const C4& c) {
    const C4* p = &c;
    b->r = p->r * (1.0f / 255.0f);
    b->g = p->g * (1.0f / 255.0f);
    b->b = p->b * (1.0f / 255.0f);
    b->a = p->a * (1.0f / 255.0f);
}
static inline void SetF(M* m, const F4* c) {
    m->c[0] = c->r;
    m->c[1] = c->g;
    m->c[2] = c->b;
    m->c[3] = c->a;
}

// --- 0x50EDFC: fade in/out, sets the text colour from bytes or from a constant
extern "C" void FUN_0050edfc(O* o, u8 on) {
    if (!o->ow->x30) return;
    o->on = on;
    int z = o->x150;
    if (on) {
        o->st = 0x4be2a792;
        if (z) return;
        FUN_00139890(o->t);
        if (o->x150) return;
        Mb* b = Bp(o->t->m);
        S1(b, o->c);
        o->t->m->x8 = 0;
    }
    else {
        o->st = 0xca6c2ce9;
        if (z) return;
        FUN_00139890(o->t);
        if (o->x150) return;
        SetF(o->t->m, &DAT_007714cc);
        o->t->m->x8 = 0;
    }
}
