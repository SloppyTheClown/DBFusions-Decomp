// armcc: 4.1
// Game functions matched by hand (batch c15j, gs list 35, 2026-12-13) that match only with armcc 4.1.
// gs list 35: small game functions (armcc 4.1)
typedef unsigned short u16;

// --- 0x54c890: truncate the id to 16 bits in place and pass it by address to 0x552a08
extern "C" void* FUN_00552a08(void* match, int* id, int flag);
extern "C" void* FUN_0054c890(void* match, int value, int flag)
{
    value = (u16)value;          // ids are 16-bit
    return FUN_00552a08(match, &value, flag);
}
