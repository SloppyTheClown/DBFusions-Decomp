struct Inner_587ff8 {
    int unknown_00[20];
    int value;
};

struct Outer_587ff8 {
    int unknown_00[2];
    Inner_587ff8* inner;
};

extern "C" int FUN_00587ff8(Outer_587ff8* obj) {
    return obj->inner->value;
}
