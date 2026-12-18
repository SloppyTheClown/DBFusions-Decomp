// armcc: 5.04
// 0x15220C. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/gpt15/variants/0010587C/v0.cpp (ALBW 0x0010587C), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef GPT15_RANGE_H
#define GPT15_RANGE_H
typedef unsigned int u32;
#endif
extern void FUN_0016b4a4();
extern u32 FUN_00151628();
extern u32 FUN_00135d74(u32,void*);
extern void FUN_001498bc(u32,u32,u32);
extern void FUN_0016b80c();
inline void diagnose(u32 r,u32 pc){u32 sign=r>>31;if(sign)FUN_001498bc(r,pc,sign);}
void FUN_0015220c(void*p){FUN_0016b4a4();u32 h=FUN_00151628();diagnose(FUN_00135d74(h,p),__current_pc());FUN_0016b80c();}
