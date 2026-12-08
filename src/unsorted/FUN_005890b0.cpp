// 0x5890B0: returns the u16 at +0x4C of the object pointed to at +0x08.
struct Inner {
    char pad[0x4c];
    unsigned short value;
};

struct Outer {
    int pad[2];
    Inner* inner;
};

extern "C" unsigned short FUN_005890b0(Outer* obj) {
    return obj->inner->value;
}
