// armcc: 4.1
// 0x11BC68. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/gpt15/variants/0010D0F4/v0.cpp (ALBW 0x0010D0F4), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef GPT15_RANGE_H
#define GPT15_RANGE_H
typedef unsigned int u32;
typedef int s32;
typedef float f32;
struct Vec3 { f32 x,y,z; void setZero(){for(s32 i=0;i<3;++i)(&x)[i]=0.0f;} };
#endif
extern u32 FUN_0012d3a4(u32,u32,u32,const Vec3*);
u32 FUN_0011bc68(u32 a,u32 b,u32 c){Vec3 v={0,0,0};return FUN_0012d3a4(a,b,c,&v);}
