// armcc: 4.1
// 0x1985BC. Writes the address of the global at 0x6D8014 through the out
// pointer (retail: one literal, one `str`). Likely a "get instance" or vtable
// setter; the global is not identified yet.
extern "C" int DAT_006d8014;

extern "C" void FUN_001985bc(int** out)
{
    *out = &DAT_006d8014;
}
