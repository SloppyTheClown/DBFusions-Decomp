// armcc: 4.1
// Game functions matched by hand (batch c17u, 2026-12-22, armcc 4.1).
#include <stdarg.h>
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
#define AT(T, o, n) (*(T*)((char*)(o) + (n)))
typedef void (*Nop3F)(void*, void*, void*);
struct V2f {
    float x, y;
    V2f() {
    }
    V2f(float a, float b) {
        x = a;
        y = b;
    }
};
extern char *DAT_0074133c, *DAT_0071ff68, *DAT_00711d9c, *DAT_00711d80;
extern u16 DAT_00885756[], DAT_0088553c[], DAT_00885568[], DAT_008857a6[], DAT_00616f14[], DAT_00616f40[];
extern int DAT_00711dc4[];
extern "C" char* FUN_00100914(...);
extern "C" char* FUN_0010302a(...);
extern "C" char* FUN_0057a954(...);
extern "C" char* FUN_0057b9d8(...);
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
static inline const u16* Part0_57b8a4(int i) {
    if (!AT(u8, DAT_00711dc4, 8)) { u32 ok = ((Vn*)DAT_0074133c)->v4(); if (!(!ok)) { { if (!AT(u8, DAT_00711dc4, 0)) { FUN_00100914(DAT_0088553c, DAT_00711d9c);
                    FUN_0010302a(DAT_0088553c, DAT_00616f14);
                    AT(u8, DAT_00711dc4, 0) = 1; } char* q = FUN_00100914(DAT_00885756, DAT_0088553c);
                int n = (int)FUN_0057b9d8(q);
                FUN_00100914(DAT_00885756 + n, DAT_0071ff68); } } else { DAT_00885756[0] = ok; } if (!AT(u8, DAT_00711dc4, 2)) { FUN_00100914(DAT_00885568, DAT_00711d80);
            FUN_0010302a(DAT_00885568, DAT_00616f14);
            AT(u8, DAT_00711dc4, 2) = 1; } char* q = FUN_00100914(DAT_008857a6, DAT_00885568);
        int n = (int)FUN_0057a954(q);
        FUN_00100914(DAT_008857a6 + n, DAT_0071ff68);
        AT(u8, DAT_00711dc4, 8) = 1; } switch (i) { case 0: return DAT_00885756; case 1: return DAT_008857a6; default: return DAT_00616f40; }
}
static inline const u16* Part1_57b8a4(int& i) {
    return Part0_57b8a4(i);
}

// --- 0x57B8A4: returns one of two folder names (0 or 1) and builds both of them, with their endings, on the first call
extern "C" const u16* FUN_0057b8a4(int i) {
    return Part1_57b8a4(i);
}
