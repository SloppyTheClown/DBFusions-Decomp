// armcc: 5.04
// 0x2A5B28. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work5/templater/gen/func_003C8300.cpp (ALBW 0x003C8300), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
struct S0_3C8300;
struct S1_3C8300;
struct S1_3C8300 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void t(int); };
struct S0_3C8300 { char pad8[0x8]; S1_3C8300* m8; };
void FUN_002a5b28(S0_3C8300* p, int a1) { p->m8->t(a1); }
