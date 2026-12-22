// armcc: 4.1
// Game functions matched by hand (batch c17t, 2026-12-22, armcc 4.1).
typedef unsigned int u32;
typedef unsigned char u8;
struct Nd {
    char p[0x64];
    int x64;
};
struct Wn {
    char p[8];
    Nd* n;
};
struct M {
    char p[0x94];
    Wn* w;
    char p1[0xce0 - 0x98];
    int sel;
};
struct O {
    int x0;
    M* m;
    char p[0xc];
    u8 on;
};
struct E {
    char p[0x16c];
    int x16c;
    char p1[0x60];
    int id;
};
extern const int DAT_005e38c8[];
struct Tb {
    int a[5];
    int k[3];
};
extern const Tb DAT_005e38a0;
extern "C" void FUN_0035f2b8(Wn*, int);
extern "C" void* FUN_0013cc5c(Nd*, int, int);
extern "C" void FUN_0013cf90(void*, int);
static inline int Nb(int b) {
    __nop();
    return b;
}
static inline void Vis(void* n, int b) {
    FUN_0013cf90(n, Nb(b));
}
static inline void Rst(M* m) {
    FUN_0035f2b8(m->w, 0);
    Nd* n = m->w->n;
    for (u32 j = 0; j < 3; j++) Vis(FUN_0013cc5c(n, DAT_005e38a0.k[j], n->x64), 1);
}
static inline void Sel(O* o, int v) {
    M* m = o->m;
    m->sel = v;
    o->on = 1;
    Rst(o->m);
}
static inline int Fi(int id) {
    for (u32 i = 0; i < 3; i++) if (DAT_005e38c8[i] == id) return 1;
    return 0;
}

// --- 0x3A7CD4: selects an entry on the menu when its id is one of three known buttons, then refreshes the list
extern "C" int FUN_003a7cd4(O* o, E* e) {
    if (Fi(e->id)) Sel(o, e->x16c);
    return 1;
}
