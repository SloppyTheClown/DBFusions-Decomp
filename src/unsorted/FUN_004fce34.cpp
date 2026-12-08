// 0x4FCE34. Stores a value at +0x2FC and sets bit 0x20 in the flag word at
// +0x304 (retail loads the flags first, then the two stores). Reads like
// "set X and mark it dirty"; the owner is not identified yet.
struct Object4fce34 {
    int unknown_000[0x2FC / 4];
    int value;                  // +0x2FC
    int unknown_300;
    unsigned int flags;         // +0x304, bit 0x20 set here
};

extern "C" void FUN_004fce34(Object4fce34* self, int value)
{
    self->value = value;
    self->flags |= 0x20;
}
