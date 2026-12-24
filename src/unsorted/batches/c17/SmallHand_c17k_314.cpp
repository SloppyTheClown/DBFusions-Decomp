// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;
struct M {
    char p[0x10];
    int x10;
    char q[0x3f - 0x14];
    u8 b3f;
    char r[8];
    int x48;
    char s[0x8ec - 0x4c];
    int x8ec;
    u8 b8f0;
    void F(u8 v) {
        b8f0 = v;
    }
};
struct P {
    char p[0xb0];
    s8 b0;
    inline void Do(u32 h, int z);
};
struct G {
    char p[0x80];
    P p80;
};
struct Q {
    char p[0xc3c];
    u8 bc3c;
    void S(u8 v) {
        bc3c = v;
    }
};
struct O {
    char p[0xa24];
    int xa24;
    char q[0xd6d - 0xa28];
    s8 on;
    u8 z[2];
    int xd70;
    int st;
    char r[4];
    s8 b7c;
    char s[0x1084 - 0xd7d];
    u8 b84, b85;
    void S7(u8 v) {
        b7c = v;
    }
    void S84(u8 v) {
        b84 = v;
    }
    void S85(u8 v) {
        b85 = v;
    }
    void St(int v) {
        st = v;
    }
    void On(s8 v) {
        on = v;
    }
    void Xd(int v) {
        xd70 = v;
    }
    void Fin() {
        int v = 0;
        st = v;
        on = v;
        xd70 = v;
    }
};
extern G* DAT_006fdcac;
extern M* DAT_006fd740;
extern Q* DAT_006fd724;
extern "C" void FUN_00376254(int);
extern "C" void FUN_00376208();
extern "C" int LoadSbyte_b0(const void*);
extern "C" int FUN_0045b860(O*, int);
extern "C" int FUN_00467814(M*, int);
extern "C" void FUN_003a43ac(P*, u32, int, int, int);
inline void P::Do(u32 h, int z) {
    FUN_003a43ac(this, h, 5, 0, z);
}
static inline bool Rd(O* o) {
    return FUN_0045b860(o, 1) != 0;
}
static inline bool Pk(M* m) {
    return FUN_00467814(m, 0) != 0;
}
static inline bool Bu(P* p) { u8 rv = LoadSbyte_b0(p) != 0;
    return rv; }
static inline void Pl(u32 h, int z) { G* g = DAT_006fdcac;
    FUN_003a43ac(&g->p80, h, 5, 0, z); }

// --- 0x45FFAC: runs the state steps of a prompt that waits for a yes/no notice to close, then clears the request
extern "C" void FUN_0045ffac(O* o) {
    M* m; int no; int z; if (o->on) { z = 0;
        P* p = &DAT_006fdcac->p80;
        m = DAT_006fd740;
        no = -1; switch (o->st) { case 0: o->S84(0);
            o->b85 = z;
            FUN_00376254(o->xa24);
            o->St(1); break;
        case 1: if (Rd(o)) { o->S84(0);
                o->b85 = z;
                o->St(0x64);
                FUN_00376208(); } else if (o->b7c) { o->St(0x6a);
                FUN_00376208();
                o->b7c = z; } break;
        case 0x64: if (m && Pk(m)) { Pl(0x32aa98db, 0);
                o->St(0x65); break; } else { Pl(0x847f6a33, 0);
                o->St(0x67); } break;
        case 0x65: if (!Bu(p)) {
                if (DAT_006fd740) { M* n = DAT_006fd740; n->x10 = n->x8ec;
                    n->x8ec = no;
                    n->F(1); } o->St(0x66); return; } break;
        case 0x66: do { if (m) { if (m->x48) return; m->x10 = no;
                    m->b3f = z;
                    m->b8f0 = z; } } while (0); o->St(0x68); break; case 0x67: if (!Bu(p)) o->St(0x68); break; case 0x68: o->St(0x69); break;
        case 0x69: DAT_006fd724->S(1); case 0x6a: o->St(0);
            o->On(0);
            o->Xd(0);
            o->b7c = z;
            o->xa24 = z; break; } } out:; }
