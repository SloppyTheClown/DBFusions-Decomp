// armcc: 5.04
// armcc-flags: --c99 -O2
// 0x2FF74C. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work8/lead/matched_1020/001145C0.c (ALBW 0x001145C0), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
typedef unsigned int u32;
typedef unsigned long long u64;
u32 FUN_002ff74c(u64 x){
    u32* w=(u32*)&x;
    u32 value=w[1]<<1;
    u32 kind=w[0]|(value<<11);
    if(kind)kind=4;
    if(value>>21)kind|=1;
    if((value>>21)==0x7ffu)kind|=2;
    if(kind==1)kind=5;
    return kind;
}
