// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
#define AT(t, p, o) (*(t*)((char*)(p) + (o)))
struct O;
struct Mv {
    int p0, p4, p8, pc, p10, p14, p18;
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
    case 1: FUN_003f2948(o, m->z, 1);
        break;
    case 2: FUN_003f2b68(o, m->y, n, m->x);
        break;
    }
}
struct O {
    char p[0x24];
    Mv* a;
    char q[0x4440];
    u8 on;
};
static inline u8 Ix(int o, const int& i) {
    return ((u8*)i)[o];
}

// --- 0x3C5288: Run(o, m, const int& n) switch inlined twice; flag at 0x4468 read as ((u8*)i)[o] in an inline taking const int& i
extern "C" void FUN_003c5288(O* o) {
    FUN_003f4580(o);
    switch (AT(u8, o, 0x4504)) {
    case 0: if (Ix((int)o, 0x4468)) {
            Run(o, o->a, 1);
        }
        else {
            FUN_003f2a54(o, 0x1438fc72, (char*)o + 0x44e4, true);
            AT(u8, o, 0x4504) = 1;
        }
        break;
    case 1: Run(o, o->a, 1);
        break;
    }
}
