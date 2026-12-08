// 0x451C20: checks that the pointer at +0x08 is non-null and that the int at
// +0x84 of the pointed-to object equals the second argument; returns 1 or 0.

struct Inner_451c20 {
    int unknown_00[33];  // 0x00..0x83
    int value;           // +0x84
};

struct Outer_451c20 {
    int unknown_00[2];   // 0x00..0x07
    Inner_451c20* inner;        // +0x08
};

extern "C" int FUN_00451c20(Outer_451c20* obj, int value) {
    Inner_451c20* inner = obj->inner;
    int result = 0;
    if (inner != 0 && inner->value == value) {
        result = 1;
    }
    return result;
}
