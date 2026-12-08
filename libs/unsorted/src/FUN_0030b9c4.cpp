// armcc: 4.1
// 0x30B9C4. True when the byte at +0x23 is 1 (retail: `ldrb`, `cmp #1`).
// The byte looks like a state or kind; not identified yet.
struct Object30b9c4 {
    char unknown_00[0x23];
    unsigned char state;  // +0x23
};

extern "C" bool FUN_0030b9c4(Object30b9c4* self)
{
    return self->state == 1;
}
