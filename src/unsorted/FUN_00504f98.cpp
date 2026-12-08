struct Inner_504f98 {
    int pad0;
    int value;
};

struct Outer_504f98 {
    int pad0[2];
    Inner_504f98* inner;
};

extern "C" int FUN_00504f98(Outer_504f98* self) {
    return self->inner->value;
}
