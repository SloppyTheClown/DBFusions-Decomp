// armcc: 5.04
// 0x2AC568. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work8/sol1/003D2BB0.cpp (ALBW 0x003D2BB0), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
// That project marks it as a "hack": written to steer the compiler, not natural source.
typedef unsigned int u32;
typedef int s32;
extern u32 DAT_008134bc[8];
extern u32 DAT_008134dc[16];
s32 FUN_002ac568(u32 v) {
  for (int i = 0; 8 > i; i++) {
    if (v == DAT_008134bc[i]) {
      DAT_008134bc[i] = 0; __schedule_barrier();
      DAT_008134dc[i] = 0;
      u32*second=DAT_008134dc+8;__schedule_barrier();second[i] = 0; __schedule_barrier();
      return 1;
    }
  }
  return 0;
}
