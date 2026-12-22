// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
struct X;
struct M;
typedef void (*Cb)();
struct X {
    char p[0x28];
    char s[4];
};
extern "C" int FUN_00592e1c(void*, int);
extern "C" void FUN_0055a6a8();
extern "C" void FUN_004ebf48(M*, int, void*, Cb);
extern "C" void FUN_004ebed4(M*, void*, int, Cb);
extern "C" void FUN_004ed980(M*, int);
extern "C" void FUN_004ecc2c(M*, int, X*);
struct O {
    char p[0x24];
    M* m;
    void Pa(void* s) {
        FUN_004ebed4(m, s, 0, FUN_0055a6a8);
    }
    void Ta(int i, void* a) {
        FUN_004ebf48(m, i, a, FUN_0055a6a8);
    }
    void Tb(void* a, int i) {
        FUN_004ebf48(m, i, a, FUN_0055a6a8);
    }
    void Tc(bool b, void* a) {
        FUN_004ebf48(m, b ? 0x13 : 0xe, a, FUN_0055a6a8);
    }
    void Td(void* a, bool b) {
        FUN_004ebf48(m, b ? 0x13 : 0xe, a, FUN_0055a6a8);
    }
};
static inline bool Is(X* x) {
    return FUN_00592e1c(x, 1) != 0;
}

// --- 0x487F44: fills a menu layout: caption 0x13 or 0xe by state, text, selected item and data
extern "C" void FUN_00487f44(O* o, X* x, void* a) {
    o->Tc(Is(x), a);
    o->Pa(x->s);
    FUN_004ed980(o->m, 1);
    FUN_004ecc2c(o->m, 0, x);
}
