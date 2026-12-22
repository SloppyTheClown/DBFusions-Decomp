// Game functions matched by hand (batch c17h, 2026-12-19, armcc 5.04).
#include "unsorted/Task3F4B94.h"
#include "unsorted/LibraryCallees.h"
typedef unsigned char u8;
#define AT(T, o, n) (*(T*)((char*)(o) + (n)))
extern "C" void _ZdlPv(void* p);
extern "C" char* Nop_Call(void* o);
static inline void Del(void* p) {
    _ZdlPv(p);
}
extern "C" char* _ZN13Derived3F4B94D2Ev(void* o);
typedef void (*NopF)(void*, void*, int);
extern int DAT_006d8850;
typedef void (*Nop3F)(void*, void*, void*);
struct Vt1 {
    virtual void a();
    virtual void b();
};
static inline char* Dt(char* m) { Vt1* a = AT(Vt1*, m, 4); if (a) a->b(); a = AT(Vt1*, m, 8); if (a) a->b(); if (AT(u8, m, 0x2d0)) { AT(u8, m, 0x2d0) = 0;
        Nop_Call(m + 0x25c); } return Nop_Call(m + 0x25c) - 0x25c; }

// --- 0x3737C4: deleting destructor with a member at 0x9c
extern "C" void FUN_003737c4(char* o_) {
    char* o = o_; AT(int*, o, 0) = &DAT_006d8850;
    Del(_ZN13Derived3F4B94D2Ev(Dt(o + 0x9c) - 0x9c)); }
typedef unsigned int u32;
extern "C" char* _ZN13Derived3F4B94C2Eiib(void* o, u32 h, int a, bool c);
extern char *DAT_006fd868;
extern "C" char* _ZN11Block38B3F4C1Ev(void* o);
extern "C" char* FUN_004022fc(void* o, int a);
extern int DAT_006d964c;
extern char *DAT_006fd868;

// --- 0x39D398: constructor (0xf1c3f6 is the object's name hash): clears the state, builds the members at 0xb8 and 0x168
extern "C" char* FUN_0039d398(void* o, int a) { char* r = _ZN13Derived3F4B94C2Eiib(o, 0xf1c3f6, a, false); __schedule_barrier();
    AT(int*, r, 0) = &DAT_006d964c;
    AT(u8, r, 0x88) = 0;
    AT(int, r, 0x8c) = 0;
    AT(int, r, 0x90) = 0x3c;
    AT(int, r, 0x94) = 0;
    AT(int, r, 0x98) = 0;
    r = FUN_004022fc(r + 0xb8, AT(int, DAT_006fd868, 0x50c));
    r = _ZN11Block38B3F4C1Ev(r + 0xb0) - 0x168;
    AT(int, r, 0x9c) = 0;
    AT(int, r, 0xa0) = 0;
    AT(u8, r, 0xa4) = 0;
    AT(float, r, 0xa8) = 0.0f;
    AT(float, r, 0xac) = 0.0f;
    AT(float, r, 0xb0) = 0.0f;
    AT(float, r, 0xb4) = 0.0f; return r; }
extern "C" char* FUN_0011db60(...);
extern "C" char* FUN_0041ece8(...);
extern "C" char* FUN_0042a9f4(...);
extern "C" char* FUN_0058cf8c(...);

// --- 0x3C727C: runs 0x42A9F4 for every marked cell of the grid (3f4 x 3f8 cells)
extern "C" void FUN_003c727c(char* o) {
    FUN_0011db60(o + 0x3a0, 0, 0, 0);
    char* q = o + 0x4000;
    if (AT(char*, q, 0x818)) {
        int* p = (int*)(AT(char*, q, 0x814) + 0x3f4);
        u32 n = p[0] * p[1];
        for (u32 i = 0; i < n; i++) if (AT(u8*, q, 0x818)[i]) FUN_0042a9f4(FUN_0058cf8c(FUN_0041ece8()), *AT(int**, q, 0x81c)[i]);
    }
}
struct Fade15D0 {
    unsigned char active_00;
    char unknown_01[0x73];
    float value_74;
    float value_78;
    float value_7c;
    float value_80;
    int frames_84;
    int counter_88;
    unsigned char flag_8c;
};
struct OwnerFade {
    char unknown_0000[0x15d0];
    Fade15D0 fade_15d0;
};

