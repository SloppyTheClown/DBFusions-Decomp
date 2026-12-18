// FusionStudio-cited batch fs2 (armcc 5.04); names pending review
// fs2 hand matches, armcc 5.04
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned long long u64;

struct HandleEntry { int key; void* object; };
struct HandleTable { HandleEntry* entries; u32 count; };

struct Regions6ffb54 { int secondaryDelta; int primaryDelta; };
extern "C" Regions6ffb54 DAT_006ffb54; // address deltas per region

// --- 0x17913C: translate addr into the secondary region if [addr, addr+size) lies inside it, else 0 (FusionStudio: Gx_IsInSecondaryRegion, pending review)
extern "C" u32 FUN_00193bf4();
extern "C" u32 FUN_00193be4();
extern "C" u32 FUN_0017913c(u32 addr, u32 size)
{
    u32 base = FUN_00193bf4();
    u32 end = addr + size;
    if (base <= addr && addr < end) {
        if (FUN_00193be4() + base >= end) return DAT_006ffb54.secondaryDelta + addr;
    }
    return 0;
}

// --- 0x13AB28: build the frame's command block between start/write positions and submit it
// 0xfc00000: flag bits set on the command state before the draw hooks run (meaning unknown); 0x208: reserved command bytes
struct State6fe584 { u8 p0[0x10]; u32 flags; u8 p14[0x3c - 0x14]; char* writePos; u8 p40[4]; char* startPos; };
extern "C" State6fe584 DAT_006fe584;
extern "C" int DAT_00764270[];
extern "C" void FUN_0012b930(int buf);
extern "C" void FUN_0012ba98();
extern "C" void FUN_0012bcd0(int size, char** pos);
extern "C" void FUN_0016dc7c();
extern "C" void FUN_001542b0();
extern "C" void FUN_0012bea8(u32 bytes);
extern "C" void FUN_0013ab28()
{
    FUN_0012b930(DAT_00764270[DAT_00764270[2]]);
    FUN_0012ba98();
    FUN_0012bcd0(0x208, &DAT_006fe584.writePos);
    State6fe584* st = &DAT_006fe584;
    st->startPos = st->writePos;
    st->flags |= 0xfc00000;
    FUN_0016dc7c();
    FUN_001542b0();
    if (st->writePos != st->startPos) FUN_0012bea8((st->writePos - st->startPos) & ~3);
    st->writePos = 0;
}
