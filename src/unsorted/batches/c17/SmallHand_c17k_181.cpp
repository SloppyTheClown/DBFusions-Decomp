// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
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
    virtual void Show(int);
    char p[0x1a5];
    u8 b1a9;
    char q[0x6a];
    u8 b0 : 1, br : 7;
};
struct It {
    char p[0x10];
    W* w;
    char q[0x58];
};
struct O {
    char p[0x88];
    int f88;
    int f8c;
    char q[0x640];
    It it[5];
    W* ex;
    int f8f0;
};
extern const int DAT_005e3270[];
extern "C" W* FUN_003f2f10(O*, u32);
extern "C" void FUN_003ea800(W*, const int*, int, int);
extern "C" int FUN_0058ffc4(int, int);
extern "C" void FUN_003b00b8(int*, W*, int, int, int, int, int, int, int, int);
extern "C" void FUN_003ae860(int*, int, int, int, int);
extern "C" void FUN_0037fa3c(It*, W*, int, int, int, int);
extern "C" void FUN_0037ec08(It*, int, int, int, int);
extern "C" W* FUN_0054f254(W*, const char*, int);
static inline void S1(O* const& o, W* const& b, u32 i, int f) { FUN_0037fa3c(&o->it[i], b, 0, 4, o->f88, i);
    FUN_0037ec08(&o->it[i], FUN_0058ffc4(o->f88, i), 2, 0, 0);
    W* w = o->it[i].w;
    w->b0 = 0; if (i == 0) w->b1a9 = f; }

// --- 0x3DC460: builds the panel: finds its two parent widgets, creates the title number and the five item slots, and hides the extra icon when there is no value
extern "C" void FUN_003dc460(O* o) { W* a = FUN_003f2f10(o, 0x1ed91fca);
    W* b = FUN_003f2f10(o, 0x895f72a4);
    FUN_003ea800(a, DAT_005e3270, 4, 0);
    o->f8f0 = FUN_0058ffc4(o->f88, 0);
    FUN_003b00b8(&o->f8c, a, o->f88, 0, 0, 0, 0, 0, 0, 0);
    FUN_003ae860(&o->f8c, o->f8f0, 0, 0, 1); for (u32 i = 0; i < 5; i++) {S1(o, b, i, 4); } o->ex = FUN_0054f254(b, "short_ex01", -1); if (!o->f8f0) { o->ex->Show(0);
        o->ex->b0 = 0; } }
