// armcc: 5.04
// 0x110610. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/gpt15/variants/001014EC/v5.cpp (ALBW 0x001014EC), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef GPT15_RANGE_H
#define GPT15_RANGE_H
typedef unsigned int u32;
#endif
extern u32 DAT_006ffb80;
extern const u32 DAT_005e8774;
__svc(0x23) u32 closeHandle(u32);
struct Result{u32 v;};
static u32 sign(Result r){return r.v>>31;}
u32 FUN_00110610(){if(DAT_006ffb80){u32 r=closeHandle(DAT_006ffb80);Result value={r};if(sign(value))return r;DAT_006ffb80=DAT_005e8774;}return 0;}
