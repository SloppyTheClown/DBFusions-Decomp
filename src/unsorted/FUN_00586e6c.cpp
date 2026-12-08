// 0x586E6C: loads a pointer at +0x2C, then loads the 32-bit value at +0x15C.
struct Inner_586e6c {
    int unknown_00[87]; // 0x00..0x15B
    int field_15c;      // +0x15C
};

struct Outer_586e6c {
    int unknown_00[11]; // 0x00..0x2B
    Inner_586e6c* inner;       // +0x2C
};

extern "C" int FUN_00586e6c(Outer_586e6c* obj) {
    return obj->inner->field_15c;
}
