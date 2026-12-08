// 0x514110. Stores an int and three floats (r0, s0-s2) into the global block
// at 0x764220, then tail-calls FUN_00509ca0. Three floats after an id reads
// like a position or colour; the block is not identified yet.
struct Block764220 {
    int value;  // +0x0
    float x;    // +0x4
    float y;    // +0x8
    float z;    // +0xC
};

extern "C" Block764220 DAT_00764220;
extern "C" void FUN_00509ca0();

extern "C" void FUN_00514110(int value, float x, float y, float z)
{
    DAT_00764220.value = value;
    DAT_00764220.x = x;
    DAT_00764220.y = y;
    DAT_00764220.z = z;
    FUN_00509ca0();
}
