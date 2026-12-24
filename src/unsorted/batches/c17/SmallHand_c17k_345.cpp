// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
struct Fl {
    char p[0x68];
    u8 b68;
};
struct Ch {
    char p[0x138];
    Fl* fl;
    char q[8];
    u16 h144;
};
struct Pr {
    int id;
    int b;
};
struct Tc {
    char p[0x8924];
    char s[4];
};
struct Tm {
    char p[0x438];
    Ch* m438;
};
struct O {
    char p[0x28];
    int st;
    char q[0x58 - 0x2c];
    int m58;
    void St(int s) {
        m58 = 0;
        st = s;
    }
    void St2(int s, int t) {
        m58 = t;
        st = s;
    }
    void T3(int t) {
        int x = t;
        m58 = x;
    }
    void T4() {
        m58 = 0;
    }
    void T5() {
        int z = 0;
        m58 = z;
    }
    void A3(const int& t) {
        m58 += t;
    }
    void A4(const int& t) {
        int x = m58;
        x += t;
        m58 = x;
    }
    void St6(int s) {
        const int& z = 0;
        m58 = z;
        st = s;
    }
    void St7(int s) {
        T2(0);
        Set(s);
    }
    void St8(const int& s) {
        st = s;
    }
    int G() const {
        return m58;
    }
    void A2(int t) {
        int x = m58;
        m58 = x + t;
    }
    void T2(const int& t) {
        m58 = t;
    }
    void T(int t) {
        m58 = t;
    }
    void A(int t) {
        m58 += t;
    }
    void Set(int s) {
        st = s;
    }
};
extern void* DAT_006fbeec;
extern Tc* DAT_006fdc24;
extern int DAT_006fed9c;
extern "C" void FUN_004ca65c(O*);
extern "C" void FUN_004850a4(void*, int);
extern "C" void FUN_004d209c(O*);
extern "C" bool FUN_004b2db8(int);
extern "C" bool FUN_004b2d54(int);
extern "C" bool FUN_004bd80c(int);
extern "C" bool FUN_004bd7a8(int);
extern "C" Pr* FUN_004ac9d8(int*);
extern "C" Ch* FUN_0011eb10(int);
extern "C" bool FUN_00136cec(Ch*);
extern "C" void* FUN_0017047c(Ch*);
extern "C" int FUN_0058a318(void*, int);
extern "C" s8 FUN_00141a3c(Ch*);
extern "C" int FUN_004bb9f0(int, Ch*, int);
extern "C" void FUN_004d2254(O*);
extern "C" void FUN_004d1fb8(O*);
extern "C" bool FUN_003deab0(void*);
extern "C" int FUN_003deac4(void*);
extern "C" int FUN_0049b504(void*);
extern "C" Ch* FUN_0049b3cc(void*, int);
extern "C" void FUN_0048f1a4(Ch*);
extern "C" void FUN_0048f250(Ch*);
extern "C" int FUN_00592cc8(Ch*);
extern "C" Tm* FUN_0011eaac(void*);
extern "C" bool FUN_00593c44(Tm*, int);
extern "C" void FUN_004ca698(O*);
extern "C" void FUN_004ca668(O*);
extern "C" bool FUN_004ca640(O*, int);
extern "C" void FUN_004d1e34(O*);
static inline int H144(Ch* c) {
    u32 at = 0x144;
    return *(u16*)(at + (u32)c);
}
static inline void S12(O* o) {
    for (int i = 0; i < FUN_0049b504(DAT_006fbeec); i++) {
        Ch* c = FUN_0049b3cc(DAT_006fbeec, i);
        int k = FUN_00592cc8(c);
        if (FUN_00593c44(FUN_0011eaac(DAT_006fbeec), k)) { FUN_0011eaac(DAT_006fbeec)->m438 = c; FUN_004850a4(DAT_006fbeec, 0x23); return; }
    }
    o->Set(13);
    FUN_004ca698(o);
}

// --- 0x4D23E4: fifteen-state machine of the battle flow (messages 0x17..0x23, unit loops, wait timer); state 12 is an inline helper taking o; unused inline setters can be cut
extern "C" void FUN_004d23e4(O* o) {
    FUN_004ca65c(o);
    switch (o->st) {
    case 0: FUN_004850a4(DAT_006fbeec, 0x17); o->Set(1); break;
    case 1: FUN_004d209c(o); break;
    case 2:
        if (FUN_004b2db8(0x19)) { FUN_004850a4(DAT_006fbeec, 0x1f); return; }
        if (FUN_004b2d54(0x19)) { FUN_004850a4(DAT_006fbeec, 0x20); return; }
        o->Set(3);
        break;
    case 3:
        if (FUN_004bd80c(0x19)) { FUN_004850a4(DAT_006fbeec, 0x21); return; }
        if (FUN_004bd7a8(0x19)) { FUN_004850a4(DAT_006fbeec, 0x22); return; }
        o->Set(4);
        break;
    case 4: {
            int n = 0;
            Pr* a = FUN_004ac9d8(&n);
            bool any = 0;
            for (int i = 0; i < n; i++) {
                Ch* c = FUN_0011eb10(a[i].id);
                if (c && !FUN_00136cec(c)) {
                    bool f = false; if (FUN_0058a318(FUN_0017047c(c), 0x27)) f = true;
                    if (FUN_00141a3c(c) && FUN_004bb9f0(0x19, c, f)) any = 1;
                }
            }
            if (any) FUN_004850a4(DAT_006fbeec, 0x18);
            o->Set(5);
            break; }
    case 5: FUN_004d2254(o); break;
    case 6: FUN_004d1fb8(o); break;
    case 7: if (!FUN_003deab0(DAT_006fdc24->s)) { if (!FUN_003deac4(DAT_006fdc24->s)) o->Set(8); } break;
    case 8:
        for (int i = 0; i < FUN_0049b504(DAT_006fbeec); i++) { Ch* c = FUN_0049b3cc(DAT_006fbeec, i); if (!H144(c)) FUN_0048f1a4(c); }
        o->St(9);
        break;
    case 9: int s; s = 10; o->st = s; break;
    case 10:
        o->A2(60 / DAT_006fed9c);
        for (int i = 0; i < FUN_0049b504(DAT_006fbeec); i++) { Ch* c = FUN_0049b3cc(DAT_006fbeec, i); if (!H144(c) && (c->fl->b68 & 0x24) && o->m58 < 10) return; }
        o->Set(11);
        return;
    case 11:
        for (int i = 0; i < FUN_0049b504(DAT_006fbeec); i++) { Ch* c = FUN_0049b3cc(DAT_006fbeec, i); if (!H144(c)) FUN_0048f250(c); }
        o->Set(12);
        break;
    case 12:
        S12(o);
        break;
    case 13: FUN_004ca668(o); if (FUN_004ca640(o, 10)) { o->Set(14); FUN_004ca698(o); } break;
    case 14: FUN_004d1e34(o); break;
    }
}
