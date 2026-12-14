// Same code as FUN_0013a0a4 (libs/unsorted/src/FUN_0013a0a4.cpp): its source with the
// placeholder names of this copy's callees and data.
// armcc: 4.1
// 0x13A094. Looks up one byte in a 256-entry table indexed by a byte
// (retail: `ldrb r0, [r1, r0]` with the table address in the literal pool).
// What the table maps is not known yet.
extern "C" const unsigned char DAT_006fed20[256];

extern "C" unsigned char FUN_0013a094(unsigned char index) {
    return DAT_006fed20[index];
}
