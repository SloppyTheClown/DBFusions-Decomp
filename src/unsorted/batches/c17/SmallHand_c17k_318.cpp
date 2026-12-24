// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
extern "C" void* memset(void*, int, unsigned);
extern "C" void FUN_0050347c();
struct E5031b0 {
    int p[0x3e];
    E5031b0();
};
struct E5031d4 {
    int p[0x19];
    E5031d4();
};
struct E5028c4 {
    int p[0x25];
    E5028c4();
};
struct E504830 {
    int p[0x8b];
    E504830();
};
struct Obj4EBEC0 {
    int p[0x13];
    void* fn;
    int p50[4];
    Obj4EBEC0();
    void** P() {
        return &fn;
    }
    void SetV(void* v) {
        void** q = &fn;
        *q = v;
    }
    void Init(int k);
    void Init2(int k, void* v);
    void Set() {
        fn = (void*)FUN_0050347c;
    }
};
struct E36b858 {
    int p[0x70];
    E36b858();
};
struct Obj36BF7C {
    int p[0x1e6];
    Obj36BF7C();
};
struct E5086dc {
    int p[0x578];
    E5086dc();
};
struct E505b00 {
    int p[10];
    E505b00(int);
};
struct Pr {
    int a, b;
    void Clr() {
        a = -1;
        b = 0;
    }
};
struct Tr {
    u8 on;
    Pr p[2];
    Tr() : on(0) {
        p[0].Clr();
        p[1].Clr();
    }
};
struct Nd {
    u8 p[0x10];
    int id;
};
struct Rw {
    Nd* n;
    u8 p[0x14];
};
struct Q6fd7e8 {
    int a, b;
};
extern u8* DAT_006fd868;
extern Q6fd7e8 DAT_006fd7e8;
extern "C" int FUN_00111e78();
extern "C" void FUN_00502cbc(void*);
extern "C" void FUN_00556e3c(void*, void*);
extern "C" void FUN_00558da4(void*, void*);
extern "C" void FUN_00558d94(void*, void*);
extern "C" void FUN_0056b7b0(void*);
extern "C" void FUN_00507dec(void*);
extern "C" void FUN_001136e0(void*, int);
extern "C" void FUN_005589a8(int, int, int, int);
extern "C" void FUN_00503b50();
extern "C" void FUN_0050347c();
extern "C" void FUN_00504500();
extern "C" void FUN_00503ea8();
inline void Obj4EBEC0::Init(int k) {
    FUN_001136e0(this, k);
    fn = (void*)FUN_0050347c;
}
inline void Obj4EBEC0::Init2(int k, void* v) {
    FUN_001136e0(this, k);
    fn = v;
}
struct T0 {
    E5031b0 a[30];
    u8 p1d10[0x174];
    E5031d4 b[2];
    u8 p1f4c[0x30];
    T0() {
    }
};
struct Top : T0 {
    E5031d4 c[2];
    u8 p2044[0x24];
    u8 b68, b69, b6a;
    u8 p206b[0x95];
    E5028c4 d[2];
    u8 p2228[0xc];
    E504830 e[2];
    u8 p268c[0x74];
    Top() : b68(0), b69(0), b6a(0) {
    }
};
typedef Top Mid;
struct Obj504948 : Mid {  Obj4EBEC0 f[2]; Tr t; u8 p27d4[4];
    E36b858 g; Obj36BF7C h; E5086dc i; int m4710; E505b00 j; u8 m473c; int m4740; u8 p4744[0x30]; int m4774; u8 m4778, m4779; int m477c;
    Obj504948();
};
static inline int Cur() {
    Nd* n = ((Rw*)(DAT_006fd868 + 0x430))[*(int*)(DAT_006fd868 + 0x508)].n;
    return n ? n->id : -1;
}
Obj504948::Obj504948() : m4710(0), j(FUN_00111e78()), m473c(0), m4774(0), m4778(0), m4779(0), m477c(0x4ee8) {
    m4740 = Cur();
    FUN_00502cbc(this);
    FUN_00556e3c((void*)FUN_00503b50, this);
    for (u32 k = 0; k < 2; k++) { FUN_001136e0(&f[k], k); f[k].SetV((void*)FUN_0050347c); }
    FUN_005589a8(12, 2, 30, 4);
    FUN_00558da4((void*)FUN_00504500, this);
    FUN_00558d94((void*)FUN_00503ea8, this);
    FUN_0056b7b0((u8*)this + 0x4750);
    memset(this, 0, 0x1d10);
    memset((u8*)this + 0x1d10, 0, 0x168);
    DAT_006fd7e8.b = 0;
    FUN_00507dec(&i);
}
