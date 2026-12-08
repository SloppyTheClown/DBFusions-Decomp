// armcc: 4.1
// 0x1B6BF0. Calls FUN_001a25a0, then clears a global block of three words at
// 0x880D68 (retail: one pool address, three `str` of 0 at +0, +4, +8).
// Neither the callee nor the block is identified yet.
extern "C" void FUN_001a25a0();
extern "C" int DAT_00880d68[3];

extern "C" void FUN_001b6bf0() {
    FUN_001a25a0();
    DAT_00880d68[0] = 0;
    DAT_00880d68[1] = 0;
    DAT_00880d68[2] = 0;
}
