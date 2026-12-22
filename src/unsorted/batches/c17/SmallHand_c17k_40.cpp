// Game functions matched by hand (batch c17q, 2026-12-22, armcc 5.04).
#include <string.h>
struct O {
    char p[0x54];
    int x54[12];
    int x84[12];
};
extern "C" int* FUN_0058a818(int, int, int, int);
extern "C" bool FUN_0058a70c(int*);
extern "C" int FUN_0058ae08(int*, char*, int, int);
extern "C" void FUN_00100418(char*, const char*, ...);
extern "C" int FUN_00111e04(int);
extern "C" int FUN_00124574(int, char*, int, int);
extern int DAT_006fef00;
inline int Load(int q, int k, int a, int b, int c, int f) {
    int x = *FUN_0058a818(k, a, b, c);
    if (!FUN_0058a70c(&x)) return 0;
    char m[0x40];
    char s[0x100];
    FUN_0058ae08(&x, m, 0x40, 0);
    FUN_00100418(s, "chara/%s/%s.jmdl", m, m);
    return FUN_00124574(q, s, f, FUN_00111e04(0));
}

// --- 0x3862B0: loads the model of a character part into a slot
extern "C" void FUN_003862b0(O* o, int i, int k, int f, int a, int b, int c) {
    o->x84[i] = 0;
    o->x54[i] = Load(DAT_006fef00, k, a, b, c, f);
}
