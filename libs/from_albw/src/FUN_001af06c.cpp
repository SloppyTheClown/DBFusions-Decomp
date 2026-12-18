// armcc: 4.1
// 0x1AF06C. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/ds1/func_0010FD28.cpp (ALBW 0x0010FD28), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
typedef unsigned int u32;
typedef signed int s32;
extern "C" u32* FUN_001c4cb4(void*);
void FUN_001af06c(u32* out) {
    u32 local[2];
    u32 s = *FUN_001c4cb4(local);
    for (s32 i = 0; i < 4; i++) {
        s = (s ^ (s >> 30)) * 0x6C078965u + i + 1;
        out[i] = s;
    }
}
