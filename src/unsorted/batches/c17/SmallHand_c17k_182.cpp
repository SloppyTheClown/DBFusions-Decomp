// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
struct Ev { char k; char p[0x43c3]; int a, b, c, d; int f43d4, f43d8, f43dc; char f43e0; int f43e4, f43e8, f43ec;
    void Vals(int A, int B, int C, int D) { a = A; b = B; c = C; d = D; } void Md(int m) { f43e4 = m; }
    void All(const int& A, const int& B, const int& C, const int& D, const int& m) { Vals(A, B, C, D); f43e4 = m; } };
struct O {
    char p[0x88];
    Ev e;
    void Fire(u32 h, bool b);
};
extern "C" void _ZN9Obj3731945ResetEv(void*);
extern "C" void FUN_003730f8(void*, int, u32);
extern "C" void FUN_003f2a54(O*, u32, void*, bool);
inline void O::Fire(u32 h, bool b) {
    FUN_003f2a54(this, h, &e, b);
}

// --- 0x38C704: the record at o+0x444c is part of the event at o+0x88 (words +0x43c4..+0x43d0, mode +0x43e4): methods ev.Vals(int a, int b, int c, int d) and ev.Md(int) give `stm r1!`
extern "C" void FUN_0038c704(O* o) { _ZN9Obj3731945ResetEv(&o->e); FUN_003730f8(&o->e, 0x11, 0xebd41529);
    o->e.Vals(0x32af44e8, 0x9d1416d1, 0, 0); o->e.Md(1); FUN_003f2a54(o, 0x3ff5896c, &o->e, true); }
