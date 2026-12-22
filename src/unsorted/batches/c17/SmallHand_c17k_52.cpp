// Game functions matched by hand (batch c17q, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
extern "C" {
    extern int DAT_006fbd28;             // the current record; 0 = none
    int FUN_00170488(int, int);
    int FUN_004c98dc();
    int FUN_004c9eb8();
    bool FUN_001535f4(int, int);
}
// Returns a reference to its own copy: only this form gives the retail compare order and nop.
template <class T> static inline const T& IdR(const T& x) { { int rv = x; return rv; } }

// --- 0x49B560: compares a key with the current one and passes on to the matching handler
extern "C" int FUN_0049b560(int a, int b) {
    int& g = DAT_006fbd28;
    if (g == 0) return 0;
    int t = FUN_00170488(a, g);
    if (g == 0) return 0;
    do {
        if (IdR(t) == FUN_004c98dc()) return FUN_001535f4(IdR(FUN_004c9eb8()), b);
    } while (0);
    return FUN_001535f4(FUN_004c98dc(), b);
}
