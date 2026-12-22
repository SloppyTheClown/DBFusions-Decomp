// Static initialiser at 0x59F7A8: three static keys and one object.
// armcc writes this function itself from the objects below; its symbol name holds the name
// of this file (row in symbols.csv).
struct SlotKey { int id, owner; SlotKey() { id = -1; owner = -1; } void SetId(int value) { id = value; } };
struct NamedKey : SlotKey { NamedKey(int value) { SetId(value); } };
struct Obj570310 { int w[4]; Obj570310(); ~Obj570310(); };
static NamedKey DAT_00711270(-3);
static NamedKey DAT_00711278(-2);
static SlotKey DAT_00711280;
Obj570310 DAT_00883d28;
