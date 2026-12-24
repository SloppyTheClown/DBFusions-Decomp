// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
struct V {
    virtual ~V();
};
extern void* DAT_006fbeec;
extern void* DAT_006fbd2c;
extern "C" void* FUN_00593e40(void*);
extern "C" void FUN_00424038(void*, void*);
extern "C" void FUN_004b86bc(V*);
extern "C" void FUN_004b307c(V*);
extern "C" void FUN_0048ec94(V*);
extern "C" void FUN_004c800c(void*);
extern "C" void FUN_0048efc8(V*);
extern "C" void FUN_00501040(void*);
extern "C" void FUN_005012f4(void*);
extern "C" void FUN_0056abd8(void*);
extern "C" void FUN_00490a24(void*);
extern "C" void FUN_00409f6c(void*);
extern "C" void FUN_00500b64(void*, int);
extern "C" void* FUN_004925d0();
extern "C" void FUN_00492518(void*, void*, int);
struct Obj42FE54 {
    virtual ~Obj42FE54();
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void f13() = 0;
    virtual void f14() = 0;
    int w[0x255c / 4];
};
struct BaseB {
    virtual void g();
};
struct BaseC {
    virtual void h();
};
struct Obj4C8E48 {
    ~Obj4C8E48();
    int w[0x858 / 4];
};
struct EmptyDtor3033B8 {
    ~EmptyDtor3033B8();
    int w[0x58 / 4];
};
struct Obj6DCBAC : Obj42FE54, BaseB, BaseC {
    virtual ~Obj6DCBAC();
    int x2568;
    char b0[0x1c], b1[0x1c], b2[0x1c];
    char b[0x25e8 - 0x25c0];
    V* x25e8;
    V* x25ec;
    V* x25f0;
    char x25f4[0x32a8 - 0x25f4];
    Obj4C8E48 x32a8;
    EmptyDtor3033B8 x3b00;
    void* x3b58;
    char c[0x3bd4 - 0x3b5c];
    void* x3bd4;
    void Ga();
    void Gb();
    void Gc();
    void Gd();
    void Ge();
    void Gf();
    void Un2();
    void Kill2();
    void Kill3(int);
    void Out(int);
    void Drop();
};
typedef Obj6DCBAC O;
static inline void Fin(V* p) {
    FUN_0048efc8(p);
}
static inline void Rel(void* p) {
    FUN_005012f4(p);
}
static inline void Un(O* o) {
    FUN_00409f6c(o);
}
static inline void Kill(void* o) {
    FUN_00500b64(o, -1);
}
static inline bool Mg() {
    return FUN_004925d0() != 0;
}
inline void Obj6DCBAC::Un2() {
    FUN_00409f6c(this);
}
inline void Obj6DCBAC::Kill2() {
    FUN_00500b64(this, -1);
}
inline void Obj6DCBAC::Kill3(int k) {
    FUN_00500b64(this, k);
}
inline void Obj6DCBAC::Out(int k) {
    FUN_00492518(FUN_004925d0(), this, k);
}
inline void Obj6DCBAC::Drop() {
    if (x3b58) {
        FUN_00501040(x3b58);
        Rel(x3b58);
    }
    x3b58 = 0;
}
inline void Obj6DCBAC::Ga() {
    if (x3bd4 && DAT_006fbeec && FUN_00593e40(DAT_006fbeec)) {
        FUN_00424038(FUN_00593e40(DAT_006fbeec), x3bd4);
        x3bd4 = 0;
    }
}
inline void Obj6DCBAC::Gb() { if (x25e8) { FUN_004b86bc(x25e8); delete x25e8; x25e8 = 0; }
    if (x25ec) { FUN_004b307c(x25ec); delete x25ec; x25ec = 0; } }
inline void Obj6DCBAC::Gc() {
    FUN_0056abd8(b0);
    FUN_0056abd8(b1);
    FUN_0056abd8(b2);
}
inline void Obj6DCBAC::Gd() {
    if (DAT_006fbd2c) FUN_00490a24(x25f4);
}
inline void Obj6DCBAC::Ge() {
    if (x25f0) {
        delete x25f0;
        x25f0 = 0;
    }
}
inline void Obj6DCBAC::Gf() {
    if (Mg()) FUN_00492518(FUN_004925d0(), this, -1);
}
Obj6DCBAC::~Obj6DCBAC() {
    if (x3bd4 && DAT_006fbeec && FUN_00593e40(DAT_006fbeec)) { FUN_00424038(FUN_00593e40(DAT_006fbeec), x3bd4); x3bd4 = 0; }
    if (x25e8) { FUN_004b86bc(x25e8); delete x25e8; x25e8 = 0; }
    if (x25ec) { FUN_004b307c(x25ec); delete x25ec; x25ec = 0; }
    FUN_0048ec94(x25f0); FUN_004c800c(&x32a8); Fin(x25f0); Drop();
    FUN_0056abd8(b0); FUN_0056abd8(b1); FUN_0056abd8(b2);
    if (DAT_006fbd2c) FUN_00490a24(x25f4);
    Un(this); if (x25f0) { delete x25f0; x25f0 = 0; }
    Kill(this); Gf();
}
