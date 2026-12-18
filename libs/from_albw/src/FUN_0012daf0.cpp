// armcc: 4.1
// 0x12DAF0. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/gpt26/func_003CDED0.cpp (ALBW 0x003CDED0), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef GPT26_RANGE_H
#define GPT26_RANGE_H
typedef unsigned int u32;
typedef int s32;
struct Service3C7;
extern Service3C7* DAT_006ffb70;
extern u32 FUN_00147a18(Service3C7*,u32);
extern void FUN_00179444(u32,u32);
struct Result26{u32 value;};
#endif
static u32 sign26(Result26 r){return r.value>>31;}
inline void diagnose26(u32 result,u32 pc) {
    Result26 r={result};
    if(sign26(r))FUN_00179444(result,pc);
}
void FUN_0012daf0() {
    u32 result=FUN_00147a18(DAT_006ffb70,0xF000000B);
    if((s32)(result&0x80000000u)<0)diagnose26(result,__current_pc());
}
