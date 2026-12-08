// 0x479E2C: if param_2 is nonzero and the byte at +0x0C is clear, load the
// object at +0x448 of the struct behind_479e2c DAT_006fd868, pass it to
// FUN_004fce34 with param_3, then store param_2 at +0x08 and set the byte at
// +0x0C to 1.
struct Object4fce34 {
    int unknown_000[0x2FC / 4];
    int value;                  // +0x2FC
    int unknown_300;
    unsigned int flags;         // +0x304
};

extern "C" void FUN_004fce34(Object4fce34* self, int value);

struct Outer_479e2c {
    int unknown_000[0x448 / 4];
    Object4fce34* object;       // +0x448
};

extern "C" Outer_479e2c* DAT_006fd868;

struct Self_479e2c {
    int unknown_00[2];          // +0x00..+0x07
    int value;                  // +0x08
    unsigned char flag;         // +0x0C
};

extern "C" void FUN_00479e2c(Self_479e2c* self, int param_2, int param_3) {
    if (param_2 == 0) return;
    if (self->flag == 0) {
        FUN_004fce34(DAT_006fd868->object, param_3);
        self->value = param_2;
        self->flag = 1;
    }
}
