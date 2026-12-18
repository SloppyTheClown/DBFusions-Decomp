// armcc: 5.04
// 0x2AC4A4. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/gpt26/func_003D2AEC.cpp (ALBW 0x003D2AEC), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef GPT26_RANGE_H
#define GPT26_RANGE_H
typedef unsigned int u32;
struct Manager3D2;
struct Global3D2 {u32 m0,m4;Manager3D2* manager;};
extern Global3D2 DAT_006ffb14;
extern u32 FUN_002ac89c(Manager3D2*,u32*);
#endif
static u32 dispatch3D2(const Global3D2* global,u32* output,u32 failure) {
    Manager3D2* manager=global->manager;
    u32 result=failure;
    if(manager)result=FUN_002ac89c(manager,output);
    return result;
}
u32 FUN_002ac4a4(u32* output) {
    return dispatch3D2(&DAT_006ffb14,output,0xC8A0A7F8);
}
