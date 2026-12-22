// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
extern const char DAT_0038aeb4[];
#define K0 DAT_0038aeb4
struct W {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void Show(bool);
    char p[0x16c];
    u8 b0 : 1, br : 7;
    char q[0x404 - 0x171];
    u32 f404, f408;
    bool Lt(u32 n) {
        return n > f404 * f408;
    }
    u32 Sz() {
        return f404 * f408;
    }
};
struct R {
    W* w;
    u8 on;
};
struct O {
    char p[0xc];
    int c[7];
    int f28;
    char q[0x6fc - 0x2c];
    u32 f6fc;
    char r[0x30];
    int f730, f734;
    u8 b738, b739;
    char m73a[6];
    u8 st;
    W* f744;
    int f748;
    W* f74c;
    R x[2];
    char nm[4];
    void Upd();
    const char* Nm() {
        return f748 == 0 ? K0 : nm;
    }
};
extern const char DAT_0038aeb4[];
extern "C" void FUN_00381cc0(int*);
extern "C" bool FUN_001258e0(W*, int, int);
extern "C" void FUN_0038216c(int*, int, int, int, char*);
extern "C" void FUN_001257f4(W*, int, int);
extern "C" void FUN_0013cbe0(int, const char*, int, int);
extern "C" void FUN_003a6e04(O*);
extern "C" void FUN_0013cf90(W*, int);
static inline void Sh(W* w, bool v) {
    w->Show(v);
}
inline void O::Upd() {
    for (u32 i = 0; i < 2; i++) {
        if (x[i].on && FUN_001258e0(x[i].w, 1, 1)) {
            x[i].on = 0;
            FUN_0013cf90(x[i].w, 0);
        }
    }
}

// --- 0x3A72D8: record panel update: state 0/1/2, picks the default or own name text, shows the new-record mark, ends the two pop-ups
extern "C" void FUN_003a72d8(O* o) {
    FUN_00381cc0(o->c);
    switch (o->st) {
    case 1: if (!o->f744->b0 || FUN_001258e0(o->f744, 1, 1)) {
            FUN_0038216c(o->c, o->f730, o->b739, o->f734, o->m73a);
            if (o->f6fc) FUN_001257f4(o->f744, 0xc, 0);
            {
                bool q = o->f748 == 0;
                int h = o->f28;
                FUN_0013cbe0(h, q ? K0 : o->nm, 1, 0);
            }
            {
                W* t = o->f744;
                u32 x = o->f6fc;
                u32 n = t->f404 * t->f408;
                Sh(o->f74c, x > n);
            }
            o->st = 2;
        }
        break;
    case 2: if (FUN_001258e0(o->f744, 1, 1)) o->st = 0;
        break;
    case 0: FUN_003a6e04(o);
        break;
    }
    o->Upd();
}
