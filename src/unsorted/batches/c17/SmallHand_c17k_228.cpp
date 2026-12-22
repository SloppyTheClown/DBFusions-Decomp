// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
#include <string.h>
#include <stdarg.h>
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
struct Ev3 { s8 kind; Sl3 slot[16]; int f43c4, f43c8, f43cc, f43d0; int f43d4, f43d8, f43dc; s8 f43e0; int f43e4, f43e8, f43ec; Lk3 la, lb; Bu3 buf;
    Sl3& At(int i) { return slot[i]; } void S2(int i) { At(i).a = 0; At(i).name[0] = 0; At(i).text[0] = 0; At(i).d = 0; At(i).e = 0; At(i).f = 0; At(i).b = 0; At(i).c = 0; At(i).g = 0; } static void S5(const int& i, Ev3* const& e) { e->slot[i].a = 0; e->slot[i].name[0] = 0; e->slot[i].text[0] = 0; e->slot[i].d = 0; e->slot[i].e = 0; e->slot[i].f = 0; e->slot[i].b = 0; e->slot[i].c = 0; e->slot[i].g = 0; }
    void Kd(int k) { kind = k; } void Reset() { kind = -1; f43d4 = 0; f43d8 = 0; f43dc = -1; f43e0 = -1; f43e4 = -1; la.Reset(); lb.Reset();
        for (int i = 0; i < 16; i++) slot[i].Reset();
        f43c4 = 0; f43c8 = 0; f43cc = 0; f43d0 = 0; f43e8 = 0; f43ec = 0; buf.Clear(); } };
extern void* DAT_006fe9b8;
extern u16 DAT_008ad13c[];
extern "C" const u16* FUN_00158ee0(void*, u32);
extern "C" void FUN_001005b8(u16*, const u16*, u32);
extern "C" void FUN_00176ad8(u16*, u32, const void*, va_list);
extern "C" int FUN_00100094(u16*, int, const u16*, ...);
extern "C" void FUN_003f2a54(void*, u32, void*, bool);
static inline void Put(u16* d, const u16* s, const u32& n) {
    if (d) FUN_001005b8(d, s, n);
}
static inline const u16* Fmw(const u16* f, va_list a) {
    FUN_00176ad8(DAT_008ad13c, 0x200, f, a);
    return DAT_008ad13c;
}
static inline void TextW(Ev3* e, int i, const u16* f, ...) {
    va_list a;
    va_start(a, f);
    Sl3* s = &e->slot[i];
    const u16* t = Fmw(f, a);
    Put(s->text, t, 0x200);
}
struct Rw {
    u16 t[0x4c];
};
struct O {
    char p[0x414];
    Ev3 ev;
    bool a, b;
    char q[0x56];
    Rw r[1];
};
static inline void Kd(Ev3* const& e, int k) {
    e->kind = k;
}

// --- 0x3B7F30: small dialog event (0x445c) once per flag: formats an item name into the text and posts it
extern "C" void FUN_003b7f30(O* o, int i, int on) {
    if (o->a || !on) return;
    o->a = 1;
    Ev3* e = &o->ev;
    e->Reset();
    e->kind = 5;
    u16 buf[0x100] = {0};
    FUN_00100094(buf, 0x100, FUN_00158ee0(DAT_006fe9b8, 0xe66333ca), o->r[i].t);
    TextW(e, 0, buf);
    FUN_003f2a54(o, 0x3ff5896c, e, 1);
}
struct Un;
struct It {
    int h, k;
};
struct Bf {
    char p[0x30];
};
struct G;
extern "C" G* DAT_006fbeec;
extern "C" It* FUN_004ac9d8(int*);
extern "C" Un* FUN_0011eb10(int);
extern "C" void FUN_0048f55c(Un*, int);
extern "C" void FUN_0042dcd0(Bf*, Un*, int);
extern "C" int FUN_0058a2d4(Un*);
extern "C" void FUN_00408c18(int, int, Bf*);
extern "C" int FUN_0017047c(Un*);
extern "C" void FUN_0040ed30(int, int, float);
extern "C" u8 FUN_00592cfc(Un*);
extern "C" void FUN_0047705c(Un*, u8);
extern "C" void FUN_00475eec(Un*, u8);
extern "C" signed char FUN_00141a3c(Un*);
extern "C" Un* FUN_00141a54(Un*, int);
extern "C" u8 FUN_00592e10(Un*);
extern "C" int FUN_0049b504(G*);
extern "C" Un* FUN_0049b3cc(G*, int);
struct T {
    char p[0x28];
    int x28;
};
static inline Un* I(Un* u) {
    return u;
}
static inline bool Ok(Un* u) {
    return u != 0;
}
static inline int A2(Un* u) {
    return FUN_0058a2d4(u);
}

// --- 0x4D209C: stage step: show list members (two effects, sound, partner copies), then silence all units, state 2
extern "C" void FUN_004d209c(T* o) { int n = 0; It* l = FUN_004ac9d8(&n); for (int i = 0; i < n; i++) { Un* u = FUN_0011eb10(l[i].h); if (Ok(u)) { FUN_0048f55c(u, 0); Bf b; FUN_0042dcd0(&b, u, 0); FUN_00408c18(A2(u), 0x1f, &b); FUN_00408c18(A2(u), 0x1a, &b); FUN_0040ed30(FUN_0017047c(I(u)), 2, 1.0f); FUN_0047705c(u, FUN_00592cfc(I(u))); FUN_00475eec(u, 0);
            if (FUN_00141a3c(I(u))) for (u32 j = 0; j < 2; j++) { Un* s = FUN_00141a54(u, j); FUN_0047705c(s, FUN_00592e10(u)); FUN_00475eec(s, FUN_00592cfc(I(u))); } } }
    for (int i = 0; i < FUN_0049b504(DAT_006fbeec); i++) FUN_0040ed30(FUN_0017047c(I(FUN_0049b3cc(DAT_006fbeec, i))), 8, 0.0f); o->x28 = 2; }
