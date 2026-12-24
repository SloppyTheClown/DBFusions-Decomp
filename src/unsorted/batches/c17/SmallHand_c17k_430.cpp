// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
struct Rng;
struct Mg;
struct Ent {
    u8 p[9];
    u8 on;
};
struct Cr {
    union {
        u8 p[4];
        u32 v;
    }
    ;
};
extern Rng DAT_00771588;
extern "C" u32 FUN_0056b2c0(Rng*);
extern "C" Mg* FUN_0041ece8();
extern "C" Ent* FUN_0058d684(Mg*, u16, int);
extern "C" int* FUN_0058b914(Mg*, u16, int);
extern "C" void FUN_003ed2a4(Cr*, int);
extern "C" int Const800_Call(Mg*);
extern "C" int Const1000_Call(Mg*);
extern "C" int Const1800_Call(Mg*);
extern "C" int Const2000_Call(Mg*);
extern "C" int Const2800_Call(Mg*);
extern "C" int Const3800_Call(Mg*);
extern "C" int LoadWord_80(Mg*);
extern "C" int LoadWord_88(Mg*);
extern "C" int LoadWord_90(Mg*);
extern "C" int LoadWord_98(Mg*);
extern "C" int LoadWord_a8(Mg*);
static inline int Rr(u32 a, u32 b) {
    return a + FUN_0056b2c0(&DAT_00771588) % (b - a + 1);
}
static inline bool On(Mg* m, u16 id) {
    return FUN_0058d684(m, id, 1)->on;
}
static inline int Get(Mg* m, int id) {
    return *FUN_0058b914(m, id, 1);
}
struct Rand {
    Cr col;
    int rest;
};
struct O {
    int x0, x4, x8, xc, x10, x14;
    Cr col[11];
    Cr x44, x48, x4c;
    void Set(u32 i, const Cr& c) {
        col[i] = c;
    }
    u32 a : 6, b : 4, c : 3, d : 4, e : 1, rest : 14;
};
#define PICK(f, n, c) { int id; do { id = Rr(0, n - 1) + c(m); } while (!On(m, id)); o->f = Get(m, id); }

// --- 0x3ECE20: makes a random character profile: picks an enabled entry of each of six tables (outfit parts), 14 random colours and five random bit fields; score 0 seen with un/k23/ddc.py (dd.py that knows Const<hex>_Call); needs rows Const800_Call e3a00b02, Const1000_Call e3a00a01, Const1800_Call e3a00b06, Const2000_Call e3a00a02, Const2800_Call e3a00b0a, Const3800_Call e3a00b0e (mov r0,#N); r.sh shows 12.4 without them
extern "C" void FUN_003ece20(O* o) {
    Mg* m = FUN_0041ece8();
    PICK(x0, 0xc4, Const800_Call) PICK(x4, LoadWord_80(m), Const1000_Call) PICK(x8, LoadWord_88(m), Const1800_Call) PICK(xc, LoadWord_90(m), Const2000_Call) PICK(x10, LoadWord_a8(m), Const3800_Call) PICK(x14, LoadWord_98(m), Const2800_Call)
        for (u32 i = 0; i < 11; i++) { Rand c; FUN_003ed2a4(&c.col, 1); o->Set(i, c.col); }
    Rand c; FUN_003ed2a4(&c.col, 1); o->x44 = c.col; FUN_003ed2a4(&c.col, 1); o->x48 = c.col; FUN_003ed2a4(&c.col, 1); o->x4c = c.col;
    o->a = Rr(0, 3); o->b = Rr(0, 3); o->c = Rr(0, 1); o->d = Rr(0, 4); o->e = Rr(0, 1);
}
