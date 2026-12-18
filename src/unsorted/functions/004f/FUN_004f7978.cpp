// Same code as FUN_003eca44 (src/unsorted/functions/003e/FUN_003eca44.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x4F7978: forwards to 0x158EE0 with a tail call. The first argument is the
// pointer stored in the global DAT_006fef08; the caller's argument is passed
// through as the second argument.

extern "C" void FUN_0051a7cc(void* a, void* b);
extern "C" void* DAT_006fef08;

extern "C" void FUN_004f7978(void* param_1) {
    FUN_0051a7cc(DAT_006fef08, param_1);
}
