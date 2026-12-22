// Game functions matched by hand (batch c17i, 2026-12-19, armcc 5.04).
#include "unsorted/LibraryCallees.h"
typedef unsigned char u8;
typedef unsigned int u32;
extern "C" int FUN_00303144(const void* s, const char* name);
extern "C" int FUN_0011ed10(u32 hash, int a, int b, int c, int d, int e, int f);
extern "C" void FUN_003eb1f8(void* s, int kind, int x);
struct Src3f3 {
    u8 p0[0x10];
    u8 f10;
    u8 p11[0x19f];
    char name[4];
};
struct Win3f3 { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual int v38(Src3f3* p, int kind, int x);
    u8 p4[0x28]; u8 now; u8 last; u8 p2e[10]; u8 f38; u8 f39; u8 p3a[0x4a]; u8 skip; };

// --- 0x3F3048: input handler: the "back" button plays its sound instead of the normal handling
extern "C" void FUN_003f3048(Win3f3* o_, Src3f3* p_, int kind, int x) {
    Src3f3* p = p_; Win3f3* o = o_;
    switch (kind) {
    case 2: if (o->skip & 1) { o->skip &= ~1; return; } break;
    case 0:
        if (p->f10 == 1 && o->last != o->now && (o->now == 3 || o->now == 7)) {
            int m = -1;
            int z = 0;
            if (o->f39 == 2 || !FUN_00303144(p->name, "back")) { FUN_0011ed10(0xf1763e0b, 0, 0, 0, (int)z, (int)z, m); return; }
            if (o->f38 == 1) { FUN_0011ed10(0x078492f3, 0, 0, 0, (int)z, (int)z, m); return; }
        }
        break;
    }
    FUN_003eb1f8(p, kind, x);
}
