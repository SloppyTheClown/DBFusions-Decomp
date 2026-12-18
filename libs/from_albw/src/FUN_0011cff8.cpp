// armcc: 5.04
// armcc-flags: -O2 --gnu
// 0x11CFF8. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work8/lead/matched_1020/0010149C_replace_flags_1128.cpp (ALBW 0x0010149C), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef GPT15_RANGE_H
#define GPT15_RANGE_H
typedef unsigned int u32;
#endif
extern "C" const u32 DAT_005e8774[2];
extern "C" u32 DAT_006ffb80;
extern "C" u32 FUN_003005e4(u32);
extern "C" u32 FUN_00150f1c(u32*,u32,u32,u32);
struct Result{u32 v;};
static u32 sign(Result r){return r.v>>31;}
extern "C" u32 FUN_0011cff8(){u32 config=DAT_005e8774[1];if(DAT_006ffb80==0){u32 value=FUN_003005e4(config);Result r={FUN_00150f1c(&DAT_006ffb80,config,value,0)};if(sign(r))return r.v;}return 0;}
