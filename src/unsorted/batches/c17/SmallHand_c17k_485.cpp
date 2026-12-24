// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <stdio.h>
#include <wchar.h>
#include <string.h>
#include <string.h>
#include <string.h>
#include <stdarg.h>
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
struct Sl3 {
    int a, b, c;
    u16 name[16];
    u16 text[0x200];
    int d, e, f;
    u8 g;
    void Reset() {
        a = 0;
        name[0] = 0;
        text[0] = 0;
        d = 0;
        e = 0;
        f = 0;
        b = 0;
        c = 0;
        g = 0;
    }
};
struct Lk3 {
    int vt;
    u8 active;
    int b, c;
    int id;
    void Reset() {
        active = 0;
        c = 0;
        b = 0;
        id = -1;
    }
};
struct Bu3 {
    u8 data[0x40];
    u8 f40, f41;
    void Clear() {
        memset(data, 0, sizeof(data));
        f40 = 0;
        f41 = 0;
    }
};
struct Obj373194 { s8 kind; Sl3 slot[16]; int f43c4, f43c8, f43cc, f43d0; int f43d4, f43d8, f43dc; s8 f43e0; int f43e4, f43e8, f43ec; Lk3 la, lb; Bu3 buf;
    void Reset(); };
extern void* DAT_006fe9b8;
extern u16 DAT_008ad13c[];
extern "C" const u16* FUN_00158ee0(void*, u32);
extern "C" void FUN_001005b8(u16*, const u16*, u32);
extern "C" void FUN_00176ad8(u16*, u32, const void*, va_list);
extern "C" void FUN_003f2a54(void*, u32, void*, bool);
static inline void Put(u16* d, const u16* s, const u32& n) {
    if (d) FUN_001005b8(d, s, n);
}
struct Rec {
    char p[0x11c];
    int x11c;
    char q[0x124 - 0x120];
};
struct O {
    char p[0x94];
    u8 x94;
    char p1[7];
    Obj373194 ev;
    Rec r[10];
    Rec* cur;
    inline void Se3(int i);
};
extern "C" int DAT_006fe0a0;
inline void O::Se3(int i) { cur = &r[i];
    DAT_006fe0a0 = cur->x11c; }
static inline void K1(Obj373194* const& e, const int& k) {
    e->kind = k;
}
static inline void Tw(Obj373194* e, int i, const u16* f, ...) { va_list a;
    va_start(a, f);
    Sl3* s = &e->slot[i];
    FUN_00176ad8(DAT_008ad13c, 0x200, f, a);
    Put(s->text, DAT_008ad13c, 0x200); }
static inline void Part0_3d08f0(O* o) {
    o->ev.Reset();
    K1(&o->ev, 0x11);
    u16 b[0x80] = {0};
    swprintf((wchar_t*)(b), 0x80, (const wchar_t*)(FUN_00158ee0(DAT_006fe9b8, 0x92d05c52)), o->cur);
    Tw(&o->ev, 0, b);
    FUN_003f2a54(o, 0x3ff5896c, &o->ev, 1);
    o->x94 = 1;
}
static inline void Part1_3d08f0(int& i, O* o) {
    o->Se3(i);
    Part0_3d08f0(o);
}

// --- 0x3D08F0: selects record i and shows the message window with its name filled in
extern "C" void FUN_003d08f0(O* o, int i) {
    Part1_3d08f0(i, o);
}
