// 0x5969C0: load the pointer at +0xFC, then load the int at +0x14 of it.
struct Inner_5969c0 {
    int pad[5];
    int value;
};

struct Outer_5969c0 {
    int pad[63];
    Inner_5969c0* inner;
};

extern "C" int FUN_005969c0(Outer_5969c0* obj) {
    return obj->inner->value;
}
