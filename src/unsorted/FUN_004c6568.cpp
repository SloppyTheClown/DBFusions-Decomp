struct Inner_4c6568 {
    int unknown_00[53];
    int value;
};

struct Outer_4c6568 {
    int unknown_00;
    Inner_4c6568* inner;
};

extern "C" int FUN_004c6568(Outer_4c6568* obj) {
    Inner_4c6568* inner = obj->inner;
    if (inner != 0) {
        return inner->value;
    }
    return 0;
}
