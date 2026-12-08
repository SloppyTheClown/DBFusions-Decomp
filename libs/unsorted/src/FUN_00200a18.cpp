// armcc: 4.1
// 0x200A18. Increments the counter at 0x741174; on the first call (counter
// now 1) runs FUN_0020059c(1) and FUN_001ffa70. Always returns 0. The shape
// of a reference-counted "initialize on first use"; not identified yet.
extern "C" int DAT_00741174;

extern "C" void FUN_0020059c(int argument);
extern "C" void FUN_001ffa70();

extern "C" int FUN_00200a18()
{
    int count = DAT_00741174 + 1;
    DAT_00741174 = count;
    if (count != 1) {
        return 0;
    }
    FUN_0020059c(count);
    FUN_001ffa70();
    return 0;
}
