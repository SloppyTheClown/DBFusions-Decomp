// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <stdio.h>
typedef unsigned int u32;
typedef unsigned char u8;
extern "C" const u32 DAT_005e0408[][6];
struct Bits {
    u32 v;
    Bits(u32 x) : v(x) {
    }
    bool Any(Bits b) const {
        return (v & b.v) != 0;
    }
};
struct Rec {
    int f0;
    char name[0x10];
    u8 has;
};
struct M {
    char p[0x1f0];
    u8 fl;
    char q[0x30c - 0x1f1];
};
struct S {
    u8 kind;
    int row, col;
    u32 idx;
    int lo, hi, id, fix;
    char p[0x190 - 0x20];
    bool b190, done, none;
    char q[0x228 - 0x194];
};
struct O {
    char p0[0x2b8];
    u8 f2b8;
    char p1[0x3e8 - 0x2b9];
    u32 n;
    int x3ec;
    M m[20];
    char p2[0x42c0 - 0x40e0];
    int md[20];
    int h[20];
    int id[20];
    int w[20];
    bool on[20];
    Rec* rec[20];
    char p3[0x4490 - 0x4464];
    S s[27];
    char p4[0x80d8 - 0x4490 - 27 * 0x228];
    u32 ns;
};
extern "C" void FUN_004958fc(O*);
extern "C" bool FUN_001188b0(void*, int);
extern "C" int FUN_001245ac(void*, int, int);
extern "C" void FUN_0051e030(M*, int, int);
extern "C" void FUN_004f7794(char*, char*, int);
extern "C" void FUN_0013c3f8(void*, int, const char*);
extern "C" int FUN_00156264(void*, u32);
extern "C" u32 FUN_005957a0(M*);
extern "C" int FUN_005957b0(M*, int);
extern "C" u32 FUN_005957c0(M*, int);
extern "C" u8 FUN_00595784(M*, int);
extern "C" void* DAT_006fef00;
extern "C" void* DAT_006fef08;

// --- 0x496D6C: loads the voice sets of the up to 20 entries of a battle voice list (sound bank by name, slot number) and gives each of its parts the first and last usable line of its kind
extern "C" void FUN_00496d6c(O* o) {
    FUN_004958fc(o);
    for (u32 i = 0; i < o->n; i++) {
        if (o->md[i]) {
            if (!FUN_001188b0(DAT_006fef00, o->md[i])) return;
            if (o->h[i] && !FUN_001188b0(DAT_006fef00, o->h[i])) return;
            if (!(o->m[i].fl & 0x10)) {
                FUN_0051e030(&o->m[i], o->f2b8, FUN_001245ac(DAT_006fef00, o->md[i], 0));
                if (o->h[i]) {
                    Rec* r = o->rec[i];
                    if (r->has) { char a[0x40];
                        char b[0x40];
                        snprintf(a, 0x40, "sound/spc/%s.awb", r->name);
                        FUN_004f7794(a, b, 0x40);
                        FUN_0013c3f8(DAT_006fef00, o->h[i], b); }
                    else FUN_0013c3f8(DAT_006fef00, o->h[i], 0);
                    for (u32 k = 0; k < 0x20; k++) if (o->w[i] == FUN_00156264(DAT_006fef08, k)) { o->id[i] = k; break; }
                }
            }
            for (u32 j = 0; j < o->ns; j++) {
                if (o->s[j].idx == i && !o->s[j].done) {
                    M* m = &o->m[i];
                    if (o->s[j].kind == 5 || o->s[j].kind == 4) o->s[j].hi = o->s[j].lo = o->s[j].id = o->s[j].fix;
                    else if (o->s[j].kind != 0 && o->s[j].kind != 7) {
                        int lo = 0x7fffffff;
                        int hi = -1;
                        int id = -1;
                        for (u32 k = 0; k < FUN_005957a0(m); k++) {
                            switch (FUN_005957b0(m, k)) {
                            case 0: if (o->s[j].kind != 1) continue; break;
                            case 1: if (o->s[j].kind != 2) continue; break;
                            case 2: if (o->s[j].kind != 3) continue; break;
                            }
                            Bits b(FUN_005957c0(m, k)); int col = o->s[j].col; if (Bits(DAT_005e0408[o->s[j].row][col]).Any(b)) {
                                if (id < 0) id = FUN_00595784(m, k);
                                lo = lo < (int)k ? lo : k;
                                hi = hi > (int)k ? hi : k;
                            }
                        }
                        if (hi < lo) o->s[j].none = true;
                        o->s[j].lo = lo;
                        o->s[j].hi = hi;
                        o->s[j].id = id;
                    } else { o->s[j].lo = o->s[j].id = 0;
                        o->s[j].hi = FUN_005957a0(m) - 1; }
                    const bool& y = true; o->s[j].b190 = false; o->s[j].done = y;
                }
            }
        }
    }
}
struct U {
    char p[0x44];
    int k;
};
struct T {
    char p[0x14];
    U* u;
    int K() const {
        return u->k;
    }
};
struct Y {
    char p[0x10];
    int k;
};
struct Mb {
    int x;
};
struct H {
    char p[0x4714];
    Mb m;
};
struct Pr {
    int a;
    T* t;
    Pr() {
    }
    Pr(int x, T* y) : a(x), t(y) {
    }
    void Set(int x, T* y) {
        a = x;
        t = y;
    }
};
struct Sb {
    char p[0x655];
    bool on;
    char q[2];
    Pr pr;
    int k_;
    void All(int k, T* const& t) {
        on = 1;
        k_ = k;
        pr.Set(0, t);
    }
};
struct G {
    char p[0x1000];
    Sb s;
};
extern G* DAT_006fced8;
extern H* DAT_006fd7e8;
extern "C" int FUN_00431420(T*, int);
extern "C" bool FUN_00458b60(G*);
extern "C" int FUN_00454ddc(G*);
extern "C" int FUN_003762ac();
extern "C" int FUN_00430028(T*, int, int, int, int, int);
extern "C" Y* FUN_0017fe60(Mb*);
extern "C" void FUN_00436750(T*, u8);
static inline Mb* Gm() {
    return DAT_006fd7e8 ? &DAT_006fd7e8->m : 0;
}
static inline Y* Gy() {
    return DAT_006fd7e8 ? FUN_0017fe60(&DAT_006fd7e8->m) : 0;
}
static inline int Gk(int k) {
    Mb* m = Gm();
    if (m) {
        Y* y = FUN_0017fe60(m);
        if (y) k = y->k;
    }
    return k;
}
static inline int Ky(T* t) {
    int k = t->K();
    if (Gy()) k = Gk(k);
    return k;
}
static inline void Act(T* const t) {
    const int k = Ky(t);
    Sb* b2 = &DAT_006fced8->s;
    b2->All(k, t);
    FUN_00436750(t, true);
}

// --- 0x435BD0: starts a unit's action when all checks pass: works out its target key (the current page's key goes first), stores it with the unit in the battle object and marks the unit as busy
extern "C" int FUN_00435bd0(T* t, int a, int b) {
    G* const g = DAT_006fced8;
    u8 r = 0;
    if (FUN_00431420(t, 0) && !FUN_00458b60(g) && FUN_00454ddc(g) == -1 && !FUN_003762ac() && FUN_00430028(t, a, b, 0, 0, 0)) {
        Act(t);
    }
    return r;
}
