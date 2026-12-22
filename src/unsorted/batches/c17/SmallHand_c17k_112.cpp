// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
struct S { char z[8]; int a4, a8, ac, b0; char q[0x1c]; int d0; float d4, d8; int dc, e0, e4; char r[0x10]; int f8;
    void St(float a, float b) { d4 = a; d8 = b; }
    void Clr() { a4 = 0; ac = 0; b0 = 0; a8 = 0; d0 = 0; St(0, 0); dc = 0; e0 = 0; e4 = 0; f8 = 0; } };
struct U {
    char p[0xe9c];
    S s;
};
struct O {
    char p[0x10];
    U* u[4];
};
extern "C" void* FUN_00490f3c(void* g, int a, int i);
extern "C" void FUN_004ebe74(void*);
extern void* DAT_006fbef4;

// --- 0x493090: resets the per-unit result block of slot idx and the record of the global manager
extern "C" void FUN_00493090(O* o, int a, int i) {
    U* u = o->u[i];
    FUN_004ebe74(FUN_00490f3c(DAT_006fbef4, a, i));
    u->s.Clr();
}
