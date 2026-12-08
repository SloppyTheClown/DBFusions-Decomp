// armcc: 4.1
// 0x147908: forwards to 0x15ECD4 with a tail call (`b`). Signatures are
// unknown; void() is enough since no registers are touched.
extern "C" void FUN_0015ecd4();

extern "C" void FUN_00147908() { FUN_0015ecd4(); }