// --- 0x3F2A0C: starts the 10-frame fade of the owner's 0x15d0 member
extern "C" void FUN_003f2a0c(Derived3F4B94* self, unsigned char flag_) {
    Fade15D0* fade; __memory_changed();
    char flag = flag_;
    fade = &((OwnerFade*)self->owner_18)->fade_15d0;
    fade->active_00 = 1;
    fade->frames_84 = 10;
    fade->counter_88 = 0;
    fade->value_74 = 0.0f;
    fade->value_78 = 0.0f;
    fade->value_7c = 0.0f;
    fade->value_80 = 1.0f;
    fade->flag_8c = flag;
}
typedef signed char s8;
struct Snd910 {
    u8 p0[0x72c];
    u8 a2;
    u8 b2;
    u8 p72e[0x2];
    u32 h2;
    u8 p734[0x2c0];
    u32 x9f4;
    u8 p9f8[0xc];
    u8 xa04;
    u8 pa05[0x3];
    u32 xa08;
    u32 xa0c;
    u8 pa10[0xc];
    s8 a3;
    u8 b3;
    u8 pa1e[0x2];
    u32 h3;
    u32 cur;
    u32 xa28;
    u32 xa2c;
    u8 pa30[0x28];
    s8 busy;
    u8 pa59[0x37];
    s8 a4;
    u8 pa91[0x3];
    u32 h4;
    u32 xa98;
    u8 b4;
    u8 pa9d[0x3];
    u32 xaa0;
    u8 paa4[0x258];
    bool a1;
    u8 pcfd[0x3];
    u32 xd00;
    u32 h1;
    u8 pd08[0x4];
    u32 xd0c;
    u8 b1;
    u8 pd11[0x7];
    bool a5;
    u8 pd19[0x3];
    u32 xd1c;
    u32 h5;
    u32 xd24;
    u8 b5;
    u8 pd29[0x3];
    u32 xd2c;
    s8 a6;
    u8 pd31[0x3];
    u32 xd34;
    u32 h6;
    u32 xd3c;
    u8 b6;
    u8 pd41[0x580];
    u8 x12c1;
};
extern "C" void FUN_00376208(u32 handle);

