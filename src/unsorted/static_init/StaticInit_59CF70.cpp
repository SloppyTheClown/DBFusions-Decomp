// Static initialiser at 0x59CF70: three static keys, a -1 and a 0 in 64 bits.
// armcc writes this function itself from the objects below; its symbol name holds the name
// of this file (row in symbols.csv).
struct SlotKey { int id, owner; SlotKey() { id = -1; owner = -1; } void SetId(int value) { id = value; } };
struct NamedKey : SlotKey { NamedKey(int value) { SetId(value); } };
struct Two { long long v; Two() { v = 0; } };
struct Wide { long long v; Wide(long long a) { v = a; } };
static NamedKey DAT_007113a8(-3);
static NamedKey DAT_007113b0(-2);
static SlotKey DAT_007113b8;
Wide DAT_00711398(-1);
Two DAT_007113a0;
