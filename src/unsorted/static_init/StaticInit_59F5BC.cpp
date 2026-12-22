// armcc: 4.1
// Static initialiser at 0x59F5BC: one object.
// armcc writes this function itself from the objects below; its symbol name holds the name
// of this file (row in symbols.csv).
typedef unsigned char u8;
struct Range { int first, last; Range() { first = 0; last = -1; } };
struct Counter { volatile int count; Counter() : count(0) {} };   // volatile: keeps the store order
struct State : Counter { Range range; State() : range() {} };
struct Obj337F4C { u8 active; int body[16]; State state; Obj337F4C() : active(0) {} ~Obj337F4C(); };
Obj337F4C DAT_008135c4;
