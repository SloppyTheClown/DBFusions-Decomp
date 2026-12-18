// 0x569E34: writes 1.0f to the float at +0x0C of the object pointed to by
// the pointer at +0x144, then writes 1 to the byte at +0x14 of that object.
struct Inner_569e34 {
    int unknown_00[3];   // 0x00-0x0B
    float value;         // 0x0C
    int unknown_10;      // 0x10
    unsigned char flag;  // 0x14
};

struct Outer_569e34 {
    int unknown_00[81];  // 0x00-0x143
    Inner_569e34* inner;        // 0x144
};

extern "C" void FUN_00569e34(Outer_569e34* obj) {
    obj->inner->value = 1.0f;
    obj->inner->flag = 1;
}
