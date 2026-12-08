// armcc: 4.1
// 0x13A0A4. Looks up one byte in a 256-entry table indexed by a byte
// (retail: `ldrb r0, [r1, r0]` with the table address in the literal pool).
// What the table maps is not known yet.
extern "C" const unsigned char DAT_005e565c[256];

extern "C" unsigned char FUN_0013a0a4(unsigned char index) {
    return DAT_005e565c[index];
}
