// armcc: 5.04
// 0x10EF0C. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/gpt15/variants/00109904/v0.cpp (ALBW 0x00109904), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef GPT15_RANGE_H
#define GPT15_RANGE_H
typedef signed char s8;
typedef unsigned int u32;
#endif
extern s8 FUN_001512bc();
u32 FUN_0010ef0c(u32 mode){switch(mode){case 0x20000:return FUN_001512bc()?0x180000:0x300000;case 0x30000:return FUN_001512bc()?0x280000:0x300000;default:return 0;}}
