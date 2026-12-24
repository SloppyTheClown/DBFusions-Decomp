// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
template <class T> static inline const T& IdR(const T& x) {
    return x;
}
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;
struct P {
    char p[0x28];
    char x28[0x180 - 0x28];
    int x180;
    char r[0x3bd0 - 0x184];
    int x3bd0;
    int F() const {
        u32 at = 0x3bd0;
        return *(int*)(at + (u32)this);
    }
};
struct E {
    P* p;
    char q[0x120];
    int x124;
};
struct O {
    char p[0xbc4];
    int xbc4;
    char q[0xc];
    void* xbd4;
};
struct G {
    char p[0x24];
    char* x24;
};
struct D {
    char p[0x1064];
    char a[0x75bc - 0x1064];
    char b[0x84];
    u8 b84;
};
extern D* DAT_006fdc24;
extern G* DAT_006fbeec;
extern "C" void FUN_0055a6a8();
extern "C" s8 FUN_00593b50(P*);
extern "C" void FUN_003f9360(void*, bool);
extern "C" int FUN_004c3d58(P*);
extern "C" void FUN_003b2358(void*, int);
extern "C" void FUN_004f2b04(P*, int);
extern "C" void FUN_0042f6b0(P*);
extern "C" void FUN_0042f700(P*, int);
extern "C" void FUN_0040bcc8(P*, int, int);
extern "C" void FUN_0042f640(P*, int, int, int);
extern "C" void FUN_00487850(G*, int, void (*)(), int);
extern "C" void FUN_004ebed4(char*, void*, int, void (*)());
extern "C" int LoadWord_24(void*);
extern "C" void StoreByte_84(void*, int);
static inline bool Ok(int const& k) {
    return k == 0 || k == 1;
}
static inline void Part0_4b285c(E* e, u32 k) {
    if (k == 1) { FUN_003f9360(DAT_006fdc24->a, 0);
        int c = FUN_004c3d58(e->p);
        void* bb = DAT_006fdc24->b;
        FUN_003b2358(bb, c);
        StoreByte_84(DAT_006fdc24->b, IdR(1));
        e->p->x180 = -1; }
}

// --- 0x4B285C
extern "C" int FUN_004b285c(O* o, E* e) { int r = FUN_00593b50(e->p);
    u32 k = e->x124; if (k == 1) r = 1; bool q = Ok(k);
    r = r & q; do { if (!r) return r; } while (0); do { Part0_4b285c(e, k); } while (0); int u = e->p->F();
    FUN_004f2b04(e->p, 1);
    P* p = e->p;
    __nop();
    FUN_0042f6b0(p);
    FUN_0042f700(e->p, u);
    void* n = o->xbd4;
    __nop();
    int w = LoadWord_24(n);
    FUN_0040bcc8(e->p, w, u);
    FUN_0042f640(e->p, 1, 0, u);
    FUN_00487850(DAT_006fbeec, 0, FUN_0055a6a8, 1);
    void* v = e->p->x28;
    FUN_004ebed4(DAT_006fbeec->x24, v, 0, FUN_0055a6a8);
    o->xbc4 = 0; return 1; }
