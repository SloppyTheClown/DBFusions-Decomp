// armcc: 4.1
// 0x143C60. Stores the argument at +0x10 of the global block at 0x6FF7C4 and
// what is left of the total at +0x8 at +0x14 (total - argument). Reads like
// "used / remaining"; the block is not identified yet.
struct Block6ff7c4 {
    int unknown_00[2];
    int total;          // +0x08
    int unknown_0c;
    int used;           // +0x10
    int remaining;      // +0x14
};

extern "C" Block6ff7c4 DAT_006ff7c4;

extern "C" void FUN_00143c60(int used)
{
    DAT_006ff7c4.used = used;
    DAT_006ff7c4.remaining = DAT_006ff7c4.total - used;
}
