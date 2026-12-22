// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
struct O;
struct Mv {
    int p0, p4;
    u8 k;
    int x, y, z;
};
extern "C" void FUN_003f4580(O*);
extern "C" void FUN_003f2b68(O*, int, int, int);
extern "C" void FUN_003f2a54(O*, u32, void*, bool);
extern "C" void FUN_003f2fc4(O*);
extern "C" void FUN_003f2948(O*, int, int);
static inline void Run(O* o, Mv* m, const int& n) {
    switch (m->k) {
    case 0: FUN_003f2fc4(o);
        break;
    case 1: FUN_003f2948(o, m->z, (bool)n);
        break;
    case 2: FUN_003f2b68(o, m->y, n, m->x);
        break;
    }
}
struct A {
    char p[0x88];
    Mv m;
};
struct Ev {
    int m0;
    u8 b;
    int x, y, z;
    void R() {
        b = 0;
        y = 0;
        x = 0;
        z = -1;
    }
};
struct O {
    char p[0x24];
    A* a;
    char q[0x4594];
    u8 st;
    char r[3];
    Ev e;
    u8 f;
};

// --- 0x3E3614: Run(o, m, const int& n) menu-move switch as in 38a00c, not in tail position; event reset b,y,x,z
extern "C" void FUN_003e3614(O* o) {
    FUN_003f4580(o);
    switch (o->st) {
    case 1: {
            o->e.R();
            o->f = 1;
            FUN_003f2a54(o, 0xb167ff2c, &o->e, 1);
            o->st = 2;
            break;
        }
    case 2: {
            A* a = o->a;
            Mv* m = &a->m;
            Run(o, m, 1);
        }
        o->st = 2;
        break;
    }
}
