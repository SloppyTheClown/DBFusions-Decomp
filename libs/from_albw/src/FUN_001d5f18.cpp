// armcc: 4.1
// 0x1D5F18. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/gpt22/func_00676500.cpp (ALBW 0x00676500), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef GPT22_RANGE_H
#define GPT22_RANGE_H
typedef unsigned int u32;
#endif
struct S{u32 head,sub;};
extern "C" bool FUN_001d5e8c(u32*,u32*);
extern "C" u32 FUN_001d5f48(u32*);
u32 FUN_001d5f18(S*p,bool nonblocking){if(nonblocking){u32 out;if(FUN_001d5e8c(&p->sub,&out))return out;return 0;}return FUN_001d5f48(&p->sub);}
