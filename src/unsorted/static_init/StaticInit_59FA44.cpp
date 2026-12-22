// Static initialiser at 0x59FA44: five small objects.
// armcc writes this function itself from the objects below; its symbol name holds the name
// of this file (row in symbols.csv).
typedef unsigned char u8;
struct Obj2A8250 { int value; Obj2A8250(); ~Obj2A8250(); };
struct Obj2A82A0 { int value; u8 flag; Obj2A82A0() : value(0), flag(1) {} ~Obj2A82A0(); };
struct Obj2A7DBC {
    volatile int first, second;
    Obj2A7DBC() : first(0), second(0) {} ~Obj2A7DBC(); };   // volatile: keeps the store order
Obj2A8250 DAT_008123bc[3];
Obj2A82A0 DAT_006ffa78;
Obj2A7DBC DAT_006ffa80;
