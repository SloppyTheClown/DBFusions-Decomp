struct Inner_46f830 {
    int pad_00[0x988 / 4];
    int field;  // +0x988
};

struct Outer_46f830 {
    int pad_00[0x4000 / 4];
    Inner_46f830 inner;  // +0x4000
};

struct Inner2_46f830 {
    int pad_00[0xcc / 4];
    int field;  // +0xcc
};

struct Inner3_46f830 {
    int pad_00[0x3000 / 4];
    Inner2_46f830 inner;  // +0x3000
};

extern "C" void FUN_0046f830(Outer_46f830* obj, int value) {
    int inner = obj->inner.field;
    ((Inner3_46f830*)inner)->inner.field = value;
}
