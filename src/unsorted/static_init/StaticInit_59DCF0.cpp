// Static initialiser at 0x59DCF0: one name object.
// armcc writes this function itself from the objects below; its symbol name holds the name
// of this file (row in symbols.csv).
typedef unsigned char u8;
extern "C" void FUN_0012ae18(void* self);
struct ShortName {
    u8 first, second;
    char text[6];
    ShortName() { first = 0; second = 0; char* place = text; FUN_0012ae18(place); }
};
extern "C" void FUN_00360798(void* self);
struct Part360754 { int body[11]; Part360754(); };
struct Obj360848 {
    Part360754 a, b, c, d, e;
    Obj360848() { FUN_00360798(this); }
    virtual ~Obj360848();
};
Obj360848 DAT_00761e34;
ShortName DAT_006fe0a4;
