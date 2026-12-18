// armcc: 4.1
// 0x5992B4. Returns the 4-bit field in bits 21..24 of the word at +0x2C
// (mask 0x1E00000, shift 21). Not a bitfield struct: the retail and/lsr pair
// matches the explicit mask-and-shift.
struct Object5992b4 {
    char unknown_00[0x2C];
    unsigned int packed;  // +0x2C
};

extern "C" unsigned int FUN_005992b4(Object5992b4* self)
{
    return (self->packed & 0x1E00000u) >> 21;
}
