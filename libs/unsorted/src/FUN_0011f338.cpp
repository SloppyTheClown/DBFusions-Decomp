// Same code as FUN_002a556c (libs/unsorted/src/FUN_002a556c.cpp): its source with the
// placeholder names of this copy's callees and data.
// armcc: 4.1
// 0x11F338. Returns 1 when the global at 0x6FEF4C is non-zero, else 0.
// The global is not identified yet.
extern "C" int DAT_006fec8c;

extern "C" int FUN_0011f338()
{
    return DAT_006fec8c != 0;
}
