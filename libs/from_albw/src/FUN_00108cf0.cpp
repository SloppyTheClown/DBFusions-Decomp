// armcc: 5.04
// 0x108CF0. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/gpt15/variants/00102BA4/v2.cpp (ALBW 0x00102BA4), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef GPT15_RANGE_H
#define GPT15_RANGE_H
typedef unsigned int u32;
#endif
extern "C" u32 DAT_006ffaa4;
extern "C" const u32 DAT_005edc88;
__svc(0x23)u32 closeHandle(u32);
extern "C" void FUN_001498bc(u32,u32,u32);
struct Result{u32 v;};
static u32 sign(Result r){return r.v>>31;}
inline void diagnose(u32 r,u32 pc){Result value={r};u32 s=sign(value);if(s)FUN_001498bc(r,pc,s);}
static u32 closeService(){u32 r;if(DAT_006ffaa4==0)r=0xe0a0cff8u;else{r=closeHandle(DAT_006ffaa4);DAT_006ffaa4=DAT_005edc88;}return r;}
extern "C" u32 FUN_00108cf0(){u32 r=closeService();diagnose(r,__current_pc());return r;}
