// armcc: 4.1
// Static initialiser at 0x5A2FE4: three static keys and a time span of 500 ms.
// armcc writes this function itself from the objects below; its symbol name holds the name
// of this file (row in symbols.csv).
struct SlotKey { int id, owner; SlotKey() { id = -1; owner = -1; } void SetId(int value) { id = value; } };
struct NamedKey : SlotKey { NamedKey(int value) { SetId(value); } };
extern "C" const long long* FUN_0017ca88();   // ticks per millisecond
static inline long long TicksOf(const int& milliseconds) { return *FUN_0017ca88() * milliseconds; }
struct Span {
    long long ticks;
    static Span FromMilliseconds(int milliseconds) { Span span; span.ticks = TicksOf(milliseconds); return span; }
};
namespace {
NamedKey DAT_00711ab0(-3);
NamedKey DAT_00711ab8(-2);
SlotKey DAT_00711ac0;
}
// Only here for the data layout: eight bytes lie in front of the time span.
static long long DAT_00711aa0;
extern "C" void* UNPLACED_Use() { return &DAT_00711aa0; }
static Span DAT_00711aa8 = Span::FromMilliseconds(500);
