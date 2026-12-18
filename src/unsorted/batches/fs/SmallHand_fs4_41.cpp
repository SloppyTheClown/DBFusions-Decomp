// armcc: 4.1
// Hand-matched small functions, list fs4 (FusionStudio-cited starts, 2026-12-14).
// Library-zone functions (0x100000-0x3FFFFF) matched by hand (list fs4,
// FusionStudio-cited, 2026-12-14). Names and layouts are placeholders; offsets
// come from the retail code. FusionStudio names are pending review.
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

// --- 0x16DC7C: write the command blocks of every dirty state group (bits 22-27), then the always-written one
// (FusionStudio: GxState_FlushDirty, pending review)
struct Gx16dc7c {
    char p0[0x10];
    u32 dirty;   // +0x10: dirty-group bits
    char p14[0x3c - 0x14];
    u32* cmd;    // +0x3c: command write pointer
};
extern "C" Gx16dc7c DAT_006fe584;
extern "C" char DAT_0076c364[]; // state groups
extern "C" u32* FUN_0016f860(void* state, u32* cmd, int full);
extern "C" u32* FUN_00140c88(void* state, u32* cmd, int full);
extern "C" u32* FUN_0016fa90(void* state, u32* cmd, int full);
extern "C" u32* FUN_00183fc4(void* state, u32* cmd, int full);
extern "C" u32* FUN_0016fae8(void* state, u32* cmd, int full);
extern "C" u32* FUN_00140d48(void* state, u32* cmd);
extern "C" u32* FUN_0016f8dc(void* state, u32* cmd, int full);
extern "C" void FUN_0016dc7c()
{
    if ((DAT_006fe584.dirty & 0xfc00000) == 0) return;   // bits 22-27: any group dirty
    if (DAT_006fe584.dirty & 0x400000) DAT_006fe584.cmd = FUN_0016f860(DAT_0076c364 + 0x5c, DAT_006fe584.cmd, 0);
    if (DAT_006fe584.dirty & 0x800000) DAT_006fe584.cmd = FUN_00140c88(DAT_0076c364, DAT_006fe584.cmd, 0);
    if (DAT_006fe584.dirty & 0x1000000) DAT_006fe584.cmd = FUN_0016fa90(DAT_0076c364 + 0x30, DAT_006fe584.cmd, 0);
    if (DAT_006fe584.dirty & 0x2000000) DAT_006fe584.cmd = FUN_00183fc4(DAT_0076c364 + 0x38, DAT_006fe584.cmd, 0);
    if (DAT_006fe584.dirty & 0x4000000) DAT_006fe584.cmd = FUN_0016fae8(DAT_0076c364 + 0x54, DAT_006fe584.cmd, 0);
    if (DAT_006fe584.dirty & 0x8000000) DAT_006fe584.cmd = FUN_00140d48(DAT_0076c364 + 0x64, DAT_006fe584.cmd);
    DAT_006fe584.cmd = FUN_0016f8dc(DAT_0076c364 + 0x7c, DAT_006fe584.cmd, 1);
    DAT_006fe584.dirty &= ~0xfc00000;
}
