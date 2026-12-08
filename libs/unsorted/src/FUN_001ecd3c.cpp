// armcc: 4.1
// 0x1ECD3C. Tail-calls FUN_001f05a0 with the word at +0x4 of the global at
// 0x710D5C and the argument. Reads like a wrapper that supplies a stored
// handle or context; neither is identified yet.
struct Global710d5c {
    int unknown_00;
    int context;  // +0x4
};

extern "C" Global710d5c DAT_00710d5c;

extern "C" void FUN_001f05a0(int context, int argument);

extern "C" void FUN_001ecd3c(int argument)
{
    FUN_001f05a0(DAT_00710d5c.context, argument);
}
