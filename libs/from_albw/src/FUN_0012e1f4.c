// armcc: 4.1
// armcc-flags: --c99 --unsigned_chars
// 0x12E1F4. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work8/lead/matched_1020/003D4C40_replace_pragma1126.c (ALBW 0x003D4C40), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
typedef unsigned char undefined1;
typedef unsigned int uint;
extern int FUN_001524f0();
extern int FUN_001525f4();
extern int FUN_001526d8();
void FUN_0012e1f4(undefined1 *param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  char cVar1;
  
  cVar1 = param_1[0xc];
  if (cVar1 == '\0') {
    FUN_001525f4(param_2,param_3,param_4,param_5,(int)*(short *)param_1,(int)*(short *)(param_1 + 6)
                );
    return;
  }
  if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      FUN_001526d8(param_2,param_3,param_4,param_5,(int)*(short *)(param_1 + 4),
                   (int)*(short *)(param_1 + 10));
    }
    return;
  }
  FUN_001524f0(param_2,param_3,param_4,param_5,(int)*(short *)(param_1 + 2),
               (int)*(short *)(param_1 + 8));
  return;
}
