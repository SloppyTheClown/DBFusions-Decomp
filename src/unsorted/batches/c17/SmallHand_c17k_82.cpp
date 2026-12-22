// armcc: 4.1
// Game functions matched by hand (batch c17u, 2026-12-22, armcc 4.1).
#include "unsorted/LibraryCallees.h"
#include <string.h>
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned char u8;
typedef signed char s8;
struct Sz571c10 {
    u8 p0[8];
    int sub;
    u8 p0c[0x10];
    int f1c;
    int f20;
    u8 p24[8];
    int f2c;
    int f30;
    u8 p34[8];
    int f3c;
    int f40;
    u8 p44[0xc];
    s8 b50;
    s8 b51;
    u8 b52;
    u8 p53;
    void* f54;
    int f58;
    int f5c;
    u8 p60[4];
    int f64;
};
struct Vt571c10 {
    void (*f[4])(void* self, void* a);
};
struct Dev571c10 {
    Vt571c10* vt;
};
extern "C" Dev571c10** FUN_00572854();
extern "C" int FUN_0033f890(void* p, int a, int b, int c);
extern "C" int FUN_0058708c(void* p);
extern "C" int FUN_005870bc(void* p);

// --- 0x571C10: creates a sized texture-like object and works out how many times it must be halved to fit the width/height limits
extern "C" int FUN_00571c10(Sz571c10* o, int flag_) {
    int limW;
    int flag = flag_;
    int h;
    int ok;
    if (o->b52) {
        if (o->f54) {
            Dev571c10* d = *FUN_00572854();
            d->vt->f[1](d, o->f54);
            o->f54 = 0;
        }
        o->f58 = 0;
    }
    o->f5c = 0;
    ok = FUN_0033f890(&o->sub, o->f1c, o->f20, flag);
    if (ok) {
        o->f64 = 0;
        int v = !flag ? o->b50 : o->b51;
        if (v != 0) {
            int w = FUN_0058708c(&o->sub);
            h = FUN_005870bc(&o->sub);
            limW = flag ? o->f3c : o->f2c;
            int limH = flag ? o->f40 : o->f30;
            int w0 = w, h0 = h;
            int i = 0;
            while (w > limW || h > limH) {
                i++;
                w = ((1 << i) + w0 - 1) >> i;
                h = ((1 << i) + h0 - 1) >> i;
            }
            o->f64 = i;
        }
        ok = 1;
    }
    { u8 rv = (ok) != 0; return rv; }
}
#define AT(t, p, o) (*(t*)((char*)(p) + (o)))
#define AT(t, p, o) (*(t*)((char*)(p) + (o)))
struct R {
    char p[0x54];
    int a, b;
    int G(u8 f) {
        return f ? a : b;
    }
};
extern "C" void FUN_003f4580(void*);
extern "C" R* FUN_0017fe60(void*);
extern "C" void FUN_00136cc0(void*, int);
extern "C" void FUN_003f2948(void*, int, int);
extern "C" void FUN_00502070(int);
extern void* DAT_006fcdf4;
extern char* DAT_006fd7e8;
extern char* DAT_006fd868;
static inline void PlayAndLeave(char* const& o) {
    FUN_003f4580(o);
    if (AT(u8, o, 0x4b54) != 2) return;
    R* r = FUN_0017fe60(DAT_006fd7e8 + 0x4714);
    u8 f = AT(u8, o, 0x4ad8);
    int i = r->a;
    if (!f) i = r->b;
    if (i >= 0) FUN_00136cc0(DAT_006fcdf4, i);
    FUN_003f2948(o, 0x20, 1);
    char* g = DAT_006fd868;
    FUN_00502070(AT(int, g + AT(int, g, 0x508) * 24, 0x430));
}

// --- 0x3C9740: screen step: plays the right confirm sound and leaves the screen
extern "C" void FUN_003c9740(char* o) {
    PlayAndLeave(o);
}
