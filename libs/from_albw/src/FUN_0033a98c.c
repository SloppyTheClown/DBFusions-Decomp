// armcc: 4.1
// armcc-flags: --c99
// 0x33A98C. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work8/lead/matched_1020/003E0144_replace_pragma1126.c (ALBW 0x003E0144), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
typedef unsigned int undefined4;
extern char FUN_0033882c[];
extern char FUN_00338990[];
extern char FUN_0033a51c[];
extern char DAT_006ff678[];
extern char DAT_008135c4[];
extern char DAT_00813614[];
extern char DAT_00814bc8[];
extern int FUN_002ac568();
extern int FUN_003376ac();
extern int FUN_00337ad0();
extern int FUN_00337dd0();
extern int FUN_00338348();
extern int FUN_0033a0fc();
int FUN_0033a98c(void)

{
  char *pcVar1;
  
  pcVar1 = ((char *)DAT_006ff678);
  if (*((char *)DAT_006ff678) == '\0') return 0;
  {
    *((char *)DAT_006ff678) = '\0';
    FUN_002ac568(((undefined4)FUN_00338990),((undefined4)FUN_0033a51c),((undefined4)FUN_0033882c));
    FUN_003376ac();
    FUN_00338348();
    FUN_00337dd0(((undefined4)DAT_008135c4));
    FUN_00337ad0(((undefined4)DAT_00814bc8));
    if (pcVar1[3] == '\0') {
      FUN_0033a0fc(((undefined4)DAT_00813614),0);
    }
  }
  return 0;
}
