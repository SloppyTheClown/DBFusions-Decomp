// armcc: 4.1
// 0x170C50. Tail-calls FUN_00177ff8 with the caller's pointer, the global
// block at 0x880930 and the size 0x48 (retail: pool address in r1,
// `mov r2, #0x48`, `b`). Looks like a copy/init of a 0x48-byte block; the
// callee is not identified yet.
extern "C" void FUN_00177ff8(void *destination, void *source, int size);
extern "C" char DAT_00880930[0x48];

extern "C" void FUN_00170c50(void *destination) {
    FUN_00177ff8(destination, DAT_00880930, 0x48);
}
