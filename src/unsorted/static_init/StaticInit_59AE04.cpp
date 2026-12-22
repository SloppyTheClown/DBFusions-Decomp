// Static initialiser at 0x59AE04: four 64-bit zeroes.
// armcc writes this function itself from the objects below; its symbol name holds the name
// of this file (row in symbols.csv).
struct Two { long long v; Two() { v = 0; } };
struct Uninit { long long v; };
namespace { Two DAT_006fe8d0, DAT_006fe8d8; }
Two DAT_006fe8b0;
Two DAT_006fe8b8;
static Uninit DAT_006fe8c0, DAT_006fe8c8;
extern "C" void* UNPLACED_Use(int i) { return i ? &DAT_006fe8c0 : &DAT_006fe8c8; }
