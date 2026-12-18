// armcc: 5.04
// 0x5C89E4. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work8/lead/matched_1020/00676758.cpp (ALBW 0x00676758), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
typedef unsigned int u32;
typedef unsigned char u8;
struct Mutex22 {u32 state, owner, depth;};
struct Owner{u8 pad[0x58];Mutex22 lock;};
struct S{u32 pad;Owner*owner;};
extern "C" void FUN_001601c8(Mutex22*);
extern "C" void FUN_00160204(Mutex22*);
extern "C" void FUN_0014992c(Owner*,void*);
void FUN_005c89e4(S*p,void*a){Owner*o=p->owner;Mutex22*const&q=&o->lock;FUN_001601c8(q);FUN_0014992c(o,a);FUN_00160204(q);}
