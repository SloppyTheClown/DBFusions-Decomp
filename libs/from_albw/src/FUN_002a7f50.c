// armcc: 4.1
// armcc-flags: --c99
// 0x2A7F50. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work8/lead/matched_1020/003CD95C.c (ALBW 0x003CD95C), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
typedef unsigned int uint;
typedef unsigned short ushort;
extern char DAT_006ff672[];
uint *FUN_002a7f50(uint *param_1)
{
  uint uVar1;
  ushort *p;
  uVar1 = *param_1;
  if (uVar1 < 0x10) {
    p = (ushort *)DAT_006ff672;
    if ((*p >> (uVar1 & 0xff) & 1) != 0) {
      *p = *p & ~(ushort)(1 << (uVar1 & 0xff));
    }
  }
  return param_1;
}
