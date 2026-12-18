// 0x495C20. If the flag at +0x4 of the global at 0x6FBD30 is set, calls
// FUN_0049a6fc and FUN_0030089c, then clears the flag (retail: one literal
// for the global, `ldr r0, [r4, #4]` / `cmp r0, #0`, two `bl`, then
// `str r0, [r4, #4]` with 0). Reads like "run a pending request once";
// neither the global nor the callees are identified yet.
struct Global6fbd30 {
    int unknown_00;
    void* pending;  // +0x4
};

extern "C" Global6fbd30 DAT_006fbd30;

extern "C" void* FUN_0049a6fc(void* object);  // destructor, returns the object
extern "C" void FUN_0030089c(void* object);

extern "C" void FUN_00495c20()
{
    if (DAT_006fbd30.pending != 0) {
        FUN_0030089c(FUN_0049a6fc(DAT_006fbd30.pending));
        DAT_006fbd30.pending = 0;
    }
}
