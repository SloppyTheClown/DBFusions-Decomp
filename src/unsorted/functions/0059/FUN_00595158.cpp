// 0x595158: load the pointer at +0x100, then the unsigned short at +0x28.
struct Inner_595158 {
    unsigned char pad_00[0x28];
    unsigned short value_28;
};

struct Outer_595158 {
    unsigned char pad_00[0x100];
    Inner_595158* inner_100;
};

extern "C" unsigned short FUN_00595158(Outer_595158* outer) {
    return outer->inner_100->value_28;
}
