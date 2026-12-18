// armcc: 5.04
// 0x160C40. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/gpt23/func_00104518.cpp (ALBW 0x00104518), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef GPT23_RANGE_H
#define GPT23_RANGE_H
typedef unsigned char u8;
typedef int s32;
#endif
struct StartupFlags {u8 a,b,active;};
typedef void (*Callback)();
extern StartupFlags DAT_006ffb14;
extern Callback DAT_008134fc[8];
extern "C" void FUN_00160c40(){
    if(DAT_006ffb14.active){
        for(s32 i=0;i<8;++i){Callback callback=DAT_008134fc[i];if(callback) callback();}
        DAT_006ffb14.active=0;
    }
}
