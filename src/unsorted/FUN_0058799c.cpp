// 0x58799C: returns the byte at +0x6 of the object pointed to at +0x8.
struct Inner {
    unsigned char pad_00[6];
    unsigned char value_06;
};

struct Outer {
    int pad_00[2];
    Inner* inner_08;
};

extern "C" unsigned char FUN_0058799c(Outer* outer) {
    return outer->inner_08->value_06;
}
