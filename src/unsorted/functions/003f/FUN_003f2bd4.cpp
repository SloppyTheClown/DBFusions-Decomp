struct Inner_003f2bd4 {
    char unknown_0000[0xa14];
    int value;
};

struct OuterInner_003f2bd4 {
    char unknown_0000[0x2000];
    Inner_003f2bd4 inner;
};

struct Outer_003f2bd4 {
    char unknown_0000[0x18];
    OuterInner_003f2bd4* inner;
};

extern "C" int FUN_003f2bd4(Outer_003f2bd4* obj) {
    Inner_003f2bd4* inner = &obj->inner->inner;
    return inner->value;
}
