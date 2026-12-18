// armcc: 4.1
// armcc-flags: --c99
// 0x2AA42C. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work8/lead/matched_1020/003D0874_replace_pragma1126.c (ALBW 0x003D0874), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
typedef unsigned char undefined1;
typedef unsigned int uint;
typedef int code();
extern int FUN_002aa684();
int FUN_002aa42c(int *param_1,int param_2,undefined1 *param_3,uint param_4){
 int iVar1=param_1[1];
 if(!iVar1)return 0xc8810bea;
 if(param_4>0x2800)return 0xc8e10be9;
 if(param_2==0x8c){*(undefined1*)(param_1+0x77)=*param_3;return FUN_002aa684(param_1);}
 if(param_2==0x8d){*(undefined1*)((int)param_1+0x1dd)=*param_3;return FUN_002aa684(param_1);}
 if(param_2==0x8e){*(undefined1*)((int)param_1+0x1de)=*param_3;return FUN_002aa684(param_1);}
 if(param_2==0x8f){*(undefined1*)((int)param_1+0x1df)=*param_3;return FUN_002aa684(param_1);}
 if(param_2-0x65U>=99)return 0xe0e10bfd;
 if(!param_4||!param_3)return (**(code**)(*param_1+0x24))(param_1,iVar1,param_2,0,0,0);
 return (**(code**)(*param_1+0x30))(param_1,param_3,param_4,iVar1,param_2,0x14);
}
