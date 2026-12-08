struct Inner_46c1dc {
    int pad[3303];
    int value;
};

struct Outer_46c1dc {
    int pad[4706];
    Inner_46c1dc* inner;
};

extern "C" void FUN_0046c1dc(Outer_46c1dc* obj, int value) {
    obj->inner->value = value;
}
