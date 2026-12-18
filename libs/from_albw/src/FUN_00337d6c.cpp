// armcc: 5.04
// 0x337D6C. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/gpt26/func_003DCB3C.cpp (ALBW 0x003DCB3C), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef GPT26_RANGE_H
#define GPT26_RANGE_H
typedef unsigned char u8;
struct GlobalLock3D;
extern GlobalLock3D DAT_008834cc;
extern void FUN_00338384(GlobalLock3D*);
#endif
void FUN_00337d6c(const u8* engaged) {
    if (*engaged) FUN_00338384(&DAT_008834cc);
}
