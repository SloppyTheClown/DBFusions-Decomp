// Same code as FUN_0013a0a4 (src/unsorted/FUN_0013a0a4.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x5117F0. Looks up one byte in a 256-entry table indexed by a byte
// (retail: `ldrb r0, [r1, r0]` with the table address in the literal pool).
// What the table maps is not known yet.
extern "C" const unsigned char DAT_005e5724[256];

extern "C" unsigned char FUN_005117f0(unsigned char index) {
    return DAT_005e5724[index];
}
