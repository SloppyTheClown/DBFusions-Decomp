// Static initialiser at 0x59C93C: one object: vtable, handle and flag.
// armcc writes this function itself from the objects below; its symbol name holds the name
// of this file (row in symbols.csv).
typedef unsigned char u8;
extern const char DAT_005e8764[];   // vtable
struct Handle { int value; Handle() : value(0) {} };
struct Flag { u8 value; Flag(u8 start = 0) : value(start) {} };
struct State { Handle handle; Flag active; State() {} };
struct Obj2A81B4 {
    const void* table;
    State state;
    Obj2A81B4() : table(DAT_005e8764) {}
    ~Obj2A81B4();
};
Obj2A81B4 DAT_007a61f0;
