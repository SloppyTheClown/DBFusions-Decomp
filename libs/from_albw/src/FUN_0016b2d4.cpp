// armcc: 4.1
// 0x16B2D4. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/gpt15/variants/00108F28/v1.cpp (ALBW 0x00108F28), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef GPT15_RANGE_H
#define GPT15_RANGE_H
typedef unsigned int u32;
#endif
extern "C" void FUN_0016b4a4();
extern "C" void FUN_00151628();
extern "C" u32 FUN_0017f81c();
extern "C" void FUN_001498bc(u32,u32,u32);
extern "C" void FUN_0016b80c();
inline void diagnose(u32 r,u32 pc){u32 sign=r>>31;if(sign)FUN_001498bc(r,pc,sign);}
extern "C" void FUN_0016b2d4(){FUN_0016b4a4();FUN_00151628();diagnose(FUN_0017f81c(),__current_pc());FUN_0016b80c();}