// --- 0x458910: checks or cancels the two running sounds; returns whether playback is done
extern "C" int FUN_00458910(Snd910* m, int done, int cancel, int checkFirst) {
    if (!done) {
        if (checkFirst) if (m->a1) {
            u32 h = m->h1;
            if (h == 0 || h >= 100) done = 1;
            else if (cancel) {
                m->b1 = 0;
                FUN_00376208(h);
                m->h1 = 100;
                m->a1 = 0;
                m->b1 = 0;
                m->xd00 = 0;
                m->xd0c = 0;
            }
        }
        if (m->a2) {
            u32 h = m->h2;
            if (h == 0 || h >= 100) done = 1;
            else if (cancel) {
                m->b2 = 0;
                FUN_00376208(h);
                m->a2 = 0;
                m->cur = 0;
                m->b2 = 0;
                m->xa04 = 0;
                m->xa08 = 0;
                m->xa0c = 0;
                m->x9f4 = 0;
                m->h2 = 0;
                m->x12c1 = 0;
            }
        }
        if (m->a3) {
            u32 h = m->h3;
            if (h == 0 || h >= 100) done = 1;
            else if (cancel) {
                m->b3 = 0;
                FUN_00376208(h);
                m->a3 = 0;
                m->cur = 0;
                m->xa28 = 0;
                m->b3 = 0;
                m->xa2c = 0;
                m->h3 = 0;
            }
        }
        if (m->a4) {
            u32 h = m->h4;
            if (h == 0 || h >= 100) done = 1;
            else if (cancel) {
                m->b4 = 0;
                FUN_00376208(h);
                m->xaa0 = 0;
                m->h4 = 0;
                m->a4 = 0;
                m->xa98 = 0;
                m->cur = 0;
                m->b4 = 0;
            }
        }
        if (m->a5) {
            u32 h = m->h5;
            if (h == 0 || h >= 100) done = 1;
            else if (cancel) {
                m->b5 = 0;
                FUN_00376208(h);
                m->xd24 = 0;
                m->h5 = 0;
                m->a5 = 0;
                m->xd1c = 0;
                m->b5 = 0;
                m->cur = 0;
                m->xd2c = 0;
            }
        }
        if (m->a6) {
            u32 h = m->h6;
            if (h == 0 || h >= 100) done = 1;
            else if (cancel) {
                m->b6 = 0;
                FUN_00376208(h);
                m->xd3c = 0;
                m->h6 = 0;
                m->a6 = 0;
                m->xd34 = 0;
                m->b6 = 0;
                m->cur = 0;
            }
        }
        if (m->busy) done = 1;
    }
    return done;
}
struct Ent41f0 {
    char p0[0x22];
    s8 b22;
    char p23[0x228 - 0x23];
};
struct O41f0 {
    char p0[0x2bc];
    int f2bc;
    u8 b2c0;
    char p2c1[0x3b0 - 0x2c1];
    u8 b3b0;
    u8 b3b1;
    u8 b3b2;
    char p3b3;
    int f3b4;
    char p3b8[0x4600 - 0x3b8];
    Ent41f0 ent[1];
};
struct S41f0 {
    char p0[0xb2];
    s8 b0b2;
};
struct B41f0 {
    char p0[0x80d0];
    int cur;
    int pad;
    int lim;
    int pad2;
    int lo;
    int hi;
};

// --- 0x4941F0: advances the message text one step, or closes it at the last entry
extern "C" int FUN_004941f0(O41f0* o, int flag) {
    B41f0* b = (B41f0*)o;
    int res = 0;
    s8 c = 0;
    if (b->lo > b->hi) c = o->ent[b->cur].b22;
    if (o->b3b1 || ((S41f0*)((char*)o + 0x300))->b0b2 || c) {
        if (!flag || ((S41f0*)((char*)o + 0x300))->b0b2 || c) {
            do {
                b->cur++;
            } while ((o->ent[b->cur].b22 != 0) && (u32)b->cur < (u32)b->lim);
            res = 1;
        }
        if (!((u32)b->cur < (u32)b->lim)) { {
                o->b3b0 = 6;
                o->f3b4 = 0;
                o->b2c0 = 1;
                res = 1;
            } } else { {
                o->f3b4 = 0;
                o->f2bc = 0;
            } }
    }
    return res;
}
typedef unsigned short u16;
extern "C" char* _ZN13Derived4CA6A4C2EiPKci(void* o, int a, const char* s, int c);
extern "C" char* FUN_004c43cc(void* o);
extern "C" void FUN_004c432c(void* o);
extern int DAT_006dda10;

// --- 0x4DA4CC: constructor of battle phase "BtlPhsActBtlExSkllSel"
extern "C" char* FUN_004da4cc(void* o) { char* r = _ZN13Derived4CA6A4C2EiPKci(o, 0x11, "BtlPhsActBtlExSkllSel", 0x80);
    AT(int*, r, 0) = &DAT_006dda10;
    r = FUN_004c43cc(r + 0x58) - 0x58;
    AT(int, r, 0x28) = 0;
    AT(int, r, 0x2c) = 0;
    AT(int, r, 0x30) = 0;
    AT(int, r, 0x34) = 0;
    AT(int, r, 0x38) = 0;
    AT(int, r, 0x3c) = 0;
    AT(int, r, 0x40) = 0;
    AT(int, r, 0x44) = 0;
    AT(u16, r, 0x48) = 0;
    AT(u8, r, 0x4a) = 0;
    AT(u8, r, 0x4b) = 0;
    AT(u8, r, 0x4c) = 0;
    AT(u8, r, 0x4d) = 0;
    AT(int, r, 0x50) = 0;
    AT(int, r, 0x54) = 0; __memory_changed();
    FUN_004c432c(r + 0x58); return r; }
