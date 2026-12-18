// armcc: 4.1
// 0x148DEC. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work8/doctor_srv/func_003CD764.cpp (ALBW 0x003CD764), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
typedef int s32;
bool FUN_00148dec(s32*p){s32 * p_c10 = p;
for(;;){s32 old=__ldrex(p);if(old>0){old=-old;if(__strex(old,p_c10)==0)return true;}else{__clrex();return false;}}}
