// Static initialiser at 0x59D4F0: three static keys and two bytes.
// armcc writes this function itself from the objects below; its symbol name holds the name
// of this file (row in symbols.csv).
typedef unsigned char u8;
struct SlotKey { int id, owner; SlotKey() { id = -1; owner = -1; } void SetId(int value) { id = value; } };
struct NamedKey : SlotKey { NamedKey(int value) { SetId(value); } };
struct Two { u8 a, b; Two(u8 x, u8 y) : a(x), b(y) {} };
static void* DAT_006ffe24;
extern "C" void** UNPLACED_Use() { return &DAT_006ffe24; }
NamedKey DAT_006ffe28(-3);
NamedKey DAT_006ffe30(-2);
SlotKey DAT_006ffe38;
Two DAT_006ffe20(0, 0);
