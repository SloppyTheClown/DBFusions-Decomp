// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned char u8;
typedef unsigned char u8;
struct E;
struct Sb {
    char p[0x521];
    u8 f521;
    char q[2];
    int a[13];
    void Clr() {
        for (int i = 0; i < 13; i++) if (a[i]) a[i] = 0;
        f521 = 0;
    }
};
extern void* DAT_006fc140;
extern "C" E* FUN_00111e04(int);
extern "C" void FUN_0040a968(Sb*, void*, E*);
extern "C" int FUN_004218e4(void*, void*, void*, int);
struct O {
    char p[0xb90];
    int b90;
    char p1[0xe14 - 0xb94];
    Sb sb;
    char p2[0x1384 - 0xe14 - sizeof(Sb)];
    char x1384[0x1662 - 0x1384];
    signed char x1662, x1663;
    char p3[0x255c - 0x1664];
    int x255c;
};

// --- 0x42F7F8: set up the 13-slot table of O+0xe14 and start it (s8 flag gives the 0x1600+0x62 split)
extern "C" void FUN_0042f7f8(O* o, int a, int b) {
    if (o->x1662) FUN_0040a968(&o->sb, o->x1384, FUN_00111e04(0));
    else FUN_0040a968(&o->sb, o->x1384, 0);
    o->sb.Clr();
    if (b) o->b90++;
    o->x1663 = a;
    o->x255c = FUN_004218e4(DAT_006fc140, o->x1384, o, a);
}
