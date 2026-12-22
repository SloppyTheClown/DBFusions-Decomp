// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned char u8;
struct D56c {
    int year, month, day;
    int r[7];
};
struct YMD {
    int y, m, d;
};
extern "C" void FUN_0056b5c8(D56c*, int);
extern "C" u8 FUN_0010dd6c();
extern "C" int FUN_00100094(wchar_t*, int, const wchar_t*, ...);
extern "C" void FUN_0013cbe0(void*, const void*, int, int);

// --- 0x3EA4A8: formats a date as month/day/year and sets it as the text of a node
extern "C" void FUN_003ea4a8(void* n, int t) {
    D56c d;
    wchar_t b[0x20];
    FUN_0056b5c8(&d, t);
    FUN_0010dd6c();
    YMD y = *(YMD*)&d;
    FUN_00100094(b, 0x20, L"%02i/%02i/%02i", y.m, y.d, y.y);
    FUN_0013cbe0(n, b, 1, 0);
}
typedef unsigned int u32;
typedef unsigned short u16;
extern "C" void FUN_00568b54(int, int);
struct R {
    char p[0xec];
    u32* flags;
};
struct Q {
    char p[0x146];
    u16 fl;
    R* r;
    R* Get() {
        return fl & 0x100 ? r : 0;
    }
};
struct O {
    char p[0x24];
    Q* q;
};

// --- 0x553A9C: starts motion 7 on the linked object unless it is busy (stored size is one word too long: code is 0x38 bytes, 553ad4 is already matched)
extern "C" void FUN_00553a9c(O* o) {
    R* r = o->q->Get();
    if ((*r->flags & 0xff) == 0) FUN_00568b54((int)r, 7);
}
struct G {
    int m0;
    void* m4;
    bool Get(int k, int* a, int* b);
};
extern G DAT_006fdbfc;
extern void* DAT_006fef08;
extern "C" int FUN_00136ed8(void*, int, int*, int*);
extern "C" bool FUN_00595634(void*, int, int, int);
inline bool G::Get(int k, int* a, int* b) {
    if (!m4) return 0;
    return FUN_00136ed8(m4, k, a, b);
}

// --- 0x4F786C: looks up a pair of numbers for the given id and passes them with the value 10 to the check 595634; false if there is no table
extern "C" int FUN_004f786c(int x) {
    int a, b;
    if (DAT_006fdbfc.Get(x, &a, &b)) return FUN_00595634(DAT_006fef08, a, b, 10);
    return 0;
}
