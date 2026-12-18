// armcc: 4.1
// Game functions matched by hand (batch c15j, near-miss retry 4, 2026-12-13) that match only with armcc 4.1.
// gs round 4 retry (list_r4.txt): armcc 4.1 matches

// --- 0x407d84: look up "shaders/char_main_ctr.lut" in the resource manager DAT_006fef00;
// if found, optionally store its data (FUN_00124698) to *out and return FUN_001245ac(m, h, 0).
// The inline helper with the string as an argument puts the string before the global in the pool
// (same shape as 0x4079a8).
extern "C" void* DAT_006fef00;   // resource manager instance
extern "C" int FUN_001244e8(void* manager, const char* name, int flags);
extern "C" int FUN_00124698(void* manager, int handle);
extern "C" int FUN_001245ac(void* manager, int handle, int flags);
static inline int LoadResource407d84(const char* name, int* out)
{
    void* manager = DAT_006fef00;
    int handle = FUN_001244e8(manager, name, 0);
    if (handle) {
        if (out)
            *out = FUN_00124698(manager, handle);
        return FUN_001245ac(manager, handle, 0);
    }
    return 0;
}
extern "C" int FUN_00407d84(int* out)
{
    return LoadResource407d84("shaders/char_main_ctr.lut", out);
}
