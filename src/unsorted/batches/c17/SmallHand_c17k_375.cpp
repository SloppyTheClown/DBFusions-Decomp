// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
extern "C" void* memset(void*, int, unsigned);
struct U;
struct Obj4C405C {
    U* v[11];
    u32 n;
    Obj4C405C();
    ~Obj4C405C();
};
struct Uh {
    char p[0xc38];
    int n;
};
struct U {
    char p[0x3000];
    Uh h;
    int Hit() const {
        return h.n;
    }
};
struct O {
    int x[2];
    U* u;
    char p[0x14];
    U* cur;
    char q[0x4ec - 0x24];
    int cmd;
    u8 on;
};
struct Tx {
    char p[0x3c];
    int sel;
};
struct Gh {
    char p[0x220];
    int a;
    char q[0x368 - 0x224];
    int b;
    char r[0x3f0 - 0x36c];
    Tx t;
};
extern "C" void StoreByte_10(void*, int);
struct Gm {
    char p[0x10];
    u8 b10;
    void Sb(int v) {
        b10 = v;
    }
    void Off() {
        StoreByte_10(this, 0);
    }
    char q[0x8000 - 0x11];
    Gh h;
};
struct B;
extern Gm* DAT_006fdc24;
extern B* DAT_006fbeec;
extern int DAT_006fe910;
extern "C" void FUN_004a7e74(O*, int);
extern "C" int FUN_003a07ac(Tx*);
extern "C" int FUN_003e7254(int*);
extern "C" void* FUN_00479a20();
extern "C" void FUN_0047a104(void*, U*);
extern "C" int FUN_00594a2c(B*);
extern "C" int FUN_005872bc(int*);
extern "C" U** FUN_0049b554(B*, U*, int*);
extern "C" void FUN_004c3d94(Obj4C405C*, U*);
extern "C" int FUN_001121f0(U*);
extern "C" bool FUN_004c3fe0(Obj4C405C*, U*, u32*);
extern "C" void FUN_0039fcfc(Tx*, U*, int, bool);
extern "C" void FUN_004ade2c(U*, int);
extern "C" void FUN_003a054c(Tx*, int);
extern "C" bool FUN_0048ac80(B*);
extern "C" void FUN_004a6e08(O*, U*);
extern "C" void FUN_004a333c(O*, int, int);
extern "C" int FUN_0039fc10(Tx*);
static inline Gm* G() {
    return DAT_006fdc24;
}
#define COL(u, v, n) Col(u, v, n)
static inline void Col(U* u, U** v, int* n) { int c = 0; U** l = FUN_0049b554(DAT_006fbeec, u, &c); int k = 0; Obj4C405C a, b, d;
    for (int i = 0; i < c; i++) { FUN_004c3d94(&a, l[i]); if (FUN_001121f0(l[i]) && !FUN_004c3fe0(&b, l[i], 0)) v[k++] = l[i]; } if (n) *n = k; }
static inline void Show(Tx* t, O* o, bool b) {
    FUN_0039fcfc(t, o->u, o->cmd, b);
}
static inline void SelU(Tx* t, O* o) {
    int s = t->sel;
    o->cmd = s;
    if (s == -1) return;
    if (s != 4) {
        FUN_003a054c(t, 1);
        FUN_004ade2c(o->u, 2);
        return;
    }
    FUN_003a054c(t, 0);
}
static inline bool Sz(bool v) {
    Gm* g = G();
    bool x = v;
    g->b10 = x;
    return x;
}

// --- 0x49FE50: battle command state update: runs the pending action, opens the command menu with the reachable targets, then maps the chosen entry to the next state
extern "C" void FUN_0049fe50(O* o) {
    if (o->u->Hit() > 0) { o->u->h.n = 0; FUN_004a7e74(o, 0x10); return; }
    if (!o->on) { if (!FUN_00594a2c(DAT_006fbeec) && FUN_005872bc(&G()->h.a) && DAT_006fe910 == 0) {
            o->on = 1; int n = 0; U* v[10]; memset(v, 0, sizeof(v)); COL(o->u, v, &n); Show(&G()->h.t, o, n > 0); FUN_004ade2c(o->u, 1); o->cmd = -1;
        }
        return; }
    if (G()->b10 && FUN_003a07ac(&G()->h.t) && FUN_003e7254(&G()->h.b)) { Sz(false); FUN_0047a104(FUN_00479a20(), o->u); }
    if (o->cmd == -1) { SelU(&G()->h.t, o); return; } Tx* t = &G()->h.t;
    if (FUN_003a07ac(t)) switch (o->cmd) {
    case 6: FUN_004a7e74(o, 0xb); return;
    case 7: FUN_004a7e74(o, 0xc); return;
    case 2: FUN_004a7e74(o, 0xe); return;
    case 3: FUN_004a7e74(o, 0x13); return;
    case 4: FUN_004a7e74(o, 0x15); return;
    case 5: FUN_004a7e74(o, 0xd); return;
    case 0: FUN_004a7e74(o, 0x1c); return;
    case 1: FUN_004a7e74(o, 0x12); return;
    case 8: FUN_004a7e74(o, 0x1d); return;
    case 9: FUN_004a7e74(o, 0x23); return;
    case 10: FUN_004a7e74(o, 0x20); return;
    case 12: if (FUN_0048ac80(DAT_006fbeec)) { o->cmd = -1; return; } U* u = o->u; o->cur = u; FUN_004a6e08(o, u); FUN_004a333c(o, 0, 0); o->cmd = FUN_0039fc10(&G()->h.t); return;
    }
}
