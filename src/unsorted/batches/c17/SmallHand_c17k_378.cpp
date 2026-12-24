// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;
struct Md;
extern "C" void FUN_00517158(Md*, int, int, int, int, int);
struct Md { char p[0x2c]; int* x2c; char q[0x5c - 0x30]; int (*fn)(Md*, int, int, int); int Cur(int i) { if (fn) return fn(this, i, *x2c, 1); return *x2c; }
    void Pabcd(int n, int a, int b, int c, int d) { FUN_00517158(this, n, a, b, c, d); }
    void Pacbd(int n, int a, int c, int b, int d) { FUN_00517158(this, n, a, b, c, d); }
    void Pacdb(int n, int a, int c, int d, int b) { FUN_00517158(this, n, a, b, c, d); }
    void Pbacd(int n, int b, int a, int c, int d) { FUN_00517158(this, n, a, b, c, d); }
    void Pbcad(int n, int b, int c, int a, int d) { FUN_00517158(this, n, a, b, c, d); }
    void Pbcda(int n, int b, int c, int d, int a) { FUN_00517158(this, n, a, b, c, d); }
    void Pcabd(int n, int c, int a, int b, int d) { FUN_00517158(this, n, a, b, c, d); }
    void Pcadb(int n, int c, int a, int d, int b) { FUN_00517158(this, n, a, b, c, d); }
    void Pcbad(int n, int c, int b, int a, int d) { FUN_00517158(this, n, a, b, c, d); }
    void Pcbda(int n, int c, int b, int d, int a) { FUN_00517158(this, n, a, b, c, d); }
    void Pcdab(int n, int c, int d, int a, int b) { FUN_00517158(this, n, a, b, c, d); }
    void Pcdba(int n, int c, int d, int b, int a) { FUN_00517158(this, n, a, b, c, d); } };
