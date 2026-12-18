// armcc: 5.04
// 0x10FCA0. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/gpt15/variants/001060C0/v1.cpp (ALBW 0x001060C0), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef GPT15_RANGE_H
#define GPT15_RANGE_H
typedef unsigned char u8;
typedef unsigned int u32;
#endif
struct Config{u8 pad[8];u32 width;u8 gap[0x164-12];u32 mode;};
extern Config DAT_0079bf30;
void FUN_0010fca0(u32 mode){if(DAT_0079bf30.mode==mode)return;switch(mode){case 0x700:DAT_0079bf30.width=400;break;case 0x701:DAT_0079bf30.width=800;break;case 0x702:DAT_0079bf30.width=400;break;default:return;}DAT_0079bf30.mode=mode;}
