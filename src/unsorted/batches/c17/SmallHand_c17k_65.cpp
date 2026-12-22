// armcc: 4.1
// Game functions matched by hand (batch c17s, 2026-12-22, armcc 4.1).
#include <string.h>
typedef unsigned char u8;
struct Buf;
extern "C" int LoadWord_14(Buf*);
extern "C" int LoadWord_18(Buf*);
extern "C" void* FUN_00572854();
extern "C" int FUN_00599124(int);
extern "C" void FUN_00578f20(Buf*, void*, int, int, int);
extern "C" int FUN_00578ecc(Buf*);
extern "C" void FUN_00578804(Buf*);
extern "C" long long FUN_00597ba4(Buf*);
extern "C" int FUN_00578bb4(void*, int, int, long long);
extern "C" int FUN_005789d4(void*, int, int, long long);
struct Buf {
    char p[0x40];
};
static inline int N2(int x) {
    __nop();
    __nop();
    return x;
}

// --- 0x578D94: reads an image header and starts the matching decoder for its format
extern "C" int FUN_00578d94(u8* o, int a, int b, int c) {
    *o = 0;
    if (FUN_00599124(b) == 3) return 0;
    Buf u; FUN_00578f20(&u, FUN_00572854(), a, b, c);
    if (FUN_00578ecc(&u)) { FUN_00578804(&u); return 0; }
    int t = FUN_00599124(b); int x = LoadWord_14(&u); int y = LoadWord_18(&u); long long z = FUN_00597ba4(&u);
    *o = 0; int r;
    switch (t) { case 1: r = N2(FUN_00578bb4(o, x, y, z)); break; case 2: r = FUN_005789d4(o, x, y, z); break; default: r = 0; }
    FUN_00578804(&u);
    return r;
}
struct V3 {
    float x, y, z;
};
struct E {
    char p[0x28];
    V3 v;
};
struct O {
    int x0;
    char l4[0x30];
    char l34[0x30];
    int x64;
    void* x68;
    void* x6c;
    char p[0x80];
    char xf0[4];
};
extern char* DAT_006fd7e8;
extern void* DAT_006fbeec;
extern "C" void FUN_0055a6a8();
extern "C" int FUN_00475d04(void*);
extern "C" int FUN_0017fe60(void*);
extern "C" E* FUN_004c4040(void*, int);
extern "C" void FUN_00480d88(void*, V3*, int, int, float, float);
extern "C" void FUN_00487850(void*, int, void (*)(), int);
extern "C" void FUN_004c3fac(void*);
extern "C" void FUN_004e17f0(void*);
static inline void* Np(void* p) {
    __nop();
    return p;
}
static inline void D1(void* p) {
    FUN_004c3fac(Np(p));
}
static inline void D2(void* p) {
    FUN_004e17f0(Np(p));
}
static inline bool Nz(int r) {
    bool z = r != 0;
    __memory_changed();
    return z;
}
static inline void Fin(O* o, int z) {
    o->x64 = z;
    FUN_004c3fac(o->l4);
    D1(o->l34);
    D2(o->xf0);
}
static inline void Sh(const V3& v) {
    FUN_00480d88(DAT_006fbeec, (V3*)&v, 0, 1, 0, 0);
}
static inline V3& Cr(V3& a, const V3& b) {
    a.x = b.x;
    a.y = b.y;
    a.z = b.z;
    return a;
}

// --- 0x4AAF34: ends a battle event step: moves the camera to the unit and releases the helpers
extern "C" int FUN_004aaf34(O* o) {
    int r; char* z = 0;
    if (o->x68 && o->x6c && !FUN_00475d04(o->x68) && !FUN_00475d04(o->x6c)) r = 4;
    else {
        if (!DAT_006fd7e8 || Nz(FUN_0017fe60(DAT_006fd7e8 + 0x4714))) {
            if (FUN_004c4040(o->l4, 0)) {
                V3 v; Sh(Cr(v, FUN_004c4040(o->l4, 0)->v));
            }
            FUN_00487850(DAT_006fbeec, 0x1e, FUN_0055a6a8, 1);
        }
        r = 3;
    }
    Fin(o, (int)z);
    return r;
}
struct Vec3_499fb0 {
    float x, y, z;
};
struct Entry_499fb0 {
    int start;
    u8 state;
    char unknown_05[3];
    int arg;
    Vec3_499fb0 value;
    u8 done;
    char unknown_19[3];
};
struct Object_499fb0 {
    char unknown_0000[0x80D8];
    int now;
    char unknown_80DC;
    u8 locked;
    char unknown_80DE[0xA];
    Entry_499fb0 entries[8];
    char unknown_81C8[4];
    int count;
};

// --- 0x499FB0: appends a timed entry (start frame, argument, position) to an object's list
extern "C" void FUN_00499fb0(Object_499fb0* o, int arg, const Vec3_499fb0* value) {
    if (o->locked) return;
    o->entries[o->count].start = o->now - 1; o->entries[o->count].state = 2; o->entries[o->count].arg = arg;
    o->entries[o->count].value = *value; o->entries[o->count].done = 0; o->count++;
}
struct O4c6578 {
    char p[0xc];
    int fc;
    int f10;
    int f14;
    int f18;
};
struct I3 {
    int x;
    float y;
    int z;
};

// --- 0x4C6578: copies stored values into the two optional output records
extern "C" void FUN_004c6578(O4c6578* o, I3* a, I3* b) {
    if (a) { int z = o->f14; int x = o->fc; a->z = z; a->x = x; }
    if (b) { int v = o->f18; b->x = v; b->y = 1.0f; b->z = v; }
}
