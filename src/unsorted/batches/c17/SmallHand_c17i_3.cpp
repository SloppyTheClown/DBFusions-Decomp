// armcc: 4.1
// Game functions matched by hand (batch c17i, 2026-12-19, armcc 4.1).
#include <stdarg.h>
typedef unsigned short u16;
#define AT(T, o, n) (*(T*)((char*)(o) + (n)))
typedef void (*Nop3F)(void*, void*, void*);
extern "C" char* FUN_0042ee44(...);
extern "C" char* FUN_0049b3d4(...);
extern "C" char* FUN_0049b508(...);
extern "C" char* FUN_004f2748(...);
extern "C" char* FUN_0055d5d4(...);
extern "C" char* FUN_005969cc(...);

// --- 0x487EAC: goes over the list of characters, refreshes each and updates its "MdGrpChar" model
extern "C" void FUN_00487eac() { for (int i = 0; i < (int)FUN_0049b508(); i++) { char* const& r = FUN_0049b3d4(i);
        FUN_0042ee44(r);
        FUN_004f2748(r);
        char* m = FUN_005969cc(AT(u16, r, 0x146) == 0x202 ? AT(int, r, 0x148) : 0, "MdGrpChar"); if (m) FUN_0055d5d4(m, 0, 1); } }
typedef unsigned int u32;

// --- 0x57CAAC: reads a 3-digit number, -1 when a character is not a digit
extern "C" int FUN_0057caac(const char* s) {
    int v = 0;
    for (int i = 0; i < 3; i++) {
        if ((u32)(*s - '0') >= 10) return -1;
        v = v * 10 + (*s++ - '0');
    }
    return v;
}
struct R5e4158 {
    int k;
    int q[4];
};
struct T5e4158 {
    int head[5];
    R5e4158 r[35];
    int u[16];
};
extern "C" T5e4158 DAT_005e4158;

// --- 0x402D68: reads a table value by the key of row i
extern "C" int FUN_00402d68(int i) {
    int k = DAT_005e4158.r[i].k;
    const int* u = DAT_005e4158.u; return u[k];
}
typedef unsigned char u8;
extern char *DAT_006fd868, *DAT_006fced8;
typedef void (*NopF)(void*, void*, int);
extern "C" int FUN_004f562c();
extern "C" void FUN_00498584(int o, int a);
extern "C" void FUN_00506be8(int o);
extern "C" int FUN_00594ac4();
extern "C" void FUN_004f57e8(int m, float b, int a);
extern int DAT_006fbd34, DAT_006fd7e4;
extern char *DAT_006fd868;
static inline int Mg() {
    return FUN_004f562c();
}
static inline bool Rdy() {
    bool b = FUN_00594ac4() != 0;
    return b;
}

// --- 0x3E4ED8: closing step: clears the flag, stops two managers and starts the 1000 ms fade
extern "C" void FUN_003e4ed8() {
    if (DAT_006fced8) AT(u8, DAT_006fced8, 0x1300) = 0;
    FUN_00498584(DAT_006fbd34, 1);
    if (DAT_006fd7e4) FUN_00506be8(DAT_006fd7e4);
    Mg();
    if (Rdy()) FUN_004f57e8(FUN_004f562c(), 1.0f, 1000);
}
template <class T> static inline const T& IdR(const T& x) {
    return x;
}
struct P3a {
    float x, y;
    int z;
};
struct O477b {
    char p[0x5f0];
    void* m;
};
struct O477 {
    char p[0x25f0];
    void* m25f0;
};
extern "C" void FUN_0048ecdc(void* p, int a, int b, int c, float, float, float, P3a v);

// --- 0x476A38: passes its arguments on to the member at +0x25f0
extern "C" void FUN_00476a38(O477* o, int a, int b, int c, float d, float e, float f, P3a v) {
    FUN_0048ecdc(((O477b*)IdR((char*)o + 0x2000))->m, a, b, c, d, e, f, v);
}
extern "C" void FUN_0048f690(void* p, int a, int b, int c, float, float, P3a v);

// --- 0x477EE4: passes its arguments on to the member at +0x25f0 (second function)
extern "C" void FUN_00477ee4(O477* o, int a, int b, int c, float d, float e, P3a v) {
    FUN_0048f690(((O477b*)IdR((char*)o + 0x2000))->m, a, b, c, d, e, v);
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
extern "C" char* FUN_00100094(...);
extern "C" char* FUN_0013cbe0(...);
struct Vn {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual int v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void setVisible(int b);
    virtual void v15();
    virtual void v16();
    virtual void setPos(const V2f& p);
};

// --- 0x3E0F88: prints a "%.1f" number into two text nodes and lays out the two nodes beside them
extern "C" void FUN_003e0f88(char* o, float v) {
    if (AT(int, o, 0x18)) {
        do {
            u16 b[32] = {0};
            FUN_00100094(b, 32, L"%.1f", v);
            FUN_0013cbe0(AT(int, o, 0x60), b, 1, 1);
            FUN_0013cbe0(AT(int, o, 0x64), b, 1, 1);
        }
        while (0);
        do {
            char* c = AT(char*, o, 0x68);
            ((Vn*)c)->setPos(V2f(AT(float, AT(char*, o, 0x60), 0x70) * 0.5f + AT(float, c, 0x70) * 0.5f, AT(float, c, 0x6c)));
            AT(Vn*, o, 0x6c)->setPos(V2f(AT(float, AT(char*, o, 0x68), 0x68), AT(float, AT(char*, o, 0x6c), 0x6c)));
        }
        while (0);
    }
}
