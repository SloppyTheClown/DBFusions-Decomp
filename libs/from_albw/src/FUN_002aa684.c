// armcc: 5.04
// armcc-flags: --c99 -O2
// 0x2AA684. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work8/lead/matched_1020/003D0ACC_replace_pragma1126.c (ALBW 0x003D0ACC), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
struct Pair{int mode,len;};
int FUN_002aa684(int*param_1){if(param_1[1]==0)return (int)0xc8810bea;struct Pair pair;pair.len=0x14;pair.mode=2;return ((int(*)(int*,int*,int,int,struct Pair))(*(int*)(*param_1+0x30)))(param_1,param_1+0x67,0x60,param_1[1],pair);}
