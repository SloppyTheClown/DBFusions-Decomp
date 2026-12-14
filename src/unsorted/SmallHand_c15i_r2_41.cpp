// armcc: 4.1
// Game functions matched by hand (batch c15i, near-miss retry 2, 2026-12-13) that match only with armcc 4.1.
// gs round r2 retry matches that need armcc 4.1

// --- 0x3e6244: forward to the member at +0xc with a Vec2 passed on the stack (__softfp)
struct V2_3e6244 { float x, y; };
extern "C" __softfp void FUN_003ada5c(void* o, int a, int b, int c, V2_3e6244 v);
extern "C" __softfp void FUN_003e6244(char* self, int a, int b, int c, V2_3e6244 v)
{
    FUN_003ada5c(self + 0xc, a, b, c, v); // 0xc = member object offset
}


// --- 0x4079a8: load shaders/char_rim_ctr.lut, optionally return its handle
// (armcc 4.1 + the path passed into an inline helper: gives retail's registers and puts the string before the global in the pool)
extern "C" void* DAT_006fef00;                            // resource manager
extern "C" int FUN_001244e8(void* m, const char* path, int z);
extern "C" int FUN_00124698(void* m, int h);
extern "C" int FUN_001245ac(void* m, int h, int z);
static inline int LoadResource4079a8(int* out, const char* path)
{
    void* m = DAT_006fef00;
    int h = FUN_001244e8(m, path, 0);
    if (!h) return 0;
    if (out) *out = FUN_00124698(m, h);
    return FUN_001245ac(m, h, 0);
}
extern "C" int FUN_004079a8(int* out) { return LoadResource4079a8(out, "shaders/char_rim_ctr.lut"); }


