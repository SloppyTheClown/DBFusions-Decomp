// armcc: 5.04
// 0x16B0A0. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work8/sol2/variants/0010173C_15.cpp (ALBW 0x0010173C), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
typedef unsigned char u8;
typedef unsigned int u32;
extern u8 DAT_006ff55c;
extern void FUN_001515f8(u32);
extern void FUN_0015220c(void*);
void FUN_0016b0a0(bool on){void*arg;if(on)arg=0;u8*dst=&DAT_006ff55c;*dst=0;if(on){FUN_001515f8(3);FUN_0015220c(arg);}}
