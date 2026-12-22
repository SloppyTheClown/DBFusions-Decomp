// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
struct A {
    char p[0x2c];
    int x2c;
    char p1[0x10];
    u32 id;
    int x44;
    char p2[4];
    int x4c;
    char p3[0x6c];
    int xbc;
};
struct M {
    char p[0x134];
    u16 n[5];
};
struct O {
    char p[0x1124];
    int cnt;
};
extern void* DAT_006fcdf4;
extern void* DAT_006fd720;
extern "C" int FUN_0045bd54(O*, int, A*, int*, int, int);
extern "C" int FUN_0046c164(void*, int, int);
extern "C" int FUN_0046cd54(void*, int, int);
extern "C" int FUN_00451c40(void*, int);
extern "C" int FUN_0046be70(void*, int, int);
extern "C" int FUN_0046c9a4(void*, int);
static inline bool B1(int v) {
    return v != 0;
}

// --- 0x459CF8: checks whether a command target (item, slot or level kind) can be used and sets the two result flags
extern "C" int FUN_00459cf8(O* o, A* a, M* m, int k, u8* out, u8* out2) {
    if ((a->x2c == 0 || a->x2c == -1) && a->id == -1) return 0;
    if ((a->id == 0xa187600 || a->id == 0xa3cc603f || a->id == 0xbb676602 || a->id == 0x166edb54 || a->id == 0x2e792822) && B1(FUN_0045bd54(o, 0, a, &a->xbc, 0, 0))) {
        if (a->id == 0xa187600) {
            if (!FUN_0046c164(DAT_006fcdf4, a->x4c, k)) *out = 1;
            if (B1(FUN_0046cd54(DAT_006fcdf4, a->x4c, k))) return 0;
            void* t = DAT_006fd720;
            if (!*out && m && t) for (u32 i = 0; i < 5; i++) if ((u32)FUN_00451c40(t, i) < m->n[i]) { *out2 = 1; break; }
        } else if (a->id == 0xa3cc603f || a->id == 0xbb676602 || a->id == 0x166edb54) {
            if (!FUN_0046be70(DAT_006fcdf4, o->cnt, k)) *out = 1;
            o->cnt++;
        } else if (a->id == 0x2e792822 || a->id == 0xab4adae8) {
            if (FUN_0046c9a4(DAT_006fcdf4, -1) != a->x44) return 0;
        }
        return 1;
    }
    if (a->id != 0xa187600) if (a->id == 0xa3cc603f || a->id == 0xbb676602 || a->id == 0x166edb54) o->cnt++;
    return 0;
}