extern "C" char* _ZN9Mid516BB4D1Ev(void* o);
extern "C" void FUN_0010cb48(int m, int h);
extern "C" void* FUN_00515bd4(void* o);
extern int DAT_006de258, DAT_006fef00;

// --- 0x4F1A14: deleting destructor: frees the six handles at 0xdc4, then the base parts
extern "C" void FUN_004f1a14(char* o_) {
    char* r; int* p; char* o = o_; AT(int*, o, 0) = &DAT_006de258; { u32 i = 0; while (i < 6) { { p = (int*)o + i; if (p[0xdc4 / 4]) { FUN_0010cb48(DAT_006fef00, p[0xdc4 / 4]);
                    p[0xdc4 / 4] = 0; } } i++; } } r = _ZN9Mid516BB4D1Ev(o + 0x46c) - 0xc8;
    r = Nop_Call(r) - 0x3a4;
    Del(FUN_00515bd4(r)); }
template <class T> static inline T Id(T x) {
    return x;
}
template <class T> static inline const T& IdR(const T& x) {
    return x;
}
struct St4f9ec4 {
    u8 pad0[8];
    int p8;
    u8 b0c;
    u8 pad1[0x30 - 0x0d];
    u8 b30;
};
extern "C" St4f9ec4* DAT_006fd92c;
extern "C" u8* DAT_006fdc24;
extern "C" void FUN_00352660(void* a, int b, int c, int d);
extern "C" void FUN_00352708(void* a);
extern "C" int FUN_0058728c(void* a);
extern "C" void FUN_0039fbac(void* a, int b);
extern "C" void FUN_0052ca78(void* a, int b);

// --- 0x4F9EC4: steps the opening/closing of a window and asks for state 0x13 once it is closed
extern "C" void FUN_004f9ec4(void* arg_) {
    St4f9ec4* st;
    int zero;
    u8* const& w = DAT_006fdc24;
   
    st = DAT_006fd92c;
    zero = 0;
    switch (st->b0c) {
    case 1:
        FUN_00352660((w + 0x81d4), st->p8, 0, 0);
        st->b0c = 2;
        break;
    case 2:
        FUN_00352708((w + 0x81d4));
        if (FUN_0058728c(DAT_006fdc24 + 0x81d4)) st->b0c = 3;
        break;
    case 3:
        if (st->b30) FUN_0039fbac(w + 0x83f0, 0);
        st->b0c = zero;
        break;
    }
    if (DAT_006fd92c->b0c == Id(IdR(0)) && FUN_0058728c(DAT_006fdc24 + 0x81d4)) FUN_0052ca78(arg_, 0x13);
}
inline void* operator new(u32, void* p) {
    return p;
}
struct V2f {
    float x, y;
    V2f() {
    }
    V2f(float a, float b) {
        x = a;
        y = b;
    }
};
extern int DAT_007a2528[];

// --- 0x59E000: static initialiser: table of 8 screen sizes
extern "C" void FUN_0059e000() {
    V2f* t = (V2f*)DAT_007a2528;
    new (&t[0]) V2f(640.0f, 480.0f);
    new (&t[1]) V2f(320.0f, 240.0f);
    new (&t[2]) V2f(160.0f, 120.0f);
    new (&t[3]) V2f(352.0f, 288.0f);
    new (&t[4]) V2f(176.0f, 144.0f);
    new (&t[5]) V2f(256.0f, 192.0f);
    new (&t[6]) V2f(512.0f, 384.0f);
    new (&t[7]) V2f(400.0f, 240.0f);
}
