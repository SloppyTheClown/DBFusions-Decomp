// armcc: 4.1
// armcc-flags: --cpu=ARM1176JZ-S
// 0x337CF8. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work8/lead/matched_1020/003DCAB0.cpp (ALBW 0x003DCAB0), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
typedef unsigned int u32;
extern "C" void FUN_001601c8(void*);
extern "C" void FUN_00160204(void*);
extern "C" void FUN_0033a62c(u32, void*);
extern "C" void FUN_0033ab18(u32, void*);
extern "C" void FUN_00337cf8(char* self, u32 idx, char* p) {
    char* q = self + 0x44;
    char * q_c29 = q;
    FUN_001601c8(q_c29);
    u32 buf[5];
    buf[0] = (u32)p;
    buf[1] = (u32)(p + 0x280);
    buf[2] = (u32)(p + 0x500);
    buf[3] = (u32)(p + 0x780);
    char* e = self + idx * 8;
    if (*(u32*)(e + 0x34)) FUN_0033a62c(*(u32*)(e + 0x34), buf);
    else if (*(u32*)(e + 0x38)) FUN_0033ab18(*(u32*)(e + 0x38), buf);
    char * q_c11 = q;
    FUN_00160204(q_c11);
}
