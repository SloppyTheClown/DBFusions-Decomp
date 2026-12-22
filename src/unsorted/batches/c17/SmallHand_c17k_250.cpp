// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned short u16;
struct E {
    char p[0x140];
    u16 h140;
};
struct Ac {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual int v25(E*);
    virtual void v26();
    virtual void v27();
    virtual void v28(E*);
    char p[0x26c - 4];
    float x, y, z;
};
struct O {
    char p[0x24];
    int n;
    Ac* a[12];
    char s58[4];
};
extern void* DAT_006fbeec;
extern "C" int FUN_0049b504(void*);
extern "C" E* FUN_0049b3cc(void*, int);
extern "C" int FUN_0048d890(E*);
extern "C" int FUN_004eb3cc(void*, Ac*, Ac*);
extern "C" void FUN_004eb6c8(void*, Ac*, Ac*);
static inline bool Zr(Ac* a) {
    return a->x == 0.0f && a->y == 0.0f && a->z == 0.0f;
}
static inline bool Lk(E* e) {
    return FUN_0048d890(e) != 0;
}
static inline E* Gt(void* g, int i) {
    return FUN_0049b3cc(g, i);
}
static inline int Ct(void* g) {
    return FUN_0049b504(g);
}
static inline bool Tc(O* o, int i, int j) {
    return FUN_004eb3cc(o->s58, o->a[i], o->a[j]) != 0;
}

// --- 0x4E9F7C: event targets: runs handler v25/v28 of up to 12 actors on each pending event, then pairs up the actors that touch (FUN_004eb3cc) and separates them (FUN_004eb6c8); returns 1 when anything happened
extern "C" int FUN_004e9f7c(O* o) { int r = 0;
    void* g = DAT_006fbeec; for (int i = 0; i < Ct(g); i++) { E* e = Gt(g, i); if (!e || e->h140) continue; for (int j = 0; j < o->n; j++) { if (!o->a[j]) continue; if (Zr(o->a[j]) && !Lk(e)) continue; if (o->a[j]->v25(e)) { o->a[j]->v28(e);
                r = 1; } } }
    for (int i = 0; i < o->n; i++) { if (!o->a[i]) continue; for (int j = i + 1; j < o->n; j++) if (o->a[i] && o->a[j]) { if (Tc(o, i, j)) { FUN_004eb6c8(o->s58, o->a[i], o->a[j]);
                r = 1; } } } return r; }
