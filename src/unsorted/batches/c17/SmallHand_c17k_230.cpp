// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
#include <string.h>
#include <stdarg.h>
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
#define AT(t, p, o) (*(t*)((char*)(p) + (o)))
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
struct Ev3 { s8 kind; Sl3 slot[16]; int f43c4, f43c8, f43cc, f43d0; int f43d4, f43d8, f43dc; s8 f43e0; int f43e4, f43e8, f43ec; Lk3 la, lb; Bu3 buf;
    Sl3& At(int i) { return slot[i]; } void S2(int i) { At(i).a = 0; At(i).name[0] = 0; At(i).text[0] = 0; At(i).d = 0; At(i).e = 0; At(i).f = 0; At(i).b = 0; At(i).c = 0; At(i).g = 0; } static void S5(const int& i, Ev3* const& e) { e->slot[i].a = 0; e->slot[i].name[0] = 0; e->slot[i].text[0] = 0; e->slot[i].d = 0; e->slot[i].e = 0; e->slot[i].f = 0; e->slot[i].b = 0; e->slot[i].c = 0; e->slot[i].g = 0; }
    void Kd(int k) { kind = k; } void Reset() { kind = -1; f43d4 = 0; f43d8 = 0; f43dc = -1; f43e0 = -1; f43e4 = -1; la.Reset(); lb.Reset();
        for (int i = 0; i < 16; i++) slot[i].Reset();
        f43c4 = 0; f43c8 = 0; f43cc = 0; f43d0 = 0; f43e8 = 0; f43ec = 0; buf.Clear(); } };
extern "C" void FUN_003f2a54(void*, u32, void*, bool);
extern "C" int FUN_00128c5c(const char*);
extern "C" int FUN_00422ef0();
#define AT(t,p,o) (*(t*)((char*)(p)+(o)))
struct Pk {
    int k[1];
};
struct Pg {
    char p[0x1c];
    Pk k;
};
struct O {
    char p[0x24];
    Pg* x24;
    char p28[0x60];
    int x88;
    char p8c[0x50];
    Ev3 ev;
    int z4d4c[1];
};
extern "C" void FUN_00372f08(Ev3*, int, u32, int);
extern "C" int FUN_0058fc18(int, int);
extern "C" void FUN_0038b16c(void*, int, int, int);

// --- 0x3A1A40: level-up style event with a numeric argument and jingle, then updates the counter widget from the selected entry
extern "C" void FUN_003a1a40(O* o, int arg) { int n = 0; o->ev.Reset(); o->ev.kind = 5; { int m = n; FUN_00372f08(&o->ev, m, 0x637d4a37, arg); } o->ev.slot[0].e = FUN_00128c5c("CRI_BGM_JING_FEELGOOD_B"); FUN_003f2a54(o, 0x3ff5896c, &o->ev, 1);
    int i = AT(int, o, 0x4dbc); int* q = (int*)o->x24 + i; int k = q[7]; FUN_0038b16c(&o->x88, FUN_0058fc18(FUN_00422ef0(), k), 0x13, 0); }
