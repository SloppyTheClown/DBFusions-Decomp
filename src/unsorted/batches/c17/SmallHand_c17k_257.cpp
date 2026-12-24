// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
struct Bonus {
    u32 kind;
    u16 value;
};
struct List {
    Bonus b[5];
    int Count() const {
        for (int i = 0; i < 5; i++) if (b[i].kind == 0) return i;
        return 5;
    }
    const Bonus& At(int i) const {
        return b[i];
    }
};
struct Skill {
    char p0[0x14];
    List l;
    const List& L() const {
        return l;
    }
};
extern "C" Skill* FUN_0059175c(u16*);
struct Stat {
    char p0[0x64];
    u16 v[0x20];
    void Clr(int i) {
        v[i] = 0;
    }
    char pa4[0xc2 - 0xa4];
    u16 ids[10];
    char pd6;
    u8 n;
    static void Ad(u16& d, int x) {
        d += x;
    }
    void Apply(const Bonus& b) {
        switch (b.kind) {
        case 0: break;
        case 1: Ad(v[25], b.value);
            break;
        case 2: Ad(v[2], b.value);
            break;
        case 3: Ad(v[3], b.value);
            break;
        case 4: break;
        case 5: Ad(v[5], b.value);
            break;
        case 6: Ad(v[26], b.value);
            break;
        }
    }
};

// --- 0x40CD84: clears the bonus table of a character and adds up the bonuses of its equipped skills by kind
extern "C" void FUN_0040cd84(Stat* o) {
    u32 i = 0;
    for (;;) {
        o->v[i] = 0;
        if (++i >= 0x20) break;
    }
    for (u32 i = 0; i < o->n; i++) {
        for (u32 j = 0; j < FUN_0059175c(&o->ids[i])->L().Count(); j++) {
            const Bonus& b = FUN_0059175c(&o->ids[i])->L().At(j);
            o->Apply(b);
        }
    }
}
struct V3 {
    int x, y, z;
};
struct Rw {
    int k;
    char p[0x98];
};
struct Tb {
    char p[0x94];
    Rw r[1];
};
struct E {
    char p[0x34];
    V3 pos;
};
struct O {
    char p[0x44];
    E* e[111];
    Tb* t;
};
struct M {
    char p[0x33a4];
    int st;
};
struct F {
    char p[0x30];
    V3 pos;
    char a[0x90b - 0x3c];
    u8 x90b;
    char b[0x968 - 0x90c];
    int x968, x96c;
    char c[0x4988 - 0x970];
    M* m;
    char d[0xc704 - 0x498c];
    u8 lk;
};
struct Q;
struct G {
    char p[0xd0c];
    int xd0c;
};
extern F* DAT_006fcdf4;
extern Q* DAT_006fceb8;
extern G* DAT_006fced8;
extern "C" void FUN_00464180(Q*, int, int, int, int);
extern "C" void FUN_00458138(G*, int, int);
extern "C" void FUN_00463c68(Q*);
extern "C" signed char FUN_0043aad4();
extern "C" void FUN_0046c0d4(F*, int);
inline void Clr(F* f) {
    f->x968 = 0;
    f->x96c = 0;
}
inline void Pos(F* f, const V3& v) {
    f->pos = v;
}
static inline int Mo(F* f) {
    u32 at = 0x4988;
    return (*(M**)(at + (u32)f))->st;
}

// --- 0x443CA0: spawns the effect of entry i and sets the camera position, locks while loading
extern "C" void FUN_00443ca0(O* o, int i) {
    int k = o->t->r[i].k;
    if (k == 0x6f629709 || !k) return;
    {
        u8 one = 1;
        DAT_006fcdf4->lk = one;
    }
    FUN_00464180(DAT_006fceb8, 0, k, 0, 0);
    F* f = DAT_006fcdf4;
    Clr(f);
    Pos(f, o->e[i]->pos);
    DAT_006fced8->xd0c = 0;
    FUN_00458138(DAT_006fced8, 0, k);
    DAT_006fcdf4->lk = 0;
    FUN_00463c68(DAT_006fceb8);
    if (FUN_0043aad4()) return;
    DAT_006fcdf4->x90b = 1;
    int s = Mo(DAT_006fcdf4);
    if (s == 0 || s == 1) return;
    FUN_0046c0d4(DAT_006fcdf4, 0);
}
