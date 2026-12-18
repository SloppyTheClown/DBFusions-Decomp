// armcc: 4.1
// 0x15FA9C. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/gpt23/func_0010D11C.cpp (ALBW 0x0010D11C), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef GPT23_RANGE_H
#define GPT23_RANGE_H
typedef unsigned int u32;
extern "C" void FUN_00161050(u32,u32);
inline void diagnoseResult(u32 result,u32 pc) {
    u32 sign = result >> 31;
    if (sign) FUN_00161050(result,pc);
}
#endif
extern u32 DAT_006fef4c;
struct DiagnosticGetterGlobal { u32 reserved; u32 value; };
extern DiagnosticGetterGlobal DAT_006fef48;
extern "C" u32 FUN_0015fa9c() {
    if (!DAT_006fef4c) diagnoseResult(0xe0a046dbu,__current_pc());
    return DAT_006fef48.value;
}
