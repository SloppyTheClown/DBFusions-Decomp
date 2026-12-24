// armcc: 4.1
// Game functions matched by hand (batch c17u, 2026-12-22, armcc 4.1).
#include <string.h>
typedef unsigned int u32;
typedef long long s64;
struct Rec;
extern Rec* DAT_00741324;
extern "C" int FUN_00597fe8(Rec*, int);
inline int Cn(int k) {
    Rec* r = DAT_00741324;
    return FUN_00597fe8(r, k);
}

// --- 0x57CB08: number of the block of a byte position: subtracts a header size chosen by kind and flag, divides by the block size, clamps to the count
extern "C" int FUN_0057cb08(int kind, int z, s64 pos, u32 n, int flag) { int cnt = Cn(kind); u32 a, b; if (kind == 1) { a = b = 0x96000; } else { a = b = 0; if (kind == 0) { if (flag) a = 0x32000; else a = 0x64000; } }
    int r = 0; if ((s64)n * (cnt - 1) + ((s64)a + (s64)b) < pos) r = cnt; else if (pos >= (a + b)) r = (int)((pos - a - b) / n) + 1; return r; }
