// armcc: 4.1
// armcc-flags: --c99
// 0x1494D8. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work8/sol1/003D1240.c (ALBW 0x003D1240), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#pragma O1
#pragma Otime
typedef unsigned int undefined4;
typedef unsigned int uint;
#pragma diag_warning 513,144,167,147,120,191,1293,174,177,550,940,1
#pragma diag_suppress 513,144,167,147,120,191,1293,174,177,550,940,1
extern char DAT_00711190[];
extern char DAT_00989680[];
extern int FUN_00177df8();
undefined4 FUN_001494d8(void){int*p=(int*)DAT_00711190;while(!*p)FUN_00177df8((uint)DAT_00989680,0);return 0;}
