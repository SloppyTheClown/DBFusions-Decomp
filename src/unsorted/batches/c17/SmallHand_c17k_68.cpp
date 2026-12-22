// Game functions matched by hand (batch c17t, 2026-12-22, armcc 5.04).
struct S {
    char p[0xd38];
    float* cur;
    float own[7];
    float st, a, b, c, d;
};

// --- 0x4EC7FC: scales a strength value into four capped weights and points the object at them
extern "C" void FUN_004ec7fc(S* o, float s) {
    o->a = s * 0.05f;
    o->b = s * 0.2f;
    o->c = s * 0.05f;
    o->d = s * 0.8f;
    if (o->a > 1.0f) o->a = 1.0f;
    if (o->b > 1.0f) o->b = 1.0f;
    if (o->c > 1.0f) o->c = 1.0f;
    if (o->d > 1.0f) o->d = 1.0f;
    o->st = 0.025f;
    o->cur = o->own;
}
typedef unsigned int u32;
struct E {
    char p[0x64];
    int id;
    char p1[0x1b0 - 0x68];
    char nm[8];
};
struct O {
    char p[0xd78];
    int cur;
};
extern "C" int FUN_00303144(const void*, const void*);
extern "C" void FUN_003f2b68(void*, u32, int, int);
extern "C" void FUN_00376780(void*, int);

// --- 0x3A0DE0: handles the "back" and "char" buttons of a character menu
extern "C" int FUN_003a0de0(O* o, E* e, int k) {
    switch (k) {
    case 0:
        if (FUN_00303144(e->nm, "back") == 0) {
            FUN_003f2b68(o, 0xd12d3f7e, 2, 0);
            __nop();
            __nop();
        }
        break;
    case 2:
        if (FUN_00303144(e->nm, "char") == 0) {
            int id = e->id;
            if (o->cur != id) {
                o->cur = id;
                FUN_00376780(o, id);
            }
        }
        break;
    }
    return 1;
}
