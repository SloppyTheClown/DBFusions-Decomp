// armcc: 4.1
// 0x11C144. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/gpt18/func_003CDF08.cpp (ALBW 0x003CDF08), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef GPT18_RANGE_H
#define GPT18_RANGE_H
typedef unsigned int u32;
typedef int s32;
#endif
extern u32 DAT_006ffb70;
extern u32 FUN_0015fad0(u32);
extern void FUN_00179444(u32,u32);
struct Result{u32 value;};
static u32 sign(Result r){return r.value>>31;}
inline void diagnose(u32 result,u32 pc){Result r={result};if(sign(r))FUN_00179444(result,pc);}
void FUN_0011c144(){u32 result=FUN_0015fad0(DAT_006ffb70);if((s32)(result&0x80000000u)<0)diagnose(result,__current_pc());}
