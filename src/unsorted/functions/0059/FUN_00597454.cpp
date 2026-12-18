// 0x597454: if the int at +0x00 equals 4, return the signed char at +0x8AA,
// otherwise return 0.
struct S_597454 {
    int value;          // +0x00, compared against 4
    char pad[0x8a6];    // pad to +0x8AA
    signed char data;   // +0x8AA
};

extern "C" int FUN_00597454(S_597454* p) {
    if (p->value == 4) {
        return p->data;
    }
    return 0;
}
