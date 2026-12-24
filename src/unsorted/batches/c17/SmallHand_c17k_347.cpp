// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
struct P {
    char p[0xe0];
    int id;
};
struct M;
struct O {
    char p[0x100];
    M* m;
    char q[0x570-0x104];
    bool x570;
};
extern "C" void FUN_00559fb4();
extern "C" void FUN_00559fcc();
extern "C" void FUN_00559ffc();
extern "C" void FUN_0055a02c();
extern "C" void FUN_0055a05c();
extern "C" void FUN_0055a128();
extern "C" void FUN_0055a318();
extern "C" void FUN_0055a338();
extern "C" void FUN_0055a358();
extern "C" void FUN_0055a378();
extern "C" void FUN_0055a398();
extern "C" void FUN_0055a3b8();
extern "C" void FUN_0055a3d8();
extern "C" void FUN_0055a3f8();
extern "C" void FUN_0055a418();
extern "C" void FUN_0055a438();
extern "C" void FUN_0055a474();
extern "C" void FUN_0055a4bc();
extern "C" void FUN_0055a504();
extern "C" void FUN_0055a54c();
extern "C" void FUN_0055a57c();
extern "C" void FUN_0055a5ac();
extern "C" void FUN_0055d5b8();
extern "C" void FUN_005121c4(M*, void (*)(), O*);
extern "C" void FUN_005138d0(M*, int, u8, void (*)(), void (*)());
extern "C" u16 FUN_00595158(M*);
extern "C" int FUN_00595224(M*, int);
extern "C" P* FUN_0010e2e4(O*, int);
extern "C" int FUN_005952a4(M*, int);
extern "C" void FUN_00512858(M*, int, int, void*);
extern "C" u16 FUN_00595260(M*);
extern "C" int FUN_005952c0(M*, int);
extern "C" void* FUN_005968fc(O*, int);
extern "C" int FUN_005952e0(M*, int);
static inline bool Has(const int* c, u32 n, const P* p) {
    if (!c) return true;
    for (u32 i = 0; i < n; i++) if (c[i] == p->id) return true;
    return false;
}

// --- 0x535A3C: annealer result (auto/00535a3c.cpp), macros removed by hand and scored again: 0. Replaces the MISS 2.0 line
extern "C" void FUN_00535a3c(O* o, M* a, int b_, const int* c, u32 d) {
    u32 n; int b = b_; if (!b) o->m = a; if (!a) return;
    FUN_005121c4(a, FUN_0055a438, o);
    FUN_005138d0(a, 2, 0, FUN_0055a54c, FUN_0055a378);
    FUN_005138d0(a, 3, 0, FUN_0055a57c, FUN_0055a398);
    FUN_005138d0(a, 4, 0, FUN_0055a5ac, FUN_0055a3b8);
    FUN_005138d0(a, 5, 0, FUN_00559fcc, FUN_0055a3d8);
    FUN_005138d0(a, 6, 0, FUN_00559ffc, FUN_0055a3f8);
    FUN_005138d0(a, 7, 0, FUN_0055a02c, FUN_0055a418); if (o->x570) { FUN_005138d0(a, 8, 0, FUN_0055a474, FUN_0055a318);
        FUN_005138d0(a, 9, 0, FUN_0055a4bc, FUN_0055a338);
        FUN_005138d0(a, 10, 0, FUN_0055a504, FUN_0055a358); } FUN_005138d0(a, 1, 1, FUN_0055d5b8, FUN_00559fb4);
    { n = FUN_00595158(a); for (u32 i = 0; i < n; i++) { int id = FUN_00595224(a, i);
            P* p = FUN_0010e2e4(o, id); if (p) { int s = FUN_005952a4(a, i); if (Has(c, d, p)) { FUN_00512858(a, s, 2, p);
                    FUN_00512858(a, s, 3, p);
                    FUN_00512858(a, s, 4, p); } FUN_00512858(a, s, 5, p);
                FUN_00512858(a, s, 6, p);
                FUN_00512858(a, s, 7, p); if (o->x570) { FUN_00512858(a, s, 8, p);
                    FUN_00512858(a, s, 9, p);
                    FUN_00512858(a, s, 10, p); } FUN_00512858(a, s, 1, p); } } }
    FUN_005138d0(a, 15, 0, FUN_0055a128, FUN_0055a05c);
    { n = FUN_00595260(a); for (u32 i = 0; i < n; i++) { void* q = FUN_005968fc(o, FUN_005952c0(a, i)); if (q) { FUN_00512858(a, FUN_005952e0(a, i), 15, q); } } }
}
