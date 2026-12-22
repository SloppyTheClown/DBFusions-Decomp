// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
struct Rq {
    int t;
    u32 key;
};
struct Cx {
    int x0;
    int a;
    int b;
    int m;
};
struct Pc {
    char p[0xc30];
    void* t;
};
struct O {
    char p[0xc];
    Pc* c;
};
extern "C" int FUN_0058a1f0(int);
extern "C" int FUN_0017fe00(void*, int);
extern "C" int FUN_00591378(void*, int);
extern "C" int FUN_00588454(int);
extern "C" int FUN_00592590(O*, int, int);
extern "C" bool FUN_005883c0(int, int);
extern "C" int FUN_0059126c(void*);
extern "C" int FUN_004f3ebc(void*, int);
extern "C" void* FUN_005090ec();
extern "C" bool FUN_005093c0(void*, int);
extern "C" int FUN_005914a8(void*, int);
extern void* DAT_006fcdf4;
extern void* DAT_006fd80c;
static inline int A(const Cx* c) {
    return c->m == 1 ? c->b : c->a;
}
static inline int B(const Cx* c) {
    return c->m == 1 ? c->a : c->b;
}
static inline bool Lv(int p, const u32& k) {
    return FUN_0058a1f0(p) >= k;
}
static inline int Kd(O* o, int p, const u32& k) {
    return FUN_00592590(o, FUN_00588454(p), k);
}
static inline bool Hs(int p, int k) {
    return FUN_005883c0(p, k);
}
static inline int Ga(int k) {
    return FUN_0017fe00(DAT_006fcdf4, k);
}
static inline int Gb(void* p, int k) {
    return FUN_00591378(p, k);
}
static inline int Gc(int k) {
    return FUN_004f3ebc(DAT_006fd80c, k);
}
static inline bool Gd(const u32& k) {
    return FUN_005093c0(FUN_005090ec(), k);
}

// --- 0x591F6C: checks one unlock condition (14 kinds: level, owned item, skill, count...) for a player slot
extern "C" int FUN_00591f6c(O* o, Rq* q, Cx* c) { int r = 0; switch (q->t) { case 0: r = 1; break; case 1: if (Lv(A(c), q->key)) r = 1; break; case 2: if (Lv(B(c), q->key)) r = 1; break; case 3: case 4: r = Ga(q->key); break; case 5: r = Gb(o->c->t, q->key); break;
    case 6: r = Kd(o, A(c), q->key); break; case 7: r = Kd(o, B(c), q->key); break; case 8: if (Hs(A(c), q->key)) r = 1; break; case 9: if (Hs(B(c), q->key)) r = 1; break; case 10: if (FUN_0059126c(o->c->t) >= q->key) r = 1; break; case 11: r = Gc(q->key); break; case 12: r = Gd(q->key); break; case 13: r = FUN_005914a8(o->c->t, q->key); break; } return r; }
