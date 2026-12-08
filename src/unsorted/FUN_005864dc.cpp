struct Inner_5864dc {
    int unknown_00[2];
    int value;
};
struct Outer_5864dc {
    int unknown_00;
    Inner_5864dc* inner;
};

extern "C" unsigned int FUN_005864dc(Outer_5864dc* outer) {
    unsigned int v = (unsigned int)outer->inner->value;
    v = (v & 0x00FF00FFu) << 8 | (v & 0xFF00FF00u) >> 8;
    return (v >> 16) | (v << 16);
}
