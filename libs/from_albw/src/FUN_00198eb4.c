// armcc: 4.1
// armcc-flags: --c99
// 0x198EB4. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work8/lead/matched_1020/003E5414.c (ALBW 0x003E5414), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
typedef unsigned int u32;
typedef unsigned char u8;
extern void FUN_00198f48(void* p, u32 a, u32 b, u32 c);
typedef struct Desc {
    char p0[4];
    u8 f4;
    char p5[3];
    u32 f8;
    u32 fc;
    char p10[4];
    u32 f14;
} Desc;
void FUN_00198eb4(char* self, u32 a1, Desc* a2) {
    if (a1 == 0 || a2 == 0) return;
    if (a2->f4 == 0) {
        FUN_00198f48(self + a2->f14, a1, 1, 0);
        FUN_00198f48(self + a2->f8, a1, 0, 0);
    } else {
        FUN_00198f48(self + a2->f14, a1, 1, 0);
        FUN_00198f48(self + a2->f8, a1, 0, 0);
        FUN_00198f48(self + a2->fc, a1, 0, 1);
    }
}
