// Game functions matched by hand (batch c17c, 2026-12-18), armcc 5.04: 0x3C3370.
typedef unsigned char u8; typedef unsigned int u32;

// --- 0x3C3370: queues the five effect files of the three parts. The match needs both FUN_004936f4 as void and
// the owner read into a local first; either one alone leaves the argument stores in another order.
extern void* DAT_006fbd34; extern const char DAT_00771538[]; extern const char DAT_00772420[];
extern "C" int FUN_00499fb0(void* g, int n, const char* s); extern "C" void FUN_00495eb8(void* g, int n);
extern "C" void FUN_004936f4(void* g, int owner, const char* file, const char* a, const char* b, int n, int part, int c, int d, int i, int e, int f, float scale);
struct O3c3370 { u8 p0[0x14]; int a; u8 p18[0x30c]; int b; u8 p328[0x30c]; int c; };
extern "C" void FUN_003c3370(O3c3370* o) {
    void* g = DAT_006fbd34;
    FUN_00499fb0(g, 0xf, DAT_00771538);
    for (u32 i = 0; i < 5; i++) {
        int n = i == 4 ? 5 : 4;
        int owner = o->a;
        FUN_004936f4(g, owner, "oth_fs_0000.jarc", DAT_00772420, DAT_00772420, n, 0, 0, 0, i, 0, 2, 1.0f);
        owner = o->b;
        FUN_004936f4(g, owner, "oth_fs_0000.jarc", DAT_00772420, DAT_00772420, n, 0, 1, 0, i, 0, 2, 1.0f);
        owner = o->c;
        FUN_004936f4(g, owner, "oth_fs_0000.jarc", DAT_00772420, DAT_00772420, n, 0, 5, 0, i, 0, 2, 1.0f);
    }
    FUN_00495eb8(g, 2);
}
