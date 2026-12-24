// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;
struct I2 {
    int x, y;
    I2(int a, int b) : x(a), y(b) {
    }
};
struct Un {
    char p0[0x28];
    int x, y, z;
    char p1[0x180 - 0x34];
    void* m180;
    int K() {
        u32 at = 0x3bd0;
        return *(int*)(at + (u32)this);
    }
};
struct Ks {
    char p[0x10];
    int k;
};
struct Nd {
    char p[8];
    Ks* s;
};
struct Sb {
    char p[0x84];
    u8 b84;
    void P0() {
        b84 = 0;
    }
    void P1() {
        b84 = 1;
    }
    void Put(u8 v) {
        b84 = v;
    }
};
struct Tc {
    char p[0x1064];
    char list[0x75bc - 0x1064];
    Sb sb;
    Sb* S() {
        return &sb;
    }
    void Clr() {
        Sb* s = &sb;
        s->b84 = 0;
    }
    void F1(int x);
    int F2(int x);
    void F3(Un* u);
};
struct Hp {
    char p[0x24];
    int m24;
};
struct Bt {
    char p[0x13d4];
    Hp* hp;
};
struct O {
    char p0[0x18];
    void* pool;
    int m1c;
    int state;
    u8 b24;
    char p1[0xb];
    void* cmd;
    s8 b34;
    void Set(int s) {
        state = s;
    }
    void* Pool() {
        return pool;
    }
};
extern "C" void* LoadWord_18(O*);
extern "C" int LoadWord_24(Hp*);
extern "C" Ks* LoadWord_08(Nd*);
extern "C" void StoreWord_180(Un*, void*);
extern void* DAT_006fbd34;
extern void* DAT_006fbf7c;
extern Tc* DAT_006fdc24;
extern Bt* DAT_006fbeec;
extern void* DAT_006fbd64;
extern "C" void FUN_004de30c(O*);
extern "C" void FUN_004dea2c(O*);
extern "C" void FUN_004de318(O*);
extern "C" bool FUN_004ddd34(O*, int);
extern "C" void FUN_004de344(O*);
extern "C" void FUN_004e1658(void*);
extern "C" void FUN_00497130(void*, int, int);
extern "C" void FUN_004a928c(void*);
extern "C" int FUN_00594318(void*);
extern "C" void FUN_004abc0c(void*);
extern "C" int FUN_004e0118(void*);
extern "C" Un* FUN_004df924(O*, int);
extern "C" int FUN_004c3d58(Un*);
extern "C" void FUN_003b2358(Sb*, int);
extern "C" int FUN_00588350(Un*, void*);
extern "C" void FUN_004f2b04(Un*, int);
extern "C" void FUN_0042f6b0(Un*);
extern "C" void FUN_0042f700(Un*, int);
extern "C" void FUN_0042e778(Un*, int, int, int, int);
extern "C" Nd* FUN_0017047c(Un*);
extern "C" void FUN_0042f640(Un*, int, int, int);
extern "C" void FUN_00592e90(Un*);
extern "C" int FUN_005919ac(Un*);
extern "C" int FUN_003b2178(Sb*, int);
extern "C" void FUN_0042f7f8(Un*, int, int);
extern "C" void FUN_0042fae8(Un*);
extern "C" int FUN_00592e1c(Un*, int);
extern "C" void FUN_004768a8(Un*, int);
extern "C" void FUN_0049109c(float, void*, const I2&, Un*);
extern "C" void FUN_00479208(Un*, int);
extern "C" void FUN_004f2a78(Un*, int);
extern "C" int FUN_00153680(Bt*, Un*);
extern "C" void FUN_003b2494(Sb*, Un*);
extern "C" void FUN_003f7fa8(void*, int, Un*);
extern "C" bool FUN_003f8390(void*);
extern "C" void FUN_003f8014(void*, Un*);
extern "C" void FUN_0048b0c4(int, int, int);
inline void Tc::F1(int x) {
    Sb* w = &sb;
    FUN_003b2358(w, x);
}
inline int Tc::F2(int x) {
    return FUN_003b2178(&sb, x);
}
inline void Tc::F3(Un* u) {
    void* w = list;
    FUN_003f8014(w, u);
}
struct Id {
    int v;
    operator int() const {
        return v;
    }
};
static inline Id Kd(Un* o) {
    u32 at = 0x3bd0;
    return *(Id*)(at + (u32)o);
}

