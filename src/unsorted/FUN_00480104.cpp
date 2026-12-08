// 0x480104: checks the unsigned char at param + 0x13dc (0x1000 + 0x3dc)
// against '\r' and returns true if equal.

struct Inner_480104 {
    char unknown_00[0x3dc];
    unsigned char field_3dc;
};

struct Outer_480104 {
    char unknown_0000[0x1000];
    Inner_480104 inner;
};

extern "C" bool FUN_00480104(Outer_480104* param_1) {
    Inner_480104* p = &param_1->inner;
    return p->field_3dc == '\r';
}
