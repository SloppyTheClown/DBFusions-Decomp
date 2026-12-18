// armcc: 5.04
// 0x10ED9C. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/ds7/probe_batch15.cpp (ALBW 0x00568A68), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef DS7_RANGE_H
#define DS7_RANGE_H
typedef unsigned char u8;
typedef int s32;
#endif
struct T5FF { char pad[0x18]; u8* m18; char pad2[0x3c-0x1c]; u8 m3C; };
extern u8 DAT_0079bf30[];
void FUN_0010ed9c(s32 idx) {
    T5FF* t = *(T5FF**)(DAT_0079bf30 + 0x9c);
    if (!t) return;
    if (idx == -1) { t->m3C = 1; return; }
    u8* tbl = t->m18;
    s32 off = idx * 28 - 27;
    tbl[off] = 1;
}
