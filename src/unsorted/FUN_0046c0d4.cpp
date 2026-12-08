struct Inner_46c0d4 {
    char unknown_0000[0x33a4];
    int value;
};

struct Outer_46c0d4 {
    char unknown_0000[0x4988];
    Inner_46c0d4* inner;
};

extern "C" void FUN_0046c0d4(Outer_46c0d4* outer, int value) {
    Inner_46c0d4* inner = outer->inner;
    inner->value = value;
}
