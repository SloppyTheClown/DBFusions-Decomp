// Small game functions matched by hand (hand batch c14d, permuter on a re-seeded folder, 2026-12-10).
// Names and layouts are placeholders; offsets, constants and hashes come from the retail code.
#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;

// --- 0x4BB9F0: count a hit on the selection slot whose key matches; select the slot (x98 = 0,
// xa0 = slot index, return 1) once its count reaches the tuning value at DAT_006fbeec+0x10C4+0x4C
// (a float), or at once when the key's +0x3B51 flag is set. flag != 0 only counts.
// The inner { } scope around the sub-record pointer is what gives retail's register use
// (found by the permuter as an `if (1)` block).
struct Sub9f0 { u8 pad[0x51]; u8 b51; };
struct K9f0 { u8 pad[0x3b00]; Sub9f0 s3b00; };
struct Slot9f0 { int p0; K9f0* k; int p8; int c; u8 pad[36 - 16]; };
struct Sel9f0 { Slot9f0 e[4]; int p90[2]; int x98; int p9c; int xa0; int xa4; };
extern "C" Sel9f0* DAT_006fbf80;
extern "C" void* DAT_006fbeec;
extern "C" int FUN_004bb9f0(int a, K9f0* key, int flag)
{
    if (!DAT_006fbf80) return 0;
    Sel9f0* g = DAT_006fbf80;
    g->xa4 = a;
    int ret = 0;
    u8* tune = (u8*)DAT_006fbeec + 0x10c4;
    for (int i = 0; i < 4; i++) {
        Slot9f0* e = &g->e[i];
        K9f0* k = e->k;
        if (k && k == key) {
            e->c++;
            if (flag) return ret;
            {
                Sub9f0* s = (Sub9f0*)((u8*)k + 0x3b00);
                if (!s->b51 && e->c < (int)*(float*)(tune + 0x4c)) continue;
                g->x98 = 0;
                g->xa0 = i;
            }
            return 1;
        }
    }
    return ret;
}
