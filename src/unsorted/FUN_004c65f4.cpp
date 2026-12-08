// 0x4C65F4: returns 1 if the int at +0x108 of the object pointed to by +4 of
// the first argument equals the second argument, else 0 (and 0 if +4 is null).
struct Inner_4c65f4 {
    int unknown_00[66];
    int value;
};

struct Outer_4c65f4 {
    int unknown_00;
    Inner_4c65f4* inner;
};

extern "C" int FUN_004c65f4(Outer_4c65f4* obj, int value) {
    Inner_4c65f4* inner = obj->inner;
    if (inner == 0) return 0;
    return inner->value == value;
}
