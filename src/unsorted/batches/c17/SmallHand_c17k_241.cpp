// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
struct Ev { u8 k; char p[0x43c3]; int a, b, c, d; int f43d4, f43d8, f43dc; char f43e0; int f43e4, f43e8, f43ec; char q[0x6c];
    void Ab(const int& x, int y) { a = x; b = y; }  void Cd(int x, int y) { c = x; d = y; } void Md(int x) { f43e4 = x; } void V4(int x, int y, int z, int w) { a = x; b = y; c = z; d = w; } };
extern "C" void _ZN9Obj3731945ResetEv(void*);
extern "C" void FUN_003f2a54(void*, u32, void*, bool);
extern "C" void* FUN_003f2f10(void*, u32);
extern u8* DAT_006fdfd4[];
extern u32 DAT_006fdfe4[];
extern u32 DAT_006fdfec[];
extern "C" void FUN_003ac890(void*, u32);
extern "C" void FUN_003acaa0(void*, u32);
extern "C" void FUN_00373044(Ev*, int, u32, int, int, u32, u32);
struct O {
    char p[0x8c];
    int x8c;
    void* x90;
    char q[0x18];
    Ev e;
};
static inline void Fl(O* o, int i) {
    ((u8*)o)[i] = 1;
}
static inline void Pr(O* o, const u8& b, const u8& a) {
    o->x90 = FUN_003f2f10(o, 0x8819e989);
    FUN_003ac890(&o->x8c, DAT_006fdfe4[a]);
    FUN_003acaa0(&o->x8c, DAT_006fdfec[b]);
}
static inline void T7(Ev* e, int i, int a, int b, u32 c, u32 d) {
    FUN_00373044(e, i, a, b, 0, c, d);
}
static inline void Kc(Ev* const& e, u8 k) {
    e->k = k;
}

// --- 0x39EE60: event setup; kind byte set through an inline taking `Ev* const& e, u8 k` (6.0 -> 0), table indexes read first and handed on as const u8&, flag at 0x4508 through an offset inline
extern "C" void FUN_0039ee60(O* o) {
    int a = DAT_006fdfd4[1][0x58], b = DAT_006fdfd4[1][0x59];
    Pr(o, b, a);
    _ZN9Obj3731945ResetEv(&o->e);
    Kc(&o->e, 0x11);
    T7(&o->e, 0, 0, 0, 0x8b30743c, 0x89453ba7);
    o->e.V4(0x4d9b10e0, 0x3a9c2076, 0x434098d2, 0);
    o->e.Md(2);
    FUN_003f2a54(o, 0x3ff5896c, &o->e, true);
    Fl(o, 0x4508);
}
