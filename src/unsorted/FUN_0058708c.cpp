struct Inner_58708c {
    unsigned char pad0[0x18];
    unsigned short value;   // +0x18
    unsigned char pad1[0x2a];
    unsigned char flag;     // +0x44
};

struct Outer_58708c {
    Inner_58708c* inner;           // +0x00
    unsigned char flag;     // +0x04
};

extern "C" unsigned short FUN_0058708c(Outer_58708c* self) {
    if (self->flag == 0) return 0;
    if (self->inner->flag == 0) return self->inner->value;
    return 0;
}
