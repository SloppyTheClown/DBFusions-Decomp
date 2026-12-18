// armcc: 4.1
// armcc-flags: --c99
// 0x12DD18. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work8/lead/matched_1020/003D2410.c (ALBW 0x003D2410), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
extern unsigned char DAT_0079c0bc[];
extern unsigned char DAT_006f6000[];
extern unsigned char DAT_006f8000[];
extern unsigned FUN_0011053c(void*, unsigned, unsigned);
extern void FUN_00161050(unsigned, unsigned);
extern void FUN_001601c8(void*);
extern void FUN_00160204(void*);
extern unsigned FUN_00147a88(void*);
struct R26 { unsigned value; };
static inline void diag(unsigned result, unsigned pc) {
    struct R26 r = { result };
    unsigned s = r.value >> 31;
    if (s) FUN_00161050(result, pc);
}
unsigned FUN_0012dd18(void) {
    unsigned short buf;
    unsigned result = FUN_0011053c(&buf, 4, 0xd0000);
    diag(result, __current_pc());
    FUN_001601c8(DAT_0079c0bc);
    if ((int)(FUN_00147a88(DAT_006f6000) & 0x80000000) < 0) {
        FUN_00160204(DAT_0079c0bc);
        return 0;
    }
    unsigned lo = DAT_006f8000[0x2c];
    unsigned hi = DAT_006f8000[0x2d];
    FUN_00160204(DAT_0079c0bc);
    unsigned v = lo;
    v |= hi << 8;
    return buf >= v;
}
