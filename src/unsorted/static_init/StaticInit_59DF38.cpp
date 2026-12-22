// Static initialiser at 0x59DF38: three static keys and one object.
// armcc writes this function itself from the objects below; its symbol name holds the name
// of this file (row in symbols.csv).
struct SlotKey { int id, owner; SlotKey() { id = -1; owner = -1; } void SetId(int value) { id = value; } };
struct NamedKey : SlotKey { NamedKey(int value) { SetId(value); } };
struct Obj2ADEE8 { int w[4]; Obj2ADEE8(); ~Obj2ADEE8(); };
static NamedKey DAT_006ffd08(-3);
static NamedKey DAT_006ffd10(-2);
static SlotKey DAT_006ffd18;
Obj2ADEE8 DAT_00816e60;
