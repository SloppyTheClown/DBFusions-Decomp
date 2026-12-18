// 0x587FEC: returns the byte at +0x0C of the object at +0x08.
struct Inner587fec {
    int unknown_00[3];
    unsigned char value;  // +0x0C
};

struct Outer587fec {
    int unknown_00[2];
    Inner587fec* inner;   // +0x08
};

extern "C" unsigned char FUN_00587fec(Outer587fec* outer)
{
    return outer->inner->value;
}
