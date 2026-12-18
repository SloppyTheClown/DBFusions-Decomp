// armcc: 5.04
// armcc-flags: --c99
// 0x1510C4. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work8/lead/matched_1020/003E35E0_replace_pragma1126.c (ALBW 0x003E35E0), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
typedef unsigned int undefined4;
extern char DAT_005e8744[];
extern int FUN_0017f224();
extern int FUN_0016b02c();
void FUN_001510c4(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = *((undefined4 *)DAT_005e8744);
  undefined4 param_1_c2;
  param_1_c2 = param_1;
  uVar1 = FUN_0017f224();
  FUN_0016b02c(uVar1,uVar2,param_1_c2,param_2);
  return;
}
