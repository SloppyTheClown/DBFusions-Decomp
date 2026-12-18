// armcc: 5.04
// 0x338AB4. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/gpt18/func_003DE4E4.cpp (ALBW 0x003DE4E4), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef GPT18_RANGE_H
#define GPT18_RANGE_H
typedef unsigned char u8;
typedef float f32;
#endif
struct OE4E {u8 pad[0x1c];f32 value;u8 gap[0x48];void*child;};
extern "C" void FUN_0033be94(void*,f32);
extern "C" void FUN_00338ab4(OE4E*p,f32 f){p->value=f>=0.0f?f:0.0f;FUN_0033be94(p->child,f);}
