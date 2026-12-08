struct Inner_586e78 {
    int unknown_00[3];
    signed char value;
};

struct Outer_586e78 {
    int unknown_00[26];
    Inner_586e78* inner;
};

extern "C" int FUN_00586e78(Outer_586e78* obj) {
    return (int)obj->inner->value;
}
