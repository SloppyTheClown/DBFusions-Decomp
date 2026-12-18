// armcc: 4.1
// 0x11BC90. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work8/perm_server/00101300_match.cpp (ALBW 0x00101300), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
// That project marks it as a "hack": written to steer the compiler, not natural source.
typedef unsigned char u8;
typedef int s32;
typedef long long s64;
struct Config{u8 active,special;u8 pad2[0x16];s64 time;};
extern "C" Config DAT_006fef58;
extern "C" s32 FUN_0012dd98();
extern "C" bool FUN_00149578();
void FUN_0011bc90(){DAT_006fef58.time=(s64)(FUN_0012dd98()*10);u8 one=1;if(FUN_00149578())DAT_006fef58.special=one;__schedule_barrier(); bool sp=DAT_006fef58.special;if(sp||DAT_006fef58.time!=0)DAT_006fef58.active=1;}
