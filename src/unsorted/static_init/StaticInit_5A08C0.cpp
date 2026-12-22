// armcc: 4.1
// Static initialiser at 0x5A08C0: one object.
// armcc writes this function itself from the objects below; its symbol name holds the name
// of this file (row in symbols.csv).
typedef unsigned char u8;
struct Range { int first, last; Range() { first = 0; last = -1; } };
struct Counter { volatile int count; Counter() : count(0) {} };   // volatile: keeps the store order
struct State : Counter { Range range; State() : range() {} };
struct Obj338704 { u8 active; int body[12]; State state; Obj338704() : active(0) {} ~Obj338704(); };
Obj338704 DAT_008834cc;
