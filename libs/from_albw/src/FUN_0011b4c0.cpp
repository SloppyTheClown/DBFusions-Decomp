// armcc: 4.1
// 0x11B4C0. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work8/H10/func_005FEDF4.cpp (ALBW 0x005FEDF4), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
extern char* DAT_006ff4f8;
void FUN_0012afc0();
void FUN_0012aed8(void* p);
void FUN_00142988(void* p);
int FUN_0012aee4(void* p);
extern "C" int FUN_0011b4c0(char* p) {
    DAT_006ff4f8 = p;
    FUN_0012afc0();
    FUN_0012aed8(DAT_006ff4f8 + 4);
    FUN_00142988(DAT_006ff4f8 + 8);
    FUN_0012aee4(DAT_006ff4f8 + 0xc);
    return 0;
}
