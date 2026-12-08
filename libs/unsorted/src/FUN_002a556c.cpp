// armcc: 4.1
// 0x2A556C. Returns 1 when the global at 0x6FEF4C is non-zero, else 0.
// The global is not identified yet.
extern "C" int DAT_006fef4c;

extern "C" int FUN_002a556c()
{
    return DAT_006fef4c != 0;
}
