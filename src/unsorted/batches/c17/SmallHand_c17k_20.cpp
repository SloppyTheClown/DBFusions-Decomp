// Game functions matched by hand (batch c17o, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
struct A {
    int x;
};
struct B {
    char p[0x1524];
    u8 mode;
};
struct O {
    char p[0x2068];
    u8 flag;
    char q[0x3130 - 0x2069];
    B b;
    char r[0x4710 - 0x3130 - 0x1525];
    int s;
    A a;
};
extern "C" bool FUN_00555fe4();
extern "C" bool FUN_005057b0(A*);
extern "C" void FUN_0050571c(A*);
extern "C" void FUN_00505588(A*, int*, int*, u32);
extern "C" void FUN_005074c0(B*, int*, int*, u32);
struct T24 {
    int v[9];
};
extern "C" void FUN_00556650(T24*);
extern "C" void FUN_00507d88(B*, T24*);
extern "C" void FUN_00508134(B*);
extern "C" bool Const1_Call(A*);

// --- 0x5043A0: step of the result counter
extern "C" bool FUN_005043a0(O* o) {
    u8 k = o->flag; if (k == 0) k = FUN_00555fe4(); int z = 0; A* a = &o->a;
    if (k) { if (o->s == 2 && !FUN_005057b0(a)) return false; o->s = z; }
    B* b = &o->b;
    switch (o->s) {
    case 0: break;
    case 1: FUN_0050571c(a); o->s++; break;
    case 2: { if (!FUN_005057b0(a)) break; if (Const1_Call(a)) { int ids[3]; int vals[3]; FUN_00505588(a, ids, vals, 3); FUN_005074c0(b, ids, vals, 3); o->s++; break; } }
    case 5: o->s = z; break;
    case 3: { T24 t; FUN_00556650(&t); FUN_00507d88(b, &t); o->s++; break; }
    case 4: FUN_00508134(b); if (o->b.mode == 1) break; if (o->b.mode == 3) { o->s++; break; } o->s = z; break;
    }
    if (o->s != 0) return false; return true;
}
