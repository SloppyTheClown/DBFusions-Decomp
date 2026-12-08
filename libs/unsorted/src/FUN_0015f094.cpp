// armcc: 4.1
// 0x15F094. Gets a value from FUN_0015fa9c, keeps it in a stack local and
// passes the local's address plus the argument to FUN_00178c40 (retail: the
// result is stored to [sp] and r0 = sp for the call). Neither callee is
// identified yet.
extern "C" int FUN_0015fa9c();
extern "C" void FUN_00178c40(int* value, int argument);

extern "C" void FUN_0015f094(int argument)
{
    int value = FUN_0015fa9c();
    FUN_00178c40(&value, argument);
}
