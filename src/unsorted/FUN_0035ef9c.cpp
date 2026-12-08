// 0x35EF9C: 1 when there is no target; 0 when flag bit 1 (value 2) is clear;
// otherwise the result of FUN_001258e0(target, 1, 1). Hand-matched, Opus 2026-11-30.
struct Target1258E0;
struct Obj35EF9C {
    char unknown_000[0x8];
    Target1258E0* target_08;
    char unknown_00c[0x119 - 0xc];
    unsigned char flags_119;
};
extern "C" int FUN_001258e0(Target1258E0* target, int a, int b);

extern "C" int FUN_0035ef9c(Obj35EF9C* self) {
    if (self->target_08 == 0) {
        return 1;
    }
    if ((self->flags_119 & 2) == 0) {
        return 0;
    }
    return FUN_001258e0(self->target_08, 1, 1);
}
