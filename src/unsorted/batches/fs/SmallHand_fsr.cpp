// Hand-matched small functions, list fsr (FusionStudio-cited starts, 2026-12-14).
// gs list fsr: matches on armcc 5.04 (default compiler)
typedef unsigned int u32;

// cull face off: register 0x40, byte enable 0x1
static inline u32* DisableCull1102f0(u32* cmd)
{
    *cmd++ = 0;
    *cmd++ = 0x10040;
    return cmd;
}
static inline u32* DisableBlendFunc1102f0(u32* cmd)
{
    *cmd++ = 0x1010000;
    *cmd++ = 0xf0101;
    return cmd;
}
// blend "off" = enabled blend with add / one / zero: registers 0x100 (byte enable 0x3) and 0x101
static inline u32* DisableBlend1102f0(u32* cmd)
{
    *cmd++ = 0xe40100;
    *cmd++ = 0x30100;
    return DisableBlendFunc1102f0(cmd);
}
// alpha test off: register 0x104, byte enable 0x1
static inline u32* DisableAlphaTest1102f0(u32* cmd)
{
    *cmd++ = 0;
    *cmd++ = 0x10104;
    return cmd;
}
// stencil test off: register 0x105, byte enable 0x1
static inline u32* DisableStencilTest1102f0(u32* cmd)
{
    *cmd++ = 0;
    *cmd++ = 0x10105;
    return cmd;
}
// depth test off (function 4), colour mask RGBA, no depth write: register 0x107
static inline u32* DisableDepthTest1102f0(u32* cmd)
{
    *cmd++ = 0xf40;
    *cmd++ = 0xf0107;
    return cmd;
}
// frame-buffer access: optional flush (0x111) + cache clear (0x110), then registers 0x112..0x115 (colour read/write on, depth read/write off)
static inline u32* DisableFbAccess1102f0(u32* cmd, bool isClearFrameBufferCache)
{
    if (isClearFrameBufferCache)
    {
        *cmd++ = 1;
        *cmd++ = 0xf0111;
        *cmd++ = 1;
        *cmd++ = 0xf0110;
    }
    *cmd++ = 0xf;
    *cmd++ = 0x80310112; // header: 4 consecutive registers from 0x112
    *cmd++ = 0xf;
    *cmd++ = 0;
    *cmd++ = 0;
    *cmd++ = 0; // padding to an even word count
    return cmd;
}

// --- 0x1102F0: write the "everything disabled" render state commands; returns the advanced pointer
extern "C" u32* FUN_001102f0(u32* cmd, bool isClearFrameBufferCache)
{
    cmd = DisableCull1102f0(cmd);
    cmd = DisableBlend1102f0(cmd);
    cmd = DisableAlphaTest1102f0(cmd);
    cmd = DisableStencilTest1102f0(cmd);
    cmd = DisableDepthTest1102f0(cmd);
    cmd = DisableFbAccess1102f0(cmd, isClearFrameBufferCache);
    return cmd;
}
