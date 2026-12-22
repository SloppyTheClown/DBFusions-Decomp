// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;
struct R8 {
    int a, b;
};
struct V2 {
    float x, y;
    V2(float a, float b) : x(a), y(b) {
    }
};
struct O {
    int* a;
    int b;
    char p[0x20];
    s8 k;
    char q[7];
    int ids[8];
};
struct Child {
    char p[0x170];
    u8 b0 : 3;
    u8 f3 : 1;
    u8 f4 : 1;
};
struct E {
    char p[8];
    u32 b : 29;
    u32 f29 : 1;
    u32 f30 : 1;
    u32 f31 : 1;
    char q[0x14];
    int id;
    char r[0x200];
    u32 g : 30;
    u32 g30 : 1;
    u32 g31 : 1;
};
extern "C" int FUN_0059598c(int*, int, R8*);
extern "C" int FUN_003fa694(O*, char*, int);
extern "C" int FUN_0013680c(void*, char*, int, int);
extern "C" void FUN_00549570(Child*, R8*, int, const V2*, bool, bool);
extern "C" void FUN_005492b4(Child*, int, int, const V2*, bool, bool);

// --- 0x3FC4DC: bitfield flags as bools cleared by the target's flags, then path lookup and call
extern "C" void FUN_003fc4dc(O* o, E* e, Child* c) {
    if (e->id == -1) return;
    bool a = e->f30, b = e->f29;
    if (c->f3) a = false;
    if (c->f4) b = false;
    int m = 1;
    bool h = e->g31, k = e->g30;
    float x = h ? 0.99f : 0.5f, y = k ? 0.99f : 0.5f;
    if (!h) m = 3;
    else if (!k) m = 2;
    R8 r;
    if (FUN_0059598c(o->a, o->ids[e->id], &r)) {
        V2 u(x, y);
        FUN_00549570(c, &r, m, &u, a, b);
    }
    else {
        char buf[0x100];
        if (FUN_003fa694(o, buf, o->ids[e->id])) {
            int* bs = o->a;
            int q = o->b;
            int t = FUN_0013680c(bs + 4, buf, q, o->k);
            FUN_005492b4(c, t, m, &V2(x, y), a, b);
        }
    }
}
