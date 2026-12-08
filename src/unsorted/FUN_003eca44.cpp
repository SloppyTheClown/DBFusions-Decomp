// 0x3ECA44: forwards to 0x158EE0 with a tail call. The first argument is the
// pointer stored in the global DAT_006fe9b8; the caller's argument is passed
// through as the second argument.

extern "C" void FUN_00158ee0(void* a, void* b);
extern "C" void* DAT_006fe9b8;

extern "C" void FUN_003eca44(void* param_1) {
    FUN_00158ee0(DAT_006fe9b8, param_1);
}
