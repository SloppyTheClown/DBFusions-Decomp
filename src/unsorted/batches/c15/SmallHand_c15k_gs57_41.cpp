// armcc: 4.1
// c15k list 57 (armcc 4.1)
#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32;
extern "C" const u16 DAT_00616f3c[];
extern "C" int FUN_0057bfd8(u16*, int, int, int);
extern "C" void FUN_00100914(u16*, const u16*);
extern "C" int FUN_00599250(u32, u16*, int);
extern "C" int FUN_0059907c(u32, u16*, int);
extern "C" int FUN_00599318(u32, u16*, int);
static inline int Name098(u32 b, u16* p, int rem) {
    int k = FUN_0059907c(b, p, rem);
    p[k] = '.';
    k++;
    return k + FUN_00599318(b, p + k, rem - k);
}
static inline int Dir098(u16* buf, int cap, int a, u32 b, int c) {
    int n = FUN_0057bfd8(buf, cap, a, c);
    FUN_00100914(buf + n, DAT_00616f3c);
    n++;
    n += FUN_00599250(b, buf + n, cap - n);
    return n;
}
// --- 0x57a098: "<base>/<a>/<b>.<c>" wide path builder; returns the length
extern "C" int FUN_0057a098(u16* buf, int cap, int a, u32 b, int c) {
    int n = Dir098(buf, cap, a, b, c);
    FUN_00100914(buf + n, (const u16*)L"/");
    n++;
    return Name098(b, buf + n, cap - n) + n;
}
