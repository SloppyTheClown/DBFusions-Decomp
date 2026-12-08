// 0x587FE0. Returns the byte at +0x5 of the object pointed to by +0x8 (no
// null check). The +0x5 byte matches 0x581BC0's; maybe the same inner type,
// not confirmed.
struct Inner587fe0 {
    unsigned char unknown_0[5];
    unsigned char value;  // +0x5
};

struct Object587fe0 {
    int unknown_0[2];
    Inner587fe0* inner;   // +0x8
};

extern "C" unsigned char FUN_00587fe0(Object587fe0* self)
{
    return self->inner->value;
}
