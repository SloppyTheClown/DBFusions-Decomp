// Game functions matched by hand (batch c17o, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
#define AT(t, p, o) (*(t*)((char*)(p) + (o)))
struct W;
struct WV {
    void* d[14];
    void (*f38)(W*, int);
};
struct W {
    WV* vt;
};
struct It {
    int p[3];
    int on;
    int q[14];
    char* pic;
    int r[4];
    int id;
    int t[3];
};
struct O {
    char p[0x24];
    It it[16];
    char q[0x14];
    W* a;
    u8 st;
    char r[7];
    int xc, x10;
};
extern "C" bool FUN_001258e0(W*, int, int);
extern "C" void FUN_001257f4(W*, int, int);
extern "C" void FUN_0037fd18(It*);
extern "C" int FUN_00100050(char*, int, const char*, ...);
extern "C" const char DAT_0037f068[];
struct S {
    W* a;
    u8 st;
    char r[7];
    int xc, x10;
    bool Done() {
        return FUN_001258e0(a, 1, 1);
    }
};
static inline void Step(S* s) {
    if (s->a == 0) return;
    switch (s->st) {
    case 0: case 1: case 3: break;
    case 2: case 6: if (s->Done()) { FUN_001257f4(s->a, s->x10, 0); s->st = 3; } break;
    case 4: if (s->Done()) { s->a->vt->f38(s->a, 0); s->st = 1; } break;
    case 5: if (s->Done()) { FUN_001257f4(s->a, s->xc, 0); s->st = 4; } break;
    }
}
static inline void Pic2(It* t, int k) {
    if (k != 0 && k != 0x44c && k != 1 && k != 0x455 && AT(int, t->pic, 0x1b8) != 0) {
        char b[0x40];
        FUN_00100050(b, 0x40, DAT_0037f068, k);
    }
}

// --- 0x381CC0: steps two parts and 16 items
extern "C" void FUN_00381cc0(O* o) {
    Step((S*)&o->a);
    for (u32 i = 0; i < 16; i++) { FUN_0037fd18(&o->it[i]); It* t = &o->it[i]; if (o->it[i].on != 0) Pic2(t, t->id); }
}
