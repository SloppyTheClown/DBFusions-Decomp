// Game functions matched by hand (batch c17h, 2026-12-19, armcc 5.04).
#pragma O2
typedef unsigned char u8;
#define AT(T, o, n) (*(T*)((char*)(o) + (n)))
extern "C" void _ZdlPv(void* p);
typedef void (*Nop3F)(void*, void*, void*);
struct Vobj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};
extern int DAT_006dcd58[];
extern int DAT_006fd868[];
extern "C" char* FUN_0037100c(...);
extern "C" char* FUN_004c41bc(...);
extern "C" char* FUN_004c423c(...);
extern "C" char* FUN_00559480(...);
extern "C" char* FUN_0056a008(...);

// --- 0x4A8AF0: destructor: releases the effect handle and the owned object, then tears down the two sub-objects
// matches only with a pragma: #pragma O2
extern "C" void FUN_004a8af0(char* o) {
    AT(int*, o, 0) = DAT_006dcd58;
    if (AT(int, o, 0x84)) {
        FUN_00559480(AT(int, *(char**)DAT_006fd868, 0x50c), AT(int, o, 0x84));
        AT(int, o, 0x84) = 0;
        FUN_0056a008(o + 0x88);
    }
    if (AT(char*, o, 0x4f8)) {
        FUN_0037100c(AT(char*, o, 0x4f8));
        Vobj* v = AT(Vobj*, o, 0x4f8);
        if (v) v->v1();
        AT(int, o, 0x4f8) = 0;
    }
    if (AT(u8, o, 0x494)) {
        FUN_004c41bc(o + 0x1d4);
        {
            char* e = o + 0x334;
            __nop();
            FUN_004c41bc(e);
        }
        AT(u8, o, 0x494) = 0;
    }
    char* p = FUN_004c423c(o + 0x334) - 0x160;
    __nop();
    p = FUN_004c423c(p);
    _ZdlPv(p - 0x1d4);
}
extern int DAT_006dcf18[];
extern "C" char* FUN_0055bcfc(...);
extern "C" char* FUN_0055c7dc(...);
extern "C" char* _ZN10Base5169C0C2EiPKci(...);

// --- 0x4B7D94: constructor of the battle character's "normal" state
// matches only with a pragma: #pragma O2
extern "C" char* FUN_004b7d94(char* o) {
    int i = 2;
    const char* n = "ACT_BTL_CHR_STATE_NORMAL";
    int k = 0x80;
    o = _ZN10Base5169C0C2EiPKci(o, i, n, k);
    AT(u8, o, 0x1e) = 0;
    AT(int*, o, 0) = DAT_006dcf18;
    AT(float, o, 0x28) = 0;
    AT(float, o, 0x24) = 0;
    AT(float, o, 0x20) = 0;
    FUN_0055c7dc(o + 0x20);
    AT(u8, o, 0x50) = 0;
    AT(float, o, 0x5c) = 0;
    AT(float, o, 0x58) = 0;
    AT(float, o, 0x54) = 0;
    FUN_0055c7dc(o + 0x54);
    FUN_0055bcfc(o + 0x84);
    AT(float, o, 0x9c) = 0;
    AT(int, o, 0xa0) = 0;
    AT(int, o, 0xa4) = 0;
    AT(float, o, 0xb0) = 0;
    AT(float, o, 0xac) = 0;
    AT(float, o, 0xa8) = 0;
    AT(float, o, 0xbc) = 0;
    AT(float, o, 0xb8) = 0;
    AT(float, o, 0xb4) = 0;
    AT(int, o, 0xc0) = 0;
    AT(u8, o, 0xc4) = 0;
    AT(u8, o, 0xc5) = 0;
    AT(int, o, 0xc8) = 0;
    AT(int, o, 0xcc) = 0;
    return o;
}
extern int DAT_006dd2b4[];
extern int DAT_006dd2c4[];
extern "C" char* FUN_001238a0(...);
extern "C" char* FUN_0050fae4(...);

// --- 0x4C3CAC: destructor: releases the effect handles of the object and of its member at 0x9ac
// matches only with a pragma: #pragma O2
extern "C" char* FUN_004c3cac(char* o_) {
    char* o = o_; int* v = DAT_006dd2c4;
    AT(int*, o, 0) = v; if (AT(int, o, 0x9a8)) { FUN_00559480(AT(int, *(char**)DAT_006fd868, 0x50c), AT(int, o, 0x9a8));
        AT(int, o, 0x9a8) = 0;
        FUN_001238a0(o + 4); } char* p = o + 0x9ac; if (AT(int, p, 0x16c)) { FUN_00559480(AT(int, *(char**)DAT_006fd868, 0x50c), AT(int, p, 0x16c));
        AT(int, p, 0x16c) = 0;
        FUN_0050fae4(p + 4); } AT(int*, p, 0) = DAT_006dd2b4; if (AT(int, p, 0x16c)) { FUN_00559480(AT(int, *(char**)DAT_006fd868, 0x50c), AT(int, p, 0x16c));
        AT(int, p, 0x16c) = 0;
        FUN_0050fae4(p + 4); } return p - 0x9ac; }
