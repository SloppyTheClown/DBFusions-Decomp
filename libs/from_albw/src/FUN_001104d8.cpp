// armcc: 4.1
// 0x1104D8. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work8/sol1/003CEC70.cpp (ALBW 0x003CEC70), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
extern "C" s32 FUN_00161598();
extern "C" s32 FUN_0011c2a8();
extern "C" void FUN_0011c248();
struct Flags { u8 b0; u8 b1; u8 b2; };
extern "C" Flags DAT_006ff5e8;
s32 FUN_001104d8() {
    s32 r = 0;
    if (DAT_006ff5e8.b0 != 0) {
        if (DAT_006ff5e8.b1 != 0) {
            s32 x = FUN_00161598();
            u32 sg = (u32)x >> 31;
            if (sg != 0) return x;
            DAT_006ff5e8.b2 = 0;
            DAT_006ff5e8.b1 = 0;
        }
        s32 x2=FUN_0011c2a8();
        u32 sg2=(u32)x2>>31;
        r=x2;
        if (sg2 != 0) return r;
        FUN_0011c248();
        DAT_006ff5e8.b0 = 0;
    }
    return r;
}
