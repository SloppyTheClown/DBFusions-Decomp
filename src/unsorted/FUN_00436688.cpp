// 0x436688: checks that the object at +0x14 is non-null, then compares the
// int at +0x24 of that object against the pool constant 0x4259be8a.
struct Inner_436688 {
    int pad0[9];   // 0x00..0x23
    int value;     // +0x24
};

struct Outer_436688 {
    int pad0[5];   // 0x00..0x13
    Inner_436688* inner;  // +0x14
};

extern "C" int FUN_00436688(Outer_436688* obj) {
    if (obj->inner != 0) {
        return obj->inner->value == 0x4259be8a ? 1 : 0;
    }
    return 0;
}
