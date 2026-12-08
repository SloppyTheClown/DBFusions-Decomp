// 0x3FFE38. True when the second byte of the global at 0x6FDD24 is 2
// (retail: `ldrb` at +1, `cmp #2`, `moveq/movne`). The byte looks like a
// state or mode value; the global is not identified yet.
extern "C" unsigned char DAT_006fdd24[2];

extern "C" bool FUN_003ffe38()
{
    return DAT_006fdd24[1] == 2;
}
