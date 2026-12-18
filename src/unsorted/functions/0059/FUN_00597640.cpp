// 0x597640: double indirection: load +0x54, then load +0x210 from it.
struct Inner_00597640 {
    char pad_00[0x210];
    int value_210;
};

struct Outer_00597640 {
    char pad_00[0x54];
    Inner_00597640* inner_54;
};

extern "C" int FUN_00597640(Outer_00597640* obj) {
    return obj->inner_54->value_210;
}
