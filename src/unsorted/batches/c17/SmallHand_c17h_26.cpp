// Game functions matched by hand (batch c17h, 2026-12-19, armcc 5.04).
#include "unsorted/LibraryCallees.h"
template <class T> static inline const T& IdR(const T& x) { return x; }
typedef unsigned char u8;
extern "C" void* DAT_006fbeec;
struct G2dcc { u8 p0[0xfb8]; u8 bfb8; };
struct P2dcc { u8 p0[0x68]; int f68; int f6c; };
extern "C" void* DAT_006fdc24;
extern "C" P2dcc* DAT_006fbf7c;
extern "C" void FUN_004ca65c();
extern "C" int FUN_004a9688();
extern "C" void FUN_003f9360(void* p, int v);
extern "C" void FUN_004891c4(void* g, int a, int b, int c);
extern "C" void FUN_004850a4(void* g, int v);
extern "C" void FUN_00378f60(void* p, int v);
extern "C" int FUN_004a98f4();
extern "C" void FUN_004a9910(int v);

// --- 0x4D2DCC: act on the current mode (2, 3 or 4)
extern "C" void FUN_004d2dcc() {
    FUN_004ca65c();
    int mode = FUN_004a9688();
    if (mode == 2) {
        ((G2dcc*)DAT_006fbeec)->bfb8 = 7;
        FUN_004850a4(DAT_006fbeec, 0x15);
    } else if (mode == 3) {
        FUN_00378f60(IdR((u8*)DAT_006fdc24 + 0x88d4), 0);
        int r = FUN_004a98f4();
        if (r < 0) r = 0x19;
        FUN_004a9910(-1);
        FUN_004850a4(DAT_006fbeec, r & 0xff);
    } else if (mode == 4) {
        FUN_003f9360(IdR((u8*)DAT_006fdc24 + 0x1064), 0);
        P2dcc* p = DAT_006fbf7c;
        int x = p->f68;
        int y = p->f6c; __memory_changed(); __memory_changed();
        FUN_004891c4(DAT_006fbeec, x, y, 0x19);
    }
}
