// Static initialiser at 0x5A0C80: three static keys and one object.
// armcc writes this function itself from the objects below; its symbol name holds the name
// of this file (row in symbols.csv).
struct SlotKey { int id, owner; SlotKey() { id = -1; owner = -1; } void SetId(int value) { id = value; } };
struct NamedKey : SlotKey { NamedKey(int value) { SetId(value); } };
struct Obj31A1B0 { int value[1]; Obj31A1B0(); ~Obj31A1B0(); };
NamedKey DAT_00711884(-3);
NamedKey DAT_0071188c(-2);
SlotKey DAT_00711894;
Obj31A1B0 DAT_0071187c;
// Only here for the data layout: a pointer lies between the object and the keys.
static void* DAT_00711880;
extern "C" void** UNPLACED_Use() { return &DAT_00711880; }
