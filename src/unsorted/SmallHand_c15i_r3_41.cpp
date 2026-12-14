// armcc: 4.1
// Game functions matched by hand (batch c15i, near-miss retry 3, 2026-12-13) that match only with armcc 4.1.
// gs round 3 retry (near_3.txt): armcc 4.1 matches

extern "C" void* DAT_006fef08;
extern "C" float FUN_005956ac(void* p);
extern "C" void FUN_0051a714(void* p, int a, float f);
struct H43d1f0 { char p0[0x2b0]; float v; };
struct O43d1f0 { char p0[0x4c00]; H43d1f0 h;   // 0x4c00 + 0x2b0 = 0x4eb0 (retail add + vstr)
    void Set(int a, float f) { h.v = FUN_005956ac(DAT_006fef08); FUN_0051a714(DAT_006fef08, a, f); } };

// --- 0x43d1f0: store FUN_005956ac(DAT_006fef08) at +0x4eb0, then FUN_0051a714(DAT_006fef08, 0, 1.0f)
extern "C" void FUN_0043d1f0(O43d1f0* o)
{
    o->Set(0, 1.0f);
}
