// 0x581BC0. Returns the byte at +0x5 of the object pointed to by +0x4, or 0
// when there is none. Not identified yet.
struct Inner581bc0 {
    char unknown_0[5];
    unsigned char value;  // +0x5
};

struct Object581bc0 {
    int unknown_0;
    Inner581bc0* inner;   // +0x4
};

extern "C" unsigned char FUN_00581bc0(Object581bc0* self)
{
    Inner581bc0* inner = self->inner;
    if (inner != 0) {
        return inner->value;
    }
    return 0;
}
