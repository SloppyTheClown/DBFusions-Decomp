// Static initialiser at 0x59DEF4: three static keys and one byte.
// armcc writes this function itself from the objects below; its symbol name holds the name
// of this file (row in symbols.csv).
typedef unsigned char u8;
struct SlotKey { int id, owner; SlotKey() { id = -1; owner = -1; } void SetId(int value) { id = value; } };
struct NamedKey : SlotKey { NamedKey(int value) { SetId(value); } };
struct Holder { u8 v; Holder(u8 x) : v(x) {} };
NamedKey DAT_0071fa64(-3);
NamedKey DAT_0071fa6c(-2);
SlotKey DAT_0071fa74;
Holder DAT_0071fa60(0);
