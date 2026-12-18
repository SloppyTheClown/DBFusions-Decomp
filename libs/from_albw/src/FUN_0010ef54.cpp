// armcc: 5.04
// 0x10EF54. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work8/H9/func_00600660.cpp (ALBW 0x00600660), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
unsigned FUN_001512bc();
unsigned FUN_0010ef54(unsigned key) {
    if (key == 0x20000) {
        if (FUN_001512bc()) return 0x1F180000u;
        return 0x1F000000u;
    } else {
        if (key != 0x30000) return 0;
        if (FUN_001512bc()) return 0x1F380000u;
        return 0x1F300000u;
    }
}
