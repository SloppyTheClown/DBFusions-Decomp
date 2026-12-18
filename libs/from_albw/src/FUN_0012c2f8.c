// armcc: 4.1
// armcc-flags: --c99
// 0x12C2F8. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work8/perm_local/imported/func_00602148.c (ALBW 0x00602148), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
// That project marks it as a "hack": written to steer the compiler, not natural source.
typedef unsigned char u8;
typedef int s32;
typedef struct Entry { u8 b0; u8 b1; u8 b2; char pad[0x1c - 3]; } Entry;
typedef void (*Cb)(s32);
typedef struct Seq { char pad[0x18]; Entry* m18; char pad1c[4]; s32 m20; char pad24[4]; s32 m28; char pad2c[0xc]; Cb m38; u8 b3c; } Seq;
typedef struct Mgr { char pad[0x11]; u8 b11; u8 b12; char pad13[5]; u8 b18; char pad19[0xa0 - 0x19]; Seq* ma0; } Mgr;
extern Mgr DAT_0079bf30;
void FUN_0015129c(void);
void FUN_001512ac(void);
void FUN_001459ec(void);
void FUN_0012c2f8(void)
{
    Mgr* g = &DAT_0079bf30;
    Seq* s = g->ma0;
    Entry* e = &s->m18[s->m28];
    s32 arg;
    Cb cb = 0;
    FUN_0015129c();
    s->m28++;
    if (s->m38 != 0 && (e->b1 != 0 || (s->m28 == s->m20 && s->b3c != 0))) { cb = s->m38; if (arg) { arg = s->m28; } else { arg = s->m28; } }
    if (e->b2) { g->b12 = 0; g->b18 = 0; g->b11 = 0; }
    else if (s->m28 < s->m20) FUN_001459ec(); else g->b11 = 0;
    FUN_001512ac();
    if (cb != 0) cb(arg);
}
