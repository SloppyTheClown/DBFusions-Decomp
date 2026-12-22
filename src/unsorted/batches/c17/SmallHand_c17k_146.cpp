// armcc: 4.1
// Game functions matched by hand (batch c17u, 2026-12-22, armcc 4.1).
struct Vobj {
    virtual void v0();
    virtual void v1();
};
struct O {
    char p[0xec];
    Vobj* w;
    void* xf0;
};
extern int DAT_006fd80c;
extern "C" void FUN_00559e68(O*, int);
extern "C" void FUN_004f37d8();
extern "C" void FUN_004f1f7c();
extern "C" void FUN_004f26bc();
extern "C" void FUN_004f2390();
extern "C" void FUN_00501f90(O*, int);
extern "C" void* FUN_00501eac(O*);
extern "C" void FUN_004f5fec(void*, void*);
extern "C" void* FUN_004f562c();
extern "C" int FUN_00594ac4(void*);
extern "C" void FUN_004f5bd0(void*, int);
static inline void D1() {
    __nop();
    FUN_004f1f7c();
    __nop();
}
static inline void D2() {
    __nop();
    FUN_004f26bc();
    __nop();
}
static inline void D3() {
    __nop();
    FUN_004f2390();
}
static inline void S5(void* p, void* v) {
    __nop();
    FUN_004f5fec(p, v);
}
static inline bool T(void* p) {
    __nop();
    __nop();
    return FUN_00594ac4(p) != 0;
}

// --- 0x4FD7E8: scene switch: tears down the old scene state, frees the child object, re-applies sound settings for modes 0x13 and 0x24
extern "C" int FUN_004fd7e8(O* o, int k) { if (DAT_006fd80c) { FUN_00559e68(o, DAT_006fd80c); FUN_004f37d8(); } D1(); D2(); D3(); FUN_00501f90(o, k); if (o->w) { o->w->v1(); o->w = 0; } S5(FUN_00501eac(o), o->xf0);
    if (k == 0x13 || k == 0x24) { if (T(FUN_004f562c())) { FUN_004f5bd0(FUN_004f562c(), 3000); } } return 0; }
