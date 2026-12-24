// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
struct E {
    int on;
    int w[130];
};
struct T {
    int n;
    E e[1];
};
struct P {
    void* x;
    int id;
};
struct O;
extern "C" void FUN_00440f20(void*);
extern "C" void FUN_004412bc(void*);
extern "C" void FUN_00441fb4(void*);
extern "C" void FUN_00465c30(O*, int);
extern "C" void FUN_004654a8(O*, int);
extern "C" void FUN_0038fe08(void*, bool, int, int);
struct G {
    char p[0xc3d];
    u8 c3d;
    bool SetR(bool v) {
        bool r = v;
        c3d = r;
        return r;
    }
};
extern G* DAT_006fd724;
extern void* DAT_006fde94;
struct O { char p[8]; T* t; int xc; int a, b; char q[0x50 - 0x18]; int i50; char r[0xd]; u8 b61; char s[6]; int i68; char u[0x14]; u8 b80; char v[3]; int i84; int i88; u8 b8c; char w[0x160 - 0x8d]; P* ls[10]; char y[0x8f0 - 0x188]; u8 b8f0;
    void L1(int k) { for (u32 i = 0; i < 10; i++) { P* p = ls[i]; if (!p) break; if (k < 0 || p->id == k) { if (p->x) { FUN_00440f20(p->x); FUN_004412bc(ls[i]->x); } } } } void L2(int k) { for (u32 i = 0; i < 10; i++) { P* p = ls[i]; if (!p) break; if (k < 0 || p->id == k) { if (p->x) { FUN_00441fb4(p->x); } } } }
    void Zero(int n) { b80 = n; i68 = n; b61 = n; i50 = n; b8c = n; i84 = n; FUN_004654a8(this, n); } };
static inline void L1(O* o, int k) {
    for (u32 i = 0; i < 10; i++) {
        P* p = o->ls[i];
        if (!p) break;
        if (k < 0 || p->id == k) {
            if (p->x) {
                FUN_00440f20(p->x);
                FUN_004412bc(o->ls[i]->x);
            }
        }
    }
}
static inline void L1(int k, O* o) {
    for (u32 i = 0; i < 10; i++) {
        P* p = o->ls[i];
        if (!p) break;
        if (k < 0 || p->id == k) {
            if (p->x) {
                FUN_00440f20(p->x);
                FUN_004412bc(o->ls[i]->x);
            }
        }
    }
}

// --- 0x468C60: closes a list page: works out the current entry and whether it is in use, ends and frees the matching ones of the ten parts, clears the state fields and starts the closing when needed
extern "C" void FUN_00468c60(O* o) {
    int f = 0;
    int k = o->a;
    if (o->a < 0) k = o->b;
    if (k >= 0) {
        if (o->t->e[k].on) f = 1;
    }
    L1(k, o);
    o->L2(k);
    FUN_00465c30(o, k);
    o->b80 = 0;
    o->i68 = 0;
    o->b61 = 0;
    o->i50 = 0;
    o->b8c = 0;
    o->i84 = 0;
    FUN_004654a8(o, 0);
    o->b8f0 = 0;
    if (DAT_006fd724) DAT_006fd724->SetR(false);
    void* q = DAT_006fde94;
    if (q && f) FUN_0038fe08(q, 1, 1, 0);
}
