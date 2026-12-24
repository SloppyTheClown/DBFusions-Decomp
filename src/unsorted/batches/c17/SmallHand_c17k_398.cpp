// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
struct E {
    int id;
    int a[2];
    u8 kind;
    int f10;
    int z[2];
    u8 off;
    int r[45];
};
struct T {
    int nA;
    E a[400];
    int nB;
    E b[400];
    char p[0x2969c - 0x14b48 - 400 * 212];
    int cur;
};
struct O {
    char p[0x24];
    T* t;
};
struct R {
    u32 h;
    int v;
    u8 x8, x9, xa, xb;
};

// --- 0x383C18
extern "C" int FUN_00383c18(O* o, R* r, int i, int mode) { __memory_changed();
    T* const& t = o->t;
    int* q = (int*)t + i * 53;
    E* e; if (mode != 1) { r->x8 = 1;
        e = (E*)((char*)q + 0x14b48); if (o->t->cur == e->id) r->x9 = 1; else r->x9 = 0; } else { r->x8 = 0;
        r->x9 = 0;
        e = (E*)((char*)q + 4); } if (!e) { bool rv = 0; return rv; } r->v = e->f10; if (e->kind == 0) { r->h = 0x27d281cc;
        r->xa = 1; } else { r->h = 0x19ae599f;
        r->xa = 0; } r->xb = !e->off; return 1; }
