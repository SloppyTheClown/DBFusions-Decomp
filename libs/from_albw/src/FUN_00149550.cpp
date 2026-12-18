// armcc: 4.1
// 0x149550. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/gpt23/func_0010140C.cpp (ALBW 0x0010140C), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef GPT23_RANGE_H
#define GPT23_RANGE_H
typedef unsigned int u32;
typedef int s32;
extern "C" void FUN_00161050(u32,u32);
inline void diagnoseResult(u32 result,u32 pc) {
    u32 sign = result >> 31;
    if (sign) FUN_00161050(result,pc);
}
#endif
extern "C" u32 FUN_0012de08(u32);
extern "C" void FUN_00149550(u32 arg) {
    u32 result = FUN_0012de08(arg);
    if ((s32)(result & 0x80000000u) < 0)
        diagnoseResult(result,__current_pc());
}
