struct Inner_46d6f0 {
    int unknown_00[1355];  // 0x152c
    int values[1];         // +0x152c
};

struct Outer_46d6f0 {
    int unknown_00[4706];  // 0x4988
    Inner_46d6f0* inner;          // +0x4988
};

extern "C" int FUN_0046d6f0(Outer_46d6f0* outer, int index) {
    return outer->inner->values[index];
}
