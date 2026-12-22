// Static initialiser at 0x59E0C0: handles.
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
struct Obj37A688 { int body[14]; Obj37A688(); ~Obj37A688(); };
struct Marks { u8 a; int b; u8 c; Marks() { b = 0; a = 0; c = 0; } };
struct LinkPair { u8 active; Link373194 a, b; LinkPair() { active = 0; } };
struct Holder { Link373194 link; Marks marks; };
Obj37A688 DAT_00755b10;
Holder DAT_00755b48;
LinkPair DAT_00755b68;
