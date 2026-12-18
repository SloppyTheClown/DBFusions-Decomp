// armcc: 4.1
// 0x2A8C18. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work8/sol1/003CF1AC.cpp (ALBW 0x003CF1AC), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
typedef unsigned int u32;
typedef int s32;
extern "C" int FUN_002a8b60(void*, u32, u32, u32, u32);
extern "C" int FUN_002ab7d8(void*, u32, u32);
extern "C" int FUN_002a8c18(void* a0, char* a1, u32 a2, u32 a3, u32 st0, u32 st1) {
    int r = FUN_002a8b60(a0, a2, a3, st0, st1);
    s32 m = (s32)((u32)r & 0x80000000u);
    if (m < 0) return r;
    return FUN_002ab7d8(a1,a2,a3);
}
