// armcc: 4.1
// Static initialiser at 0x59AF04: an object, a counter and a callback record.
// armcc writes this function itself from the objects below; its symbol name holds the name
// of this file (row in symbols.csv).
struct A108984 { int a, b; A108984(); ~A108984(); };
struct Zero { int v; Zero() { v = 0; } };
extern "C" void FUN_002ac650();
struct Rec { int a; int b; void (*f)(); int c; int d; Rec() : a(0), b(0), f(FUN_002ac650), c(0), d(0x8000) {} };
A108984 DAT_006ffb24;
Zero DAT_006ffb2c;
Rec DAT_0081351c;
