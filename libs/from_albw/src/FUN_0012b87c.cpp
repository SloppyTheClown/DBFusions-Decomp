// armcc: 5.04
// 0x12B87C. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work8/sol1/005FEEAC.cpp (ALBW 0x005FEEAC), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
typedef unsigned int u32;
typedef int s32;
typedef void* (*AllocFn)(u32 a, u32 b, u32 c, u32 d);
extern AllocFn DAT_006fef10;
void*FUN_0012b87c(){AllocFn f=DAT_006fef10;u32*p;if(f){p=(u32*)f(0x10000,0x100,0,0x28);if(p==0)return p;for(s32 i=0;i<10;i++){p[i]=0;} return p;}return 0;}
