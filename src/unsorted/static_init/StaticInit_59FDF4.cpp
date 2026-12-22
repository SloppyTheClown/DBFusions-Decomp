// Static initialiser at 0x59FDF4: three static keys and one value.
// armcc writes this function itself from the objects below; its symbol name holds the name
// of this file (row in symbols.csv).
struct SlotKey { int id, owner; SlotKey() { id = -1; owner = -1; } void SetId(int value) { id = value; } };
struct NamedKey : SlotKey { NamedKey(int value) { SetId(value); } };
struct Value { int value; Value(int start) : value(start) {} };
NamedKey DAT_00711a14(-3);
NamedKey DAT_00711a1c(-2);
SlotKey DAT_00711a24;
Value DAT_00711a10(0);
