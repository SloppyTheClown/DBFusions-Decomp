// Game functions matched by hand (batch c17h, 2026-12-19, armcc 5.04).
#pragma O2
#include "unsorted/LibraryCallees.h"
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned int u32;
struct O420 {
    char p0[0x72c]; u8 f72c; char p72d[3]; u32 v730;
    char p734[0xa1c - 0x734]; s8 fa1c; char pa1d[3]; u32 va20;
    char pa24[0xa90 - 0xa24]; bool fa90; char pa91[3]; u32 va94;
    char pa98[0xd18 - 0xa98]; bool fd18; char pd19[7]; u32 vd20;
    char pd24[0xd30 - 0xd24]; s8 fd30; char pd31[7]; u32 vd38;
};

// --- 0x45E420: true when none of the five active meters is below 100
// matches only with a pragma: #pragma O2
extern "C" bool FUN_0045e420(O420* o) {
    bool ok = true;
    if (o->f72c && o->v730 < 100) ok = false;
    if (o->fa1c && o->va20 < 100) ok = false;
    if (o->fa90 && o->va94 < 100) ok = false;
    if (o->fd30 && o->vd38 < 100) ok = false;
    if (o->fd18 && o->vd20 < 100) ok = false;
    return ok;
}
#define AT(T, o, n) (*(T*)((char*)(o) + (n)))
extern "C" int FUN_004bfaec();
extern "C" void FUN_004789bc(void* o, int a);
extern char *DAT_006fbcdc, *DAT_006fbeec;
extern "C" int FUN_00493284(char* o);

// --- 0x493284: releases the two entries, returns 0
// matches only with a pragma: #pragma O2
extern "C" int FUN_00493284(char* o) {
    char* g = DAT_006fbcdc;
    if (AT(u8, DAT_006fbeec, 0x13dc) == 0x10 || FUN_004bfaec()) {
        for (int i = 0; i < 2; i++) {
            int* e = (int*)(g + i * 0x50 + 4);
            if (*e) FUN_004789bc(e, *e);
        }
    }
    return 0;
}
