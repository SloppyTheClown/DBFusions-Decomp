// armcc: 5.04
// 0x2AC5B8. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work8/sol1/003D2C00.cpp (ALBW 0x003D2C00), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
// That project marks it as a "hack": written to steer the compiler, not natural source.
typedef unsigned int u32;
typedef int s32;
extern u32 DAT_008134bc[];
extern u32 DAT_008134dc[];
u32 FUN_002ac5b8(u32 a0, u32 a1, u32 a2) {
  for (s32 i = 0; i < 8; i++) {
    if (0 == DAT_008134bc[i]) {
      DAT_008134bc[i] = a0; __schedule_barrier();
      DAT_008134dc[i] = a1; __schedule_barrier();
      u32*second=DAT_008134dc+8;second[i] = a2;
      return 1;
    }
  }
  return 0;
}
