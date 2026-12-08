// 0x4C65B4: true when the object at +0x04 exists and its field +0xB4
// equals the argument.
struct Inner4c65b4 {
    int unknown_00[45];  // 0x00-0xB3
    int field_b4;        // +0xB4
};

struct Outer4c65b4 {
    int unknown_00;
    Inner4c65b4* inner;  // +0x04
};

extern "C" int FUN_004c65b4(Outer4c65b4* outer, int value)
{
    Inner4c65b4* inner = outer->inner;
    if (inner == 0)
        return 0;
    return inner->field_b4 == value;
}
