// armcc: 4.1
// armcc-flags: --c99
// 0x16B42C. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work8/lead/matched_1020/001052FC.c (ALBW 0x001052FC), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
typedef unsigned int u32;
extern unsigned char DAT_006ff518[];
extern u32 FUN_0017f108(void);
extern u32 FUN_0017f170(void);
extern void FUN_001498bc(u32, u32, u32);
inline void diagnose(u32 r, u32 pc) { u32 s = r >> 31; if (s) FUN_001498bc(r, pc, s); }
void FUN_0016b42c(u32 a) {
    if (a) {
        DAT_006ff518[3] = 1;
        diagnose(FUN_0017f108(), __current_pc());
        return;
    }
    if (DAT_006ff518[3] == 0) return;
    DAT_006ff518[3] = 0;
    u32 r = FUN_0017f170();
    if (r == 0xd8a02a05 || r == 0xd9001bf7) return;
    diagnose(r, __current_pc());
}