struct Pt { char p[0x13c]; Md* md;
    void Qabcdabcd(int n, int a, int b, int c, int d) { md->Pabcd(n, a, b, c, d); }
    void Qacbdabcd(int n, int a, int c, int b, int d) { md->Pabcd(n, a, b, c, d); }
    void Qacdbabcd(int n, int a, int c, int d, int b) { md->Pabcd(n, a, b, c, d); }
    void Qbacdabcd(int n, int b, int a, int c, int d) { md->Pabcd(n, a, b, c, d); }
    void Qbcadabcd(int n, int b, int c, int a, int d) { md->Pabcd(n, a, b, c, d); }
    void Qbcdaabcd(int n, int b, int c, int d, int a) { md->Pabcd(n, a, b, c, d); }
    void Qcabdabcd(int n, int c, int a, int b, int d) { md->Pabcd(n, a, b, c, d); }
    void Qcadbabcd(int n, int c, int a, int d, int b) { md->Pabcd(n, a, b, c, d); }
    void Qcbadabcd(int n, int c, int b, int a, int d) { md->Pabcd(n, a, b, c, d); }
    void Qcbdaabcd(int n, int c, int b, int d, int a) { md->Pabcd(n, a, b, c, d); }
    void Qcdababcd(int n, int c, int d, int a, int b) { md->Pabcd(n, a, b, c, d); }
    void Qcdbaabcd(int n, int c, int d, int b, int a) { md->Pabcd(n, a, b, c, d); }
    void Qabcdacbd(int n, int a, int b, int c, int d) { md->Pacbd(n, a, c, b, d); }
    void Qacbdacbd(int n, int a, int c, int b, int d) { md->Pacbd(n, a, c, b, d); }
    void Qacdbacbd(int n, int a, int c, int d, int b) { md->Pacbd(n, a, c, b, d); }
    void Qbacdacbd(int n, int b, int a, int c, int d) { md->Pacbd(n, a, c, b, d); }
    void Qbcadacbd(int n, int b, int c, int a, int d) { md->Pacbd(n, a, c, b, d); }
    void Qbcdaacbd(int n, int b, int c, int d, int a) { md->Pacbd(n, a, c, b, d); }
    void Qcabdacbd(int n, int c, int a, int b, int d) { md->Pacbd(n, a, c, b, d); }
    void Qcadbacbd(int n, int c, int a, int d, int b) { md->Pacbd(n, a, c, b, d); }
    void Qcbadacbd(int n, int c, int b, int a, int d) { md->Pacbd(n, a, c, b, d); }
    void Qcbdaacbd(int n, int c, int b, int d, int a) { md->Pacbd(n, a, c, b, d); }
    void Qcdabacbd(int n, int c, int d, int a, int b) { md->Pacbd(n, a, c, b, d); }
    void Qcdbaacbd(int n, int c, int d, int b, int a) { md->Pacbd(n, a, c, b, d); }
    void Qabcdacdb(int n, int a, int b, int c, int d) { md->Pacdb(n, a, c, d, b); }
    void Qacbdacdb(int n, int a, int c, int b, int d) { md->Pacdb(n, a, c, d, b); }
    void Qacdbacdb(int n, int a, int c, int d, int b) { md->Pacdb(n, a, c, d, b); }
    void Qbacdacdb(int n, int b, int a, int c, int d) { md->Pacdb(n, a, c, d, b); }
    void Qbcadacdb(int n, int b, int c, int a, int d) { md->Pacdb(n, a, c, d, b); }
    void Qbcdaacdb(int n, int b, int c, int d, int a) { md->Pacdb(n, a, c, d, b); }
    void Qcabdacdb(int n, int c, int a, int b, int d) { md->Pacdb(n, a, c, d, b); }
    void Qcadbacdb(int n, int c, int a, int d, int b) { md->Pacdb(n, a, c, d, b); }
    void Qcbadacdb(int n, int c, int b, int a, int d) { md->Pacdb(n, a, c, d, b); }
    void Qcbdaacdb(int n, int c, int b, int d, int a) { md->Pacdb(n, a, c, d, b); }
    void Qcdabacdb(int n, int c, int d, int a, int b) { md->Pacdb(n, a, c, d, b); }
    void Qcdbaacdb(int n, int c, int d, int b, int a) { md->Pacdb(n, a, c, d, b); }
    void Qabcdbacd(int n, int a, int b, int c, int d) { md->Pbacd(n, b, a, c, d); }
    void Qacbdbacd(int n, int a, int c, int b, int d) { md->Pbacd(n, b, a, c, d); }
    void Qacdbbacd(int n, int a, int c, int d, int b) { md->Pbacd(n, b, a, c, d); }
    void Qbacdbacd(int n, int b, int a, int c, int d) { md->Pbacd(n, b, a, c, d); }
    void Qbcadbacd(int n, int b, int c, int a, int d) { md->Pbacd(n, b, a, c, d); }
    void Qbcdabacd(int n, int b, int c, int d, int a) { md->Pbacd(n, b, a, c, d); }
    void Qcabdbacd(int n, int c, int a, int b, int d) { md->Pbacd(n, b, a, c, d); }
    void Qcadbbacd(int n, int c, int a, int d, int b) { md->Pbacd(n, b, a, c, d); }
    void Qcbadbacd(int n, int c, int b, int a, int d) { md->Pbacd(n, b, a, c, d); }
    void Qcbdabacd(int n, int c, int b, int d, int a) { md->Pbacd(n, b, a, c, d); }
    void Qcdabbacd(int n, int c, int d, int a, int b) { md->Pbacd(n, b, a, c, d); }
    void Qcdbabacd(int n, int c, int d, int b, int a) { md->Pbacd(n, b, a, c, d); }
    void Qabcdbcad(int n, int a, int b, int c, int d) { md->Pbcad(n, b, c, a, d); }
    void Qacbdbcad(int n, int a, int c, int b, int d) { md->Pbcad(n, b, c, a, d); }
    void Qacdbbcad(int n, int a, int c, int d, int b) { md->Pbcad(n, b, c, a, d); }
    void Qbacdbcad(int n, int b, int a, int c, int d) { md->Pbcad(n, b, c, a, d); }
    void Qbcadbcad(int n, int b, int c, int a, int d) { md->Pbcad(n, b, c, a, d); }
    void Qbcdabcad(int n, int b, int c, int d, int a) { md->Pbcad(n, b, c, a, d); }
    void Qcabdbcad(int n, int c, int a, int b, int d) { md->Pbcad(n, b, c, a, d); }
    void Qcadbbcad(int n, int c, int a, int d, int b) { md->Pbcad(n, b, c, a, d); }
    void Qcbadbcad(int n, int c, int b, int a, int d) { md->Pbcad(n, b, c, a, d); }
    void Qcbdabcad(int n, int c, int b, int d, int a) { md->Pbcad(n, b, c, a, d); }
    void Qcdabbcad(int n, int c, int d, int a, int b) { md->Pbcad(n, b, c, a, d); }
    void Qcdbabcad(int n, int c, int d, int b, int a) { md->Pbcad(n, b, c, a, d); }
    void Qabcdbcda(int n, int a, int b, int c, int d) { md->Pbcda(n, b, c, d, a); }
    void Qacbdbcda(int n, int a, int c, int b, int d) { md->Pbcda(n, b, c, d, a); }
    void Qacdbbcda(int n, int a, int c, int d, int b) { md->Pbcda(n, b, c, d, a); }
    void Qbacdbcda(int n, int b, int a, int c, int d) { md->Pbcda(n, b, c, d, a); }
    void Qbcadbcda(int n, int b, int c, int a, int d) { md->Pbcda(n, b, c, d, a); }
    void Qbcdabcda(int n, int b, int c, int d, int a) { md->Pbcda(n, b, c, d, a); }
    void Qcabdbcda(int n, int c, int a, int b, int d) { md->Pbcda(n, b, c, d, a); }
    void Qcadbbcda(int n, int c, int a, int d, int b) { md->Pbcda(n, b, c, d, a); }
    void Qcbadbcda(int n, int c, int b, int a, int d) { md->Pbcda(n, b, c, d, a); }
    void Qcbdabcda(int n, int c, int b, int d, int a) { md->Pbcda(n, b, c, d, a); }
    void Qcdabbcda(int n, int c, int d, int a, int b) { md->Pbcda(n, b, c, d, a); }
    void Qcdbabcda(int n, int c, int d, int b, int a) { md->Pbcda(n, b, c, d, a); }
    void Qabcdcabd(int n, int a, int b, int c, int d) { md->Pcabd(n, c, a, b, d); }
    void Qacbdcabd(int n, int a, int c, int b, int d) { md->Pcabd(n, c, a, b, d); }
    void Qacdbcabd(int n, int a, int c, int d, int b) { md->Pcabd(n, c, a, b, d); }
    void Qbacdcabd(int n, int b, int a, int c, int d) { md->Pcabd(n, c, a, b, d); }
    void Qbcadcabd(int n, int b, int c, int a, int d) { md->Pcabd(n, c, a, b, d); }
    void Qbcdacabd(int n, int b, int c, int d, int a) { md->Pcabd(n, c, a, b, d); }
    void Qcabdcabd(int n, int c, int a, int b, int d) { md->Pcabd(n, c, a, b, d); }
    void Qcadbcabd(int n, int c, int a, int d, int b) { md->Pcabd(n, c, a, b, d); }
    void Qcbadcabd(int n, int c, int b, int a, int d) { md->Pcabd(n, c, a, b, d); }
    void Qcbdacabd(int n, int c, int b, int d, int a) { md->Pcabd(n, c, a, b, d); }
    void Qcdabcabd(int n, int c, int d, int a, int b) { md->Pcabd(n, c, a, b, d); }
    void Qcdbacabd(int n, int c, int d, int b, int a) { md->Pcabd(n, c, a, b, d); }
    void Qabcdcadb(int n, int a, int b, int c, int d) { md->Pcadb(n, c, a, d, b); }
    void Qacbdcadb(int n, int a, int c, int b, int d) { md->Pcadb(n, c, a, d, b); }
    void Qacdbcadb(int n, int a, int c, int d, int b) { md->Pcadb(n, c, a, d, b); }
    void Qbacdcadb(int n, int b, int a, int c, int d) { md->Pcadb(n, c, a, d, b); }
    void Qbcadcadb(int n, int b, int c, int a, int d) { md->Pcadb(n, c, a, d, b); }
    void Qbcdacadb(int n, int b, int c, int d, int a) { md->Pcadb(n, c, a, d, b); }
    void Qcabdcadb(int n, int c, int a, int b, int d) { md->Pcadb(n, c, a, d, b); }
    void Qcadbcadb(int n, int c, int a, int d, int b) { md->Pcadb(n, c, a, d, b); }
    void Qcbadcadb(int n, int c, int b, int a, int d) { md->Pcadb(n, c, a, d, b); }
    void Qcbdacadb(int n, int c, int b, int d, int a) { md->Pcadb(n, c, a, d, b); }
    void Qcdabcadb(int n, int c, int d, int a, int b) { md->Pcadb(n, c, a, d, b); }
    void Qcdbacadb(int n, int c, int d, int b, int a) { md->Pcadb(n, c, a, d, b); }
    void Qabcdcbad(int n, int a, int b, int c, int d) { md->Pcbad(n, c, b, a, d); }
    void Qacbdcbad(int n, int a, int c, int b, int d) { md->Pcbad(n, c, b, a, d); }
    void Qacdbcbad(int n, int a, int c, int d, int b) { md->Pcbad(n, c, b, a, d); }
    void Qbacdcbad(int n, int b, int a, int c, int d) { md->Pcbad(n, c, b, a, d); }
    void Qbcadcbad(int n, int b, int c, int a, int d) { md->Pcbad(n, c, b, a, d); }
    void Qbcdacbad(int n, int b, int c, int d, int a) { md->Pcbad(n, c, b, a, d); }
    void Qcabdcbad(int n, int c, int a, int b, int d) { md->Pcbad(n, c, b, a, d); }
    void Qcadbcbad(int n, int c, int a, int d, int b) { md->Pcbad(n, c, b, a, d); }
    void Qcbadcbad(int n, int c, int b, int a, int d) { md->Pcbad(n, c, b, a, d); }
    void Qcbdacbad(int n, int c, int b, int d, int a) { md->Pcbad(n, c, b, a, d); }
    void Qcdabcbad(int n, int c, int d, int a, int b) { md->Pcbad(n, c, b, a, d); }
    void Qcdbacbad(int n, int c, int d, int b, int a) { md->Pcbad(n, c, b, a, d); }
    void Qabcdcbda(int n, int a, int b, int c, int d) { md->Pcbda(n, c, b, d, a); }
    void Qacbdcbda(int n, int a, int c, int b, int d) { md->Pcbda(n, c, b, d, a); }
    void Qacdbcbda(int n, int a, int c, int d, int b) { md->Pcbda(n, c, b, d, a); }
    void Qbacdcbda(int n, int b, int a, int c, int d) { md->Pcbda(n, c, b, d, a); }
    void Qbcadcbda(int n, int b, int c, int a, int d) { md->Pcbda(n, c, b, d, a); }
    void Qbcdacbda(int n, int b, int c, int d, int a) { md->Pcbda(n, c, b, d, a); }
    void Qcabdcbda(int n, int c, int a, int b, int d) { md->Pcbda(n, c, b, d, a); }
    void Qcadbcbda(int n, int c, int a, int d, int b) { md->Pcbda(n, c, b, d, a); }
    void Qcbadcbda(int n, int c, int b, int a, int d) { md->Pcbda(n, c, b, d, a); }
    void Qcbdacbda(int n, int c, int b, int d, int a) { md->Pcbda(n, c, b, d, a); }
    void Qcdabcbda(int n, int c, int d, int a, int b) { md->Pcbda(n, c, b, d, a); }
    void Qcdbacbda(int n, int c, int d, int b, int a) { md->Pcbda(n, c, b, d, a); }
    void Qabcdcdab(int n, int a, int b, int c, int d) { md->Pcdab(n, c, d, a, b); }
    void Qacbdcdab(int n, int a, int c, int b, int d) { md->Pcdab(n, c, d, a, b); }
    void Qacdbcdab(int n, int a, int c, int d, int b) { md->Pcdab(n, c, d, a, b); }
    void Qbacdcdab(int n, int b, int a, int c, int d) { md->Pcdab(n, c, d, a, b); }
    void Qbcadcdab(int n, int b, int c, int a, int d) { md->Pcdab(n, c, d, a, b); }
    void Qbcdacdab(int n, int b, int c, int d, int a) { md->Pcdab(n, c, d, a, b); }
    void Qcabdcdab(int n, int c, int a, int b, int d) { md->Pcdab(n, c, d, a, b); }
    void Qcadbcdab(int n, int c, int a, int d, int b) { md->Pcdab(n, c, d, a, b); }
    void Qcbadcdab(int n, int c, int b, int a, int d) { md->Pcdab(n, c, d, a, b); }
    void Qcbdacdab(int n, int c, int b, int d, int a) { md->Pcdab(n, c, d, a, b); }
    void Qcdabcdab(int n, int c, int d, int a, int b) { md->Pcdab(n, c, d, a, b); }
    void Qcdbacdab(int n, int c, int d, int b, int a) { md->Pcdab(n, c, d, a, b); }
    void Qabcdcdba(int n, int a, int b, int c, int d) { md->Pcdba(n, c, d, b, a); }
    void Qacbdcdba(int n, int a, int c, int b, int d) { md->Pcdba(n, c, d, b, a); }
    void Qacdbcdba(int n, int a, int c, int d, int b) { md->Pcdba(n, c, d, b, a); }
    void Qbacdcdba(int n, int b, int a, int c, int d) { md->Pcdba(n, c, d, b, a); }
    void Qbcadcdba(int n, int b, int c, int a, int d) { md->Pcdba(n, c, d, b, a); }
    void Qbcdacdba(int n, int b, int c, int d, int a) { md->Pcdba(n, c, d, b, a); }
    void Qcabdcdba(int n, int c, int a, int b, int d) { md->Pcdba(n, c, d, b, a); }
    void Qcadbcdba(int n, int c, int a, int d, int b) { md->Pcdba(n, c, d, b, a); }
    void Qcbadcdba(int n, int c, int b, int a, int d) { md->Pcdba(n, c, d, b, a); }
    void Qcbdacdba(int n, int c, int b, int d, int a) { md->Pcdba(n, c, d, b, a); }
    void Qcdabcdba(int n, int c, int d, int a, int b) { md->Pcdba(n, c, d, b, a); }
    void Qcdbacdba(int n, int c, int d, int b, int a) { md->Pcdba(n, c, d, b, a); } };
