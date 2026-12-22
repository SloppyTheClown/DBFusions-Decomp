// armcc: 4.1
// Battle mode hand-over, armcc 4.1, speed level 2 (hand batch c17h)
// Retail matches with optimisation level 2; the default level 3 gives different code.
#pragma O2
typedef unsigned char u8;

typedef void (*Nop3F)(void*, void*, void*);
// Field of type T at byte offset n
#define AT(T, o, n) (*(T*)((char*)(o) + (n)))
extern "C" int DAT_006fc138[];
extern "C" int DAT_006fcb78[];
extern "C" int DAT_006fcdf4[];
extern "C" int DAT_006fcea0[];
extern "C" int DAT_006fceb0[];
extern "C" int DAT_006fceb8[];
extern "C" int DAT_006fced8[];
extern "C" int DAT_006fcf14[];
extern "C" int DAT_006fd724[];
extern "C" int DAT_006fdcac[];
extern "C" int DAT_007508fc[];
extern "C" char* FUN_00376600(...);
extern "C" char* FUN_0037d3ac(...);
extern "C" char* FUN_00404ec8(...);
extern "C" char* FUN_0041a444(...);
extern "C" char* FUN_0043caf0(...);
extern "C" char* FUN_00447704(...);
extern "C" char* FUN_0044a610(...);
extern "C" char* FUN_00454f44(...);
extern "C" char* FUN_004613b8(...);
extern "C" char* FUN_00464594(...);
extern "C" char* FUN_0046c0d4(...);

// Passes the current mode (+0xf8) to every battle manager that exists.
// matches only with a pragma: #pragma O2
extern "C" void FUN_004fc648(char* o) {
    FUN_00464594(*DAT_006fceb8, 1);
    FUN_0043caf0(*DAT_006fcb78, AT(int, o, 0xf8));
    FUN_0044a610(*DAT_006fcf14, AT(int, o, 0xf8));
    FUN_0041a444(*DAT_006fcea0, AT(int, o, 0xf8));
    FUN_004613b8(*DAT_006fd724, AT(int, o, 0xf8));
    FUN_00454f44(*DAT_006fced8, AT(int, o, 0xf8));
    if (*DAT_006fcdf4)
        FUN_0046c0d4(*DAT_006fcdf4, AT(int, o, 0xf8));
    bool one = 1, zero = 0;
    u8 st = AT(u8, DAT_007508fc, 0x470);
    if (st == 1 || st == 2)
        AT(u8, o, 0x1c0a) = one;
    AT(int, *DAT_006fcea0, 0x3f4) = zero;
    FUN_00376600(DAT_007508fc);
    if (*DAT_006fdcac)
        FUN_0037d3ac(*DAT_006fdcac, AT(int, o, 0xf8));
    if (*DAT_006fc138)
        FUN_00404ec8(*DAT_006fc138);
    FUN_00447704(*DAT_006fceb0);
    AT(int, o, 0xf4) = one;
}
