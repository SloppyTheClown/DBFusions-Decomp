// 0x5889C0: loads a pointer from +0x08 of the object, reads an unsigned
// char at +0x09 of that target, and returns 1 iff it equals 3.

struct Inner_5889c0 {
    unsigned char data[10];
};

struct Outer_5889c0 {
    int unknown_00;
    int unknown_04;
    Inner_5889c0* inner;
};

extern "C" bool FUN_005889c0(Outer_5889c0* obj) {
    return obj->inner->data[9] == 3;
}
