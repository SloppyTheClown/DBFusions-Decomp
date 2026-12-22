// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef signed char s8;
#define AT(t, p, o) (*(t*)((char*)(p) + (o)))
struct E {
    int a, b, d, c;
    char p[0x28];
    int m;
    char q[0x1c];
};
struct Mi {
    int m, i;
    void Set(int a, int b) {
        m = a;
        i = b;
    }
};
struct T {
    char p[0x2e84];
    int e84;
    void S84(int v) {
        e84 = v;
    }
    char q[0x54];
    Mi mi;
};
struct O {
    char p[0x50];
    E e[5];
    T* t[5];
};
struct S18 {
    char* p;
    int z[5];
};
struct G {
    char p[0x430];
    S18 s[9];
    int cur;
    char* P() {
        return s[cur].p;
    }
};
extern int DAT_006fef00;
extern G* DAT_006fd868;
extern "C" bool FUN_001188b0(int, int);
extern "C" bool FUN_005919ac(T*);
extern "C" s8 FUN_0043b324();
extern "C" s8 FUN_0043aad4();
static inline bool R3(int* const& m, int h) {
    if (h && !FUN_001188b0(*m, h)) return false;
    return true;
}
static inline bool U5(O* o, u32 i) {
    int* const& m = &DAT_006fef00;
    if (!R3(m, o->e[i].a) || !R3(m, o->e[i].b) || !R3(m, o->e[i].c) || !R3(m, o->e[i].d)) return false;
    return true;
}

// --- 0x41C9A8: when slot i's four resources are loaded and its object is ready, gives the object its slot data and the current group's value; returns 1 while still waiting, 0 when done
extern "C" int FUN_0041c9a8(O* o, u32 i) { if (!U5(o, i)) return 1; if (!FUN_005919ac(o->t[i])) return 1; o->t[i]->mi.Set(o->e[i].m, i); if (FUN_0043b324()) { int v = AT(int, DAT_006fd868->P(), 0x38c8);
        o->t[i]->S84(v); } else { FUN_0043aad4();
        int v = AT(int, DAT_006fd868->P(), 0xf0);
        o->t[i]->S84(v); } return 0; }
