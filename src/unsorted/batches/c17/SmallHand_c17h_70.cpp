// Game functions matched by hand (batch c17h, 2026-12-19, armcc 5.04).
typedef unsigned char u8;
#define AT(T, o, n) (*(T*)((char*)(o) + (n)))
struct I2 {
    int a, b;
};
struct I3 {
    int a, b, c;
};
extern int DAT_006d9c18[];
extern "C" char* FUN_00382cc4(...);
extern "C" char* FUN_003a6cdc(...);
extern "C" char* __aeabi_memclr4(...);

// --- 0x3A744C: constructor: vtable, member set-up and field defaults
extern "C" char* FUN_003a744c(char* o, int a) { AT(int*, o, 0) = DAT_006d9c18;
    AT(int, o, 4) = 0;
    AT(int, o, 8) = a;
    o = FUN_00382cc4(o + 0xc) - 0xc;
    AT(u8, o, 0x740) = 0;
    AT(int, o, 0x744) = 0;
    AT(int, o, 0x748) = 0;
    AT(int, o, 0x74c) = 0;
    AT(u8, o, 0xb60) = 0;
    (&AT(I3, o, 0x72c))->a = 0x75beb734;
    (&AT(I3, o, 0x72c))->b = 0x13f1;
    AT(int, o, 0x738) = 0;
    AT(int, o, 0x73c) = 0;
    (&AT(I3, o, 0x72c))->c = 0x330;
    __aeabi_memclr4(o + 0x760, 0x400);
    AT(int, o, 0x750) = 0;
    AT(int, o, 0x754) = 0;
    AT(int, o, 0x758) = 0;
    AT(int, o, 0x75c) = 0;
    AT(int, o, 0xb64) = -1;
    AT(int, o, 0xb68) = -1;
    (&AT(I2, o, 0x718))->a = (int)FUN_003a6cdc;
    (&AT(I2, o, 0x718))->b = (int)o; return o; }
typedef unsigned int u32;
extern "C" void _ZdlPv(void* p);
typedef void (*Nop3F)(void*, void*, void*);
static inline void Del(void* p) {
    _ZdlPv(p);
}
extern int DAT_006da4d8[];
extern int DAT_006fef00[];
extern "C" char* FUN_0010cb48(...);
extern "C" char* FUN_001180b4(...);
extern "C" char* FUN_003e4d4c(...);
extern "C" char* _ZN12Member387270D2Ev(...);
struct Ent {
    int a, b, c;
    Ent(int x) {
        a = x;
        b = 0;
        c = 0;
    }
    void Reset() {
        if (b) {
            if (c) {
                c--;
                FUN_001180b4(*DAT_006fef00, b);
            }
            FUN_0010cb48(*DAT_006fef00, b);
            b = 0;
        }
    }
};

// --- 0x3BBF24: resets the child entries and releases the ones that stay set
extern "C" void FUN_003bbf24(char* o_) {
    Ent* p; char* o = o_; u32 i; AT(int*, o, 0) = DAT_006da4d8; for (i = 0; i < 3; i++) {
        p = AT(Ent*, (o + i * 4), 0x318); if (p) { p->Reset(); if (AT(Ent*, (o + i * 4), 0x318)) { Ent* q = AT(Ent*, (o + i * 4), 0x318);
                FUN_003e4d4c((char*)q);
                Del(q); } AT(int, (o + i * 4), 0x318) = 0; } } Del(_ZN12Member387270D2Ev(o)); }
extern int DAT_00442ce4[];
extern int DAT_006dca1c[];
extern int DAT_006fce98[];
extern int DAT_006fecdc[];
extern "C" char* FUN_00442bbc(...);
extern "C" char* _ZN10Base5169C0C2EiPKci(...);
extern "C" char* _ZnwjP4Heap(...);
extern "C" char* __aeabi_vec_ctor_nocookie_nodtor(...);

// --- 0x442ACC: returns the single instance, creates it (0xc8c bytes) on first use
extern "C" char* FUN_00442acc(char* h) { if (DAT_006fce98[1]) return (char*)DAT_006fce98[1]; if (!h) h = *(char**)DAT_006fecdc; char* o = (char*)_ZnwjP4Heap(0xc8c, h);
    int const& k = 2;
    const char* n = (const char*)DAT_00442ce4;
    int z = 0;
    o = _ZN10Base5169C0C2EiPKci(o, k, n, z);
    AT(int*, o, 0) = DAT_006dca1c;
    AT(char*, o, 0x20) = h;
    AT(u8, o, 0x24) = 0;
    AT(u8, o, 0x25) = 0;
    AT(int, o, 0x28) = -1;
    AT(int, o, 0x2c) = 0;
    AT(int, o, 0x30) = 0;
    o = (char*)__aeabi_vec_ctor_nocookie_nodtor(o + 0x34, (void*)FUN_00442bbc, 0x13c, 10) - 0x34; if (!AT(int, o, 0x20)) AT(int, o, 0x20) = *DAT_006fecdc; __aeabi_memclr4(o + 0x34, 0xc58);
    DAT_006fce98[1] = (int)o; return o; }
template <class T> static inline const T& IdR(const T& x) {
    return x;
}
extern "C" void* _ZN9Sub4BDCDCC2EiPKc(void* o, int id, const char* name, int size);
extern int DAT_006dd1c4;

// --- 0x4C2DF4: constructor of a battle state (id 8)
extern "C" void* FUN_004c2df4(void* o) { int k0_ = 8;
    const char* k1_ = "ACT_BTL_CHR_STATE_ATK_SHOT_MAXI";
    int k2_ = 0x80;
    char* r = (char*)_ZN9Sub4BDCDCC2EiPKc(o, IdR(k0_), k1_, k2_);
    AT(int*, r, 0) = &DAT_006dd1c4;
    AT(int, r, 0x5c) = 0;
    AT(u8, r, 0x60) = 0; return r; }
extern int DAT_006def3c[];
extern "C" char* FUN_0013c8d4(...);
struct Vfl {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual int v7(int);
};
static inline void Clr53(char* o) { int n; while ((n = AT(int, o, 0x508)) > 0) { char* e = o + n * 0x18;
        Vfl* s = AT(Vfl*, e, 0x430); if (s) { float f = AT(float, s, 0x10);
            AT(int, o, 0x34) = s->v7(AT(int, e, 0x41c));
            AT(int, o, 0x38) = AT(int, IdR(o + AT(int, o, 0x508) * 0x18), 0x430);
            AT(float, o, 0x30) = f;
            FUN_0013c8d4(o, 0); } AT(int, o, 0x508)--; } }

// --- 0x538538: destructor: releases the owned objects, then the base
extern "C" char* FUN_00538538(char* o) { AT(int*, o, 0) = DAT_006def3c;
    Clr53(o); return o; }
