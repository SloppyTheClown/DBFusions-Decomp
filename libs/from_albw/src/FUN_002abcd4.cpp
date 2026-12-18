// armcc: 4.1
// 0x2ABCD4. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/gpt26/func_003D252C.cpp (ALBW 0x003D252C), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef GPT26_RANGE_H
#define GPT26_RANGE_H
typedef unsigned int u32;
struct Result26{u32 value;};
extern void FUN_00161050(u32,u32);
extern u32 FUN_0011053c(void*,u32,u32);
#endif
static u32 sign3D252(Result26 r){return r.value>>31;}
inline void diagnose3D252(u32 result,u32 pc) {
    Result26 r={result};
    if(sign3D252(r))FUN_00161050(result,pc);
}
bool FUN_002abcd4() {
    u32 buffer[48];
    u32 result=FUN_0011053c(buffer,0xC0,0xC0000);
    diagnose3D252(result,__current_pc());
    return (buffer[0]&0x20)!=0;
}
