// armcc: 4.1
// armcc-flags: --c99
// 0x2AC610. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work8/perm_local/imported/func_003D2C58.c (ALBW 0x003D2C58), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
// That project marks it as a "hack": written to steer the compiler, not natural source.
typedef unsigned int undefined4;
#pragma diag_warning 513,144,167,147,120,191,1293,174,177,550,940,1
#pragma diag_suppress 513,144,167,147,120,191,1293,174,177,550,940,1
extern char DAT_006ffb14[];
extern int FUN_002ac90c();
undefined4 FUN_002ac610(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (iVar2) { iVar2 = ((int)DAT_006ffb14);
  *param_2 = 0xffffffff;
  uVar1 = ((undefined4)0xC8A0A7F8u); } else { iVar2 = ((int)DAT_006ffb14);
  *param_2 = 0xffffffff;
  uVar1 = ((undefined4)0xC8A0A7F8u); }
  if (*(int *)(iVar2 + 8) != 0) {
    FUN_002ac90c(*(int *)(iVar2 + 8),param_1,param_2);
  }
  return uVar1;
}
