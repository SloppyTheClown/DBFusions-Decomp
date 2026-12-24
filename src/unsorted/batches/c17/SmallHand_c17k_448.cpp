// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
struct M72c {
};
struct Ga {
    char p[0x33a4];
    int x33a4;
    char q[0x3300 + 0xdc - 0x33a8];
    bool b33dc;
    char r[0x3500 - 0x33dd];
    struct {
        char p[0xe0];
        bool be0;
    }
    t;
};
struct Gb {
    char p[0x90c];
    u8 b90c;
    char q[0x4988 - 0x90d];
    Ga* s;
};
struct Gc {
    u8 b0;
    bool b1;
};
extern M72c* DAT_006fd72c;
extern void* DAT_006fef08;
extern Gb* DAT_006fcdf4;
extern Gc DAT_006fcb74;
extern "C" void FUN_00461bc8(void*);
extern "C" void FUN_00461e58(M72c* m, int v);
extern "C" float FUN_005956ac(void* s);
extern "C" void FUN_0051a714(void* s, int v, float f);
struct E24 {
    int id;
    char p[0xc];
    int x10;
    char q[0xc];
    int x20;
};
struct Sub {
    char d[0x9ec];
};
struct O44 { void* vt; char p0[0x40 - 4]; void* x40[15]; char p1[0x1bf4 - 0x7c]; Sub a, b, c[3]; char p2[0x4dd8 - 0x4d90]; void* x4dd8[32]; char p3[0x4e80 - 0x4e58]; void* x4e80; char p4[0x4ea8 - 0x4e84]; u8 x4ea8; char p5[7]; float f4eb0; char p6[0x4ec4 - 0x4eb4]; E24 e[32];
};
static inline int On1(O44* o) {
    u32 at = 0x4ea8;
    return *(u8*)(at + (u32)o);
}
static inline void Fade3(O44* o, const int& ch, float fade) {
    o->f4eb0 = FUN_005956ac(DAT_006fef08);
    FUN_0051a714(DAT_006fef08, ch, fade);
}
static inline void Stop3(O44* o, int ch) {
    FUN_00461e58(DAT_006fd72c, ch);
    Fade3(o, ch, 0.0f);
}
static inline u8 B2() {
    if (DAT_006fcdf4) DAT_006fcb74.b1 = DAT_006fcdf4->s->t.be0;
    return DAT_006fcb74.b1;
}
extern char DAT_006dc9fc[];
extern "C" void* _ZN2BXD2Ev(void*);
extern "C" void FUN_0051951c(void*);
extern "C" void FUN_004f7a4c(int, int);
extern "C" void FUN_0043c100(void*);
extern "C" void* FUN_0055ece4(void*, void*);
extern "C" void FUN_005012f4(void*);
extern "C" void FUN_0055e074(void*);
extern "C" void FUN_0010cb48(void*, void*);
extern "C" void FUN_001238a0(void*);
extern char DAT_0077271c[];
extern void* DAT_006fef00;
extern "C" void _ZdlPv(void*);
extern "C" void* Nop_Call(void*);
static inline void* Np(void* p) {
    p = Nop_Call(p);
    return p;
}
static inline bool F1() {
    if (B2()) return false;
    if (!DAT_006fcdf4->b90c) return false;
    int m = DAT_006fcdf4->s->x33a4;
    return m != 0 && m != 14;
}
static inline bool F2() {
    if (!B2()) return false;
    Ga* s = DAT_006fcdf4->s;
    if (s->x33a4 == 0) return false;
    if (s->x33a4 == 14) return false;
    return s->b33dc;
}
static inline void Snd(O44* o) {
    if (On1(o)) {
        FUN_0051951c(DAT_006fef08);
        o->x4ea8 = 0;
    }
}
static inline void Rs(O44* o) {
    for (u32 i = 0; i < 15; i++) {
        FUN_0010cb48(DAT_006fef00, o->x40[i]);
        o->x40[i] = 0;
    }
}

// --- 0x4403E4: destructor of the page object: ends its sound, releases the 32 effects, fades the music out when no other part needs it, frees textures, resources and sub-objects
extern "C" void* FUN_004403e4(O44* o) { o->vt = DAT_006dc9fc;
    Snd(o);
    u32 i0; for (i0 = 0; i0 < 32; i0++) { o->e[i0].x10 = 0; o->e[i0].x20 = 0; if (o->e[i0].id != -1) { FUN_004f7a4c(o->e[i0].id, 0); o->e[i0].id = -1; } }
    if (!F1() && !F2()) { Stop3(o, 0); FUN_00461bc8(DAT_006fd72c); }
    FUN_0043c100(o);
    for (u32 i = 0; i < 32; i++) if (o->x4dd8[i]) { if (FUN_0055ece4(DAT_0077271c, o->x4dd8[i])) FUN_005012f4(o->x4dd8[i]); o->x4dd8[i] = 0; } FUN_0055e074(DAT_0077271c);
    if (o->x4e80) { _ZdlPv(Np(o->x4e80)); o->x4e80 = 0; }
    Rs(o);
    for (int i = 0; i < 3; i++) FUN_001238a0(&o->c[i]);
    FUN_001238a0(&o->b); FUN_001238a0(&o->a); return _ZN2BXD2Ev(o);
}
