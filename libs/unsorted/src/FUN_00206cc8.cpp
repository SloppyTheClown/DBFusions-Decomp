// armcc: 4.1
// 0x206CC8. Tail-calls FUN_001f7128(0, 0x4000199) and passes its 64-bit
// result (r0:r1) through. The constant sits in this function's own literal
// pool, with no relocation; what 0x4000199 means is not known yet.
extern "C" long long FUN_001f7128(int first, int second);

extern "C" long long FUN_00206cc8()
{
    return FUN_001f7128(0, 0x4000199);
}
