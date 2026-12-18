// Hand-matched (Opus 2026-11-28): thin wrapper that forwards to FUN_00118134 with
// b = -1, g = 0 and the two signed bytes at +0x12C / +0x12D of the object.
struct Obj124574 {
    char unknown_000[0x12c];
    signed char sb_12c; // passed as FUN_00118134 arg d (ldrsb in retail)
    signed char sb_12d; // passed as FUN_00118134 arg e (ldrsb in retail)
};

extern "C" int FUN_00118134(Obj124574* self, int a, int b, int c, int d, int e, int f, int g);

// 0x124574
extern "C" int FUN_00124574(Obj124574* self, int a, int c, int f) {
    return FUN_00118134(self, a, -1, c, self->sb_12c, self->sb_12d, f, 0);
}
