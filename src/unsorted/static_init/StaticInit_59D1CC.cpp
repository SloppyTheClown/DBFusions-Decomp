// Static initialiser at 0x59D1CC: pairs of handles, short names and two large objects.
// armcc writes this function itself from the objects below; its symbol name holds the name
// of this file (row in symbols.csv).
typedef unsigned char u8;
struct Link373194 {
    virtual void Unused();
    u8 active;
    int first, second, id;
    Link373194() { Reset(); }
    void Reset() { active = 0; second = 0; first = 0; id = -1; }
};
extern "C" void FUN_0012ae18(void* self);
struct ShortName {
    u8 first, second;
    char text[6];
    ShortName() { first = 0; second = 0; char* place = text; FUN_0012ae18(place); }
};
struct Obj36BF7C { int body[0x7a4 / 4]; Obj36BF7C(); ~Obj36BF7C(); };
struct LinkPair { Link373194 a, b; int rest[9]; };
LinkPair DAT_00756394;
ShortName DAT_006fdd98;
ShortName DAT_006fdda0;
Obj36BF7C DAT_007563e0;
LinkPair DAT_00756b84;
ShortName DAT_006fdda8;
Obj36BF7C DAT_00756bb8;
