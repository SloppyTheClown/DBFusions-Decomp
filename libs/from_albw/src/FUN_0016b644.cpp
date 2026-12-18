// armcc: 4.1
// 0x16B644. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/gpt23/func_001057CC.cpp (ALBW 0x001057CC), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef GPT23_RANGE_H
#define GPT23_RANGE_H
typedef unsigned char u8;
typedef unsigned int u32;
#endif
struct InitGlobal { u8 reserved; u8 enabled; };
extern InitGlobal DAT_006ff518;
extern "C" u32 FUN_0017f1c4();
extern "C" u32 FUN_0016b644() {
    if (!DAT_006ff518.enabled) return 0;
    DAT_006ff518.enabled = 0;
    return FUN_0017f1c4();
}
