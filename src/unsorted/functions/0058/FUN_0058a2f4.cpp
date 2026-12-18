struct Inner_58a2f4 {
    unsigned char unknown_00[6];
    unsigned char flag;
    unsigned char pad_07;
    unsigned char value;
};

struct Outer_58a2f4 {
    int unknown_00[2];
    Inner_58a2f4* inner;
};

extern "C" int FUN_0058a2f4(Outer_58a2f4* outer) {
    Inner_58a2f4* inner = outer->inner;
    if (inner->flag == 4) {
        return 2;
    }
    return inner->value;
}
