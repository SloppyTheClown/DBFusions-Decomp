// armcc: 5.04
// armcc-flags: --c99
// 0x3385EC. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work8/lead/matched_1020/003DDE84.c (ALBW 0x003DDE84), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef ALBW_TYPES_H
#define ALBW_TYPES_H
typedef unsigned int u32;
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;
#endif
typedef struct {
    u8 b0;
    u8 b1;
    u8 b2;
    u8 b3;
    f32 f4;
    f32 f8;
    f32 fc[2];
    u32 w14[2];
    u8 pad1c[8];
    s8 c24[2];
    u8 pad26;
    u8 b27;
    u16 h28;
    u16 h2a;
    u32 w2c;
    u8 f30[2];
    u16 h32;
} EnDDE84;
extern u8 DAT_00813614[];
extern void FUN_001d8374(void*, f32);
extern void FUN_001d83d4(void*, u32, f32);
extern void FUN_001f5fac(void*, u32, u32);
extern void FUN_00339380(void*, u32, s32);
extern void FUN_0017e950(void*, u32);
extern void FUN_003392b4(void*, u32);
extern void FUN_00339314(void*, u32);
extern void FUN_0033a028(void*, u32);
extern void FUN_00338d5c(void*, u32);
extern void FUN_00339b5c(void*, u32);
extern void FUN_00338d08(void*, u32);
void FUN_003385ec(EnDDE84* p) {
    s32 i;
    f32 v;
    FUN_001d8374(DAT_00813614, p->f4 * p->f8);
    for (i = 0; i < 2; i++) {
        s8 j = (s8)i;
        s32 flag;
        v = p->fc[j];
        FUN_001d83d4(DAT_00813614, j, v);
        if (p->w14[j] == 0) {
            flag = p->f30[j] != 0;
        } else {
            flag = 1;
        }
        FUN_001f5fac(DAT_00813614, j, flag);
        FUN_00339380(DAT_00813614, j, p->c24[j]);
    }
    FUN_0017e950(DAT_00813614, p->b2);
    FUN_003392b4(DAT_00813614, p->b1);
    FUN_00339314(DAT_00813614, p->h28);
    FUN_0033a028(DAT_00813614, p->b27);
    FUN_00338d5c(DAT_00813614, p->h2a);
    FUN_00339b5c(DAT_00813614, p->h32);
    p->w2c = 0;
    FUN_00338d08(DAT_00813614, p->b3);
}
