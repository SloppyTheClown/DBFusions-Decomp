struct Mid_004b8764 {
    char unknown_00[0xbf8];
    int value;
};

struct Inner_004b8764 {
    char unknown_00[0x3000];
    Mid_004b8764 mid;
};

struct Outer_004b8764 {
    char unknown_00[0x50c];
    Inner_004b8764* inner;
};

extern "C" bool FUN_004b8764(Outer_004b8764* self) {
    Inner_004b8764* p = self->inner;
    Mid_004b8764* q = &p->mid;
    int value = q->value;
    return value == 0x1040 || value == 0x2000;
}
