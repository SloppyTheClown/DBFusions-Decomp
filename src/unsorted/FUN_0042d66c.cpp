// 0x42D66C: stores a byte into field +0x21 of the object at +0x04.
struct Inner42d66c {
    unsigned char unknown_00[0x21];
    unsigned char field_21;  // +0x21
};

struct Outer42d66c {
    int unknown_00;
    Inner42d66c* inner;      // +0x04
};

extern "C" void FUN_0042d66c(Outer42d66c* outer, unsigned char value)
{
    outer->inner->field_21 = value;
}
