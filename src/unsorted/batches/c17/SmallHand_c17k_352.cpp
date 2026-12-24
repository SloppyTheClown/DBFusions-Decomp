// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
template <class T> static inline const T& IdR(const T& x) {
    return x;
}
typedef unsigned int u32;
typedef unsigned char u8;
struct G;
struct U;
extern G* DAT_006fbeec;
extern char* DAT_006fdc24;
extern int DAT_006fbd34;
extern void* DAT_006fcb78;
struct O {
    char p[0x28];
    int st;
};
extern "C" void FUN_004ca65c(O*);
extern "C" void FUN_004ca668(O*);
extern "C" bool FUN_004ca640(O*, int);
extern "C" void FUN_004ca698(O*);
extern "C" void FUN_004850a4(G*, int);
extern "C" void FUN_00487850(G*, int, void*, int);
extern "C" void FUN_0055a6a8();
extern "C" void* FUN_00479a20();
struct W3 {
    char p[0x64d0];
    u8 a : 1;
};
struct U {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};
extern "C" int FUN_00594318(int);
extern "C" void FUN_0048002c(G*);
extern "C" int FUN_003b2140(void*);
extern "C" void FUN_003b1f00(void*);
extern "C" void FUN_0048435c(G*);
extern "C" bool FUN_003f8390(void*);
extern "C" void FUN_003f8674(void*);
extern "C" void FUN_0048b8dc(G*);
extern "C" int FUN_0047ffd4(G*);
extern "C" void FUN_0047ff98(G*);
extern "C" int FUN_00593e30(G*, int);
extern "C" void FUN_00481d70(G*, int, int);
extern "C" int FUN_0049b504(G*);
extern "C" U* FUN_0049b3cc(G*, int);
extern "C" void FUN_004f28cc(U*);
extern "C" void FUN_00477604(U*, int, int);
extern "C" void FUN_0048f2d4(U*, int);
extern "C" void* FUN_0017047c(U*);
extern "C" void* FUN_00587fe0(void*);
extern "C" void FUN_00479208(U*, void*);
extern "C" void FUN_00379154(void*);
extern "C" void FUN_003b2508(void*);
extern "C" void FUN_0011ed10(u32, int, int, int, int, int, int);
extern "C" void FUN_0043eee4(void*, int, int);
extern "C" int FUN_0048017c(G*);
extern "C" void FUN_00479e74(void*);
static inline W3* Wt() {
    return (W3*)(DAT_006fdc24 + 0x1064);
}
static inline void Lp() { for (int i = 0; i < FUN_0049b504(DAT_006fbeec); i++) { U* u = FUN_0049b3cc(DAT_006fbeec, i); if (u) { u->v4();
            FUN_004f28cc(u);
            FUN_00477604(u, 1, 0);
            FUN_0048f2d4(u, 1);
            FUN_00479208(u, IdR(FUN_00587fe0(FUN_0017047c(u)))); } } }
static inline void Part0_4d0a7c(O*& o) {
    FUN_00379154(DAT_006fdc24 + 0x88d4);
    FUN_003b2508(DAT_006fdc24 + 0x75bc);
    FUN_00487850(DAT_006fbeec, 0, (void*)FUN_0055a6a8, 1);
    FUN_0011ed10(0xa28f15a1, 0, 0, 0, 0, 0, -1);
    o->st = 5;
    FUN_0043eee4(DAT_006fcb78, 1, 0);
    FUN_004ca698(o);
}

// --- 0x4D0A7C
extern "C" void FUN_004d0a7c(O* o__) {
    O* o; O* o_ = o__; W3* w;
    o = o_;
    FUN_004ca65c(o);
    int n; switch (o->st) {
    case 0: if (!FUN_00594318(DAT_006fbd34)) break; FUN_0048002c(DAT_006fbeec); if (FUN_003b2140(DAT_006fdc24 + 0x8850)) FUN_003b1f00(DAT_006fdc24 + 0x8850); n = 1; goto set;
    case 1: FUN_0048435c(DAT_006fbeec);
        n = 2; goto set;
    case 2: w = Wt(); if (!w->a) { if (!FUN_003f8390(Wt())) break; FUN_003f8674(Wt()); } o->st = 3;
        FUN_0048b8dc(DAT_006fbeec); break;
    case 3: if (!FUN_0047ffd4(DAT_006fbeec)) break; FUN_0047ff98(DAT_006fbeec);
        n = 4; goto set;
    case 4: {   FUN_00481d70(DAT_006fbeec, 1, FUN_00593e30(DAT_006fbeec, 7));
            FUN_00481d70(DAT_006fbeec, 0, FUN_00593e30(DAT_006fbeec, 7));
            Lp();
            Part0_4d0a7c(o); break; }
    case 5: FUN_004ca668(o); if (!FUN_0048017c(DAT_006fbeec) && !FUN_004ca640(o, 0x1e)) break; FUN_004ca698(o);
        n = 6; set: o->st = n; break;
    case 6: FUN_00479e74(FUN_00479a20());
        FUN_004850a4(DAT_006fbeec, 3);
        o->st = 0; break; } }
