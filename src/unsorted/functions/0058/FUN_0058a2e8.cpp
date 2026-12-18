// 0x5A2E8: load the inner object pointer from +0x8, then read the
// unsigned char at +0x0D of it.
struct Inner_58a2e8 {
    unsigned char pad[0xd];
    unsigned char value;
};

struct Outer_58a2e8 {
    unsigned char pad[8];
    Inner_58a2e8* inner;
};

extern "C" unsigned char FUN_0058a2e8(Outer_58a2e8* obj) {
    return obj->inner->value;
}
