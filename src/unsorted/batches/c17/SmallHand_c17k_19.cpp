// Game functions matched by hand (batch c17o, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
#define AT(t, p, o) (*(t*)((char*)(p) + (o)))
extern "C" char* FUN_0013cc5c(char* n, u32 hash, int key);
struct It {
    int a;
    char* b;
    int c;
    char p[0x1a];
    bool have[10];
};
struct M {
    char p[0x810];
    u8 side, kind;
    char q[0xa];
    It** items;
    char r[0x30];
    int need[5];
};
struct O {
    char p[0x4000];
    M m;
};
struct N {
    char p[0x214];
    u8 on : 1;
    u8 rest : 7;
    void On(bool b) {
        on = b;
    }
};
extern "C" char* FUN_0041ece8();
extern "C" char* FUN_0058cf8c(char*);
extern "C" int FUN_00590c34(char*, int);
extern "C" void FUN_003eafac(char*, int, int, int);
extern "C" u16 FUN_0058b13c(It*, u32);
static inline int Slot(O* o) {
    int r = 0;
    switch (o->m.kind) { case 0: r = 1; break; case 1: r = 0; break; case 2: r = 3; break; case 3: r = 2; break; case 4: r = 4; break; }
    if (o->m.kind != 4 && o->m.side == 1) r += 5;
    return r;
}
static inline bool Can(O* o, int i) {
    for (u32 k = 0; k < 5; k++) { int x = FUN_0058b13c(o->m.items[i], k); if (o->m.need[k] < x) return false; }
    if (o->m.items[i]->have[Slot(o)]) return true; return false;
}
static inline char* Find(char* n, u32 h) {
    return FUN_0013cc5c(n, h, AT(int, n, 0x64));
}

// --- 0x3C6FEC: fills one list row and its on flag
extern "C" void FUN_003c6fec(O* o, int i, char* n) {
    char* r = FUN_0058cf8c(FUN_0041ece8()); FUN_003eafac(n, o->m.items[i]->c, FUN_00590c34(r, o->m.items[i]->a), 0);
    char* q = Find(n, 0x16dd9ce5); if (q) { N* c = (N*)q; c->on = Can(o, i); }
}
