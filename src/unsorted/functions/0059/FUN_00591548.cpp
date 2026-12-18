struct Inner_591548 {
    unsigned char pad[0x21];
    unsigned char value;
};

struct Outer_591548 {
    int unknown_00;
    Inner_591548* inner;
};

extern "C" unsigned char FUN_00591548(Outer_591548* obj) {
    return obj->inner->value;
}
