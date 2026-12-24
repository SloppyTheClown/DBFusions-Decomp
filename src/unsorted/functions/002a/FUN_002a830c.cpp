// Same code as FUN_003ed290 (src/unsorted/batches/c16/SmallHand_c16a_1.cpp): its source with the
// placeholder names of this copy's callees and data.
// Game functions matched by hand (batch c16a, 2026-12-17), armcc 5.04: 0x1049F8 - 0x3F3020.
#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef unsigned long long u64;

// The 14 virtual functions in front of the slot at +0x38 (only the slot index is known).
#define VIRTUALS_TO_34 \
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); \
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); \
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();

extern "C" void* DAT_006fecdc;  // default heap

// --- 0x2A830C: forward to FUN_002a7f84 on the global
extern "C" int DAT_007a6400;
extern "C" void FUN_002a7f84(int* g, void* a, int b);
extern "C" void FUN_002a830c(void* a, int b) { FUN_002a7f84(&DAT_007a6400, a, b); }
