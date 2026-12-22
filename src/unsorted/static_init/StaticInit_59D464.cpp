// Static initialiser at 0x59D464: two 64-bit limits.
// armcc writes this function itself from the objects below; its symbol name holds the name
// of this file (row in symbols.csv).
struct Range64 { unsigned long long v; Range64(unsigned long long a) { v = a; } };
namespace { Range64 DAT_006fef40(0x57407898bffULL); }
Range64 DAT_006fef38(0xfffffd2143323000ULL);
