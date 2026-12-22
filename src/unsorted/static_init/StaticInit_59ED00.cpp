// Static initialiser at 0x59ED00: three static keys and three flags.
// armcc writes this function itself from the objects below; its symbol name holds the name
// of this file (row in symbols.csv).
typedef unsigned char u8;
struct SlotKey { int id, owner; SlotKey() { id = -1; owner = -1; } void SetId(int value) { id = value; } };
struct NamedKey : SlotKey { NamedKey(int value) { SetId(value); } };
struct Flags { u8 a, b, c; Flags(u8 x, u8 y, u8 z) : a(x), b(y), c(z) {} };
// Only here for the data layout: a pointer lies between the flags and the keys.
static void* DAT_0071fe60;
extern "C" void** UNPLACED_Use() { return &DAT_0071fe60; }
NamedKey DAT_0071fe64(-3);
NamedKey DAT_0071fe6c(-2);
SlotKey DAT_0071fe74;
Flags DAT_0071fe5c(0, 0, 0);
