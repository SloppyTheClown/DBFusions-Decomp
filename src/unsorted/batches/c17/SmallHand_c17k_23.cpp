// Game functions matched by hand (batch c17o, 2026-12-22, armcc 5.04).
typedef unsigned char u8;
struct P2 {
    int x, y;
};
struct S {
    char p[0x2c];
    int a[5];
    char q[0x54];
    int v94;
    int z;
    int b[5];
};
struct O {
    int id;
    P2 a;
    P2 b;
    S* src;
    int c[5];
    int d[5];
    int v40;
    int v44;
    u8 v48, v49;
    int v4c, v50, v54, v58;
    u8 v5c, v5d;
    int v60;
    float v64;
    int v68, v6c, v70;
    u8 v74, v75, v76, v77;
    int v78;
    u8 v7c, v7d, v7e;
    int v80;
    int e[5];
};
extern "C" const P2 DAT_005e1900[];
extern "C" int DAT_006fecdc;
extern "C" O* DAT_006fced8[];
extern "C" void FUN_004340a8(O*);

// --- 0x436924: constructor-like reset of the effect state
extern "C" O* FUN_00436924(O* o, int a, S* s, int id) {
    o->v40 = a; o->v49 = 0; o->v4c = 0; o->v50 = 0; o->v54 = 0; o->v58 = 0; o->v5c = 0; o->v5d = 0; o->src = s; o->v68 = 0; o->v6c = 0; o->v48 = 1; o->v76 = 0; o->v44 = s->v94; o->v70 = 0; o->v75 = 0; o->v74 = 0;
    o->v60 = 0; o->v64 = 0; o->a = DAT_005e1900[5]; o->b = DAT_005e1900[6]; o->v77 = 0; o->v78 = 0; o->v7c = 0; o->v7d = 0; o->v7e = 0; o->id = id; o->v80 = 0;
    if (id == 0) o->id = DAT_006fecdc;
    FUN_004340a8(o);
    o->c[0] = s->a[0]; o->c[1] = s->a[1]; o->c[2] = s->a[2]; o->c[3] = s->a[3]; o->c[4] = s->a[4]; o->d[0] = s->b[0]; o->d[1] = s->b[1]; o->d[2] = s->b[2]; o->d[3] = s->b[3]; o->d[4] = s->b[4];
    o->e[0] = 0; o->e[1] = 0; o->e[2] = 0; o->e[3] = 0; o->e[4] = 0; DAT_006fced8[3] = o; return o;
}
