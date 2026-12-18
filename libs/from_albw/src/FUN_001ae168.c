// armcc: 4.1
// armcc-flags: --c99
// 0x1AE168. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work8/lead/matched_1020/003E30DC.c (ALBW 0x003E30DC), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
unsigned int FUN_001ae168(unsigned int n) {
    unsigned int i;
    if (n <= 3) return 3;
    if (n <= 19) return n | 1;
    for (i = 0; i < 100; i++) {
        unsigned int x = n + i;
        if ((x & 1) == 0 || x % 3 == 0 || x % 5 == 0 || x % 7 == 0 ||
            x % 11 == 0 || x % 13 == 0 || x % 17 == 0)
            continue;
        return x;
    }
    return n | 1;
}