// --- 0x4DEBA4: state machine of a menu task (place the chosen unit on the field). Needs linker_inlined.csv row `StoreWord_180,e5801180,"one-instruction callee: str r1, [r0, #0x180]; used by 0x4DEBA4"`; LoadWord_18/_24/_08 exist (add "used by 0x4DEBA4"); unused inline helpers in the text can be cut
extern "C" void FUN_004deba4(O* o) {
    FUN_004de30c(o);
    switch (o->state) {
    case 0: FUN_004dea2c(o); return;
    case 1:
        FUN_004de318(o);
        if (FUN_004ddd34(o, 0x1e)) { FUN_004de344(o); FUN_004e1658(LoadWord_18(o)); FUN_00497130(DAT_006fbd34, 3, -1); FUN_004a928c(DAT_006fbf7c); o->Set(2); }
        break;
    case 2:
        if (FUN_00594318(DAT_006fbd34)) {
            FUN_004abc0c(DAT_006fbf7c);
            if (FUN_004e0118(LoadWord_18(o))) {
                int x; x = FUN_004c3d58(FUN_004df924(o, 0)); Sb* w = &DAT_006fdc24->sb; FUN_003b2358(w, x);
                Sb& s = DAT_006fdc24->sb; s.Put(1);
                o->Set(3);
            }
        }
        break;
    case 3: {
            Un* u = FUN_004df924(o, 0);
            int r = FUN_00588350(u, o->cmd); Id k = Kd(u); FUN_004f2b04(u, 1);
            FUN_0042f6b0(u); FUN_0042f700(u, k);
            Hp* hp = DAT_006fbeec->hp;
            if (r) { int h = LoadWord_24(hp); FUN_0042e778(u, r, h, k, -1); }
            else { int h = LoadWord_24(hp); FUN_0042e778(u, LoadWord_08(FUN_0017047c(u))->k, h, k, -1); }
            StoreWord_180(u, o->cmd);
            FUN_0042f640(u, 1, 0, k);
            FUN_00592e90(u);
            o->Set(4);
            break; }
    case 4: {
            Un* u = FUN_004df924(o, 0);
            if (FUN_005919ac(u)) { int x = FUN_004c3d58(u); Sb* w = DAT_006fdc24->S(); if (!FUN_003b2178(w, x)) o->Set(5); }
            break; }
    case 5: {
            Un* u = FUN_004df924(o, 0);
            FUN_0042f7f8(u, 0, o->b34);
            FUN_0042fae8(u);
            if (FUN_00592e1c(u, 1)) { FUN_004768a8(u, 1); FUN_0049109c(5.0f, DAT_006fbd64, I2(u->x, u->z), u); }
            else FUN_004768a8(u, 0);
            FUN_00479208(u, 4); FUN_004f2a78(u, 1);
            int r = FUN_00153680(DAT_006fbeec, u);
            if (r >= 0) { FUN_003b2494(&DAT_006fdc24->sb, u); FUN_003f7fa8(DAT_006fdc24->list, r, u); }
            o->Set(6);
            break; }
    case 6: if (FUN_003f8390(DAT_006fdc24->list)) o->Set(7); return;
    case 7: {
            Un* u = FUN_004df924(o, 0);
            void* w = DAT_006fdc24->list; FUN_003f8014(w, u);
            DAT_006fdc24->S()->Put(0);
            FUN_0048b0c4(1, 0x1e, 2); FUN_0048b0c4(0, 0x1e, 2);
            o->Set(8);
            break; }
    case 8: o->b24 = 2; o->Set(9); break;
    case 9: o->b24 = 3; o->Set(0); break;
    }
}