struct E {
    char p[0x50];
    Pt* x50;
    Pt* x54;
};
struct O {
    char p[0x34d];
    u8 b34d;
    char q[0xa91 - 0x34e];
    s8 ba91;
    u8 ba92;
    char r[0xa94 - 0xa93];
    int xa94;
    char s[0xaa0 - 0xa98];
    void* xaa0;
    E* xaa4;
    char t[0xcf8 - 0xaa8];
    E* xcf8;
    void S1(u8 v) {
        b34d = v;
    }
};
struct G {
    char p[0xaa9];
    u8 baa9;
    void S9(u8 v) {
        baa9 = v;
    }
};
struct In {
    char p[0x339c];
    int x339c;
};
struct M {
    char p[0x4988];
    In* in;
};
extern void* DAT_006fcf14;
extern M* DAT_006fcdf4;
extern G* DAT_006fced8;
extern void* DAT_006fcb78;
extern "C" void FUN_00472214(Pt*, int);
extern "C" void FUN_0045077c(void*, int);
extern "C" void FUN_00431f80(void*, int);
extern "C" void FUN_0043ff4c(void*, int);
extern "C" void FUN_0043c058(void*, u32, int);
static inline void Ra() {
    FUN_0043ff4c(DAT_006fcb78, 0);
}
static inline void Rb() {
    FUN_0043c058(DAT_006fcb78, 0x160e31ea, 0x1f4);
    __nop();
    __nop();
}
static inline void Hd(E* e) {
    if (e->x50) FUN_00472214(e->x50, 0);
    else if (e->x54) FUN_00472214(e->x54, 0);
}
static inline void Pl3(E* e, int n) {
    e->x50->Qbacdbacd(n, 1, 10, 0, 0);
}
static inline int Ln(E* e) {
    return e->x50->md->Cur(0);
}

// --- 0x45DDFC: battle start step: stops the current motion, plays the entry sound/animation and advances the state counter (wrapper pattern of 43102c)
extern "C" void FUN_0045ddfc(O* o) { Hd(o->xaa4); FUN_0045077c(DAT_006fcf14, 0); int z = 0; if (o->ba91) { o->S1(1); int k = DAT_006fcdf4->in->x339c + 3; FUN_00431f80(o->xaa0, k); o->ba92 = (int)z; __nop(); } else DAT_006fced8->S9(1);
    if (!o->ba91) Rb(); else Ra(); o->xcf8 = (E*)(int)z; E* e = o->xaa4; if (e) { if (e->x50) Pl3(e, Ln(e) - 1); o->xcf8 = o->xaa4; }
    o->xa94++; }
