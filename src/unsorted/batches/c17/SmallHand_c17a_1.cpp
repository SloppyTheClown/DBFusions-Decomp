// Game functions matched by hand (batch c17a, 2026-12-18), armcc 5.04: 0x5688E0.
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef unsigned long long u64; typedef long long s64;
#include "unsorted/LibraryCallees.h"
#include <math.h>
struct V3 { float x, y, z; };

// --- 0x5688e0: register the ten command handlers (slots 2..10, then 1) on a dispatcher
struct Disp5688; struct Obj5688 { char p0[0x104]; Disp5688* disp; };
extern "C" void FUN_005138d0(Disp5688* d, int slot, u8 kind, void (*a)(), void (*b)());
extern "C" void FUN_00512858(Disp5688* d, int a, int slot, Obj5688* o);
extern "C" void FUN_0056a77c(); extern "C" void FUN_0056a878(); extern "C" void FUN_0056a788(); extern "C" void FUN_0056a8a8();
extern "C" void FUN_0056a794(); extern "C" void FUN_0056a8d8(); extern "C" void FUN_0056a0dc(); extern "C" void FUN_0056a118();
extern "C" void FUN_0056a0e8(); extern "C" void FUN_0056a148(); extern "C" void FUN_0056a0f4(); extern "C" void FUN_0056a178();
extern "C" void FUN_0056a758(); extern "C" void FUN_0056a7a0(); extern "C" void FUN_0056a764(); extern "C" void FUN_0056a7e8();
extern "C" void FUN_0056a770(); extern "C" void FUN_0056a830(); extern "C" void FUN_0056a100(); extern "C" void FUN_0056a1a8();
extern "C" void FUN_005688e0(Obj5688* o, Disp5688* d, int keep) {
    if (keep == 0) o->disp = d;
    if (d == 0) return;
    FUN_005138d0(d, 2, 0, FUN_0056a878, FUN_0056a77c);
    FUN_005138d0(d, 3, 0, FUN_0056a8a8, FUN_0056a788);
    FUN_005138d0(d, 4, 0, FUN_0056a8d8, FUN_0056a794);
    FUN_005138d0(d, 5, 0, FUN_0056a118, FUN_0056a0dc);
    FUN_005138d0(d, 6, 0, FUN_0056a148, FUN_0056a0e8);
    FUN_005138d0(d, 7, 0, FUN_0056a178, FUN_0056a0f4);
    FUN_005138d0(d, 8, 0, FUN_0056a7a0, FUN_0056a758);
    FUN_005138d0(d, 9, 0, FUN_0056a7e8, FUN_0056a764);
    FUN_005138d0(d, 10, 0, FUN_0056a830, FUN_0056a770);
    FUN_005138d0(d, 1, 1, FUN_0056a1a8, FUN_0056a100);
    FUN_00512858(d, 0, 2, o);
    FUN_00512858(d, 0, 3, o);
    FUN_00512858(d, 0, 4, o);
    FUN_00512858(d, 0, 5, o);
    FUN_00512858(d, 0, 6, o);
    FUN_00512858(d, 0, 7, o);
    FUN_00512858(d, 0, 8, o);
    FUN_00512858(d, 0, 9, o);
    FUN_00512858(d, 0, 10, o);
    FUN_00512858(d, 0, 1, o);
}
