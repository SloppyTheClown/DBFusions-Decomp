// Game functions matched by hand (batch c17h, 2026-12-19, armcc 5.04).
#include "unsorted/LibraryCallees.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed char s8;
typedef short s16;
struct Rec530 { u8 pad[8]; s16 a8; s16 aa; };
struct Owner18 { u8 pad[0x50c]; void* x50c; u8 pad2[0x530 - 0x510]; Rec530* r530; };
struct Own274 { u8 pad[0x18]; Owner18* p18; };
struct Glob6fbeec { u8 pad[0x1338]; s8 tab[1]; };
extern "C" u32 FUN_00476e4c(void* x, int* out);
extern "C" int FUN_00592e1c(void* x, int v);
extern "C" Glob6fbeec* DAT_006fbeec;

// --- 0x4B0274: max of up to three signed bytes from a table, or a s16 from a record
extern "C" int FUN_004b0274(Own274* o, int idx) {
    int out;
    int best = 0;
    void* x = o->p18->x50c;
    u32 const& m = FUN_00476e4c(x, &out);
    s8* tab = (s8*)((char*)DAT_006fbeec + 0x1338);
    if (FUN_00592e1c(x, 1)) {
        Rec530* r = o->p18->r530;
        return idx == 0 ? r->a8 : r->aa;
    }
    if (m & 1) {
        int v = tab[idx];
        if (v > 0) best = v;
    }
    if (m & 2) {
        int v = tab[idx + 2];
        if (v > best) best = v;
    }
    if (m & 4) {
        int v = tab[idx + 4];
        if (v > best) best = v;
    }
    return best;
}
struct Obj5097EC { char* a; char* b; int c; };

// --- 0x509BF8: set up the three-word record
extern "C" void FUN_00509bf8(Obj5097EC* o, char* p) { o->a = p; __schedule_barrier();
    o->b = p + 0xc; __memory_changed();
    o->c = 0; }
template <class T> static inline const T& IdR(const T& x) { return x; }
struct Buf6960 { int a; void* b; };
struct Obj6960 { int state; u8 p4[4]; Buf6960* f8; int fc; int f10; int f14; };
struct Pair6960 { void* a; void* b; };
extern "C" Pair6960 DAT_006fe91c;
extern "C" void FUN_0056a968(void* p);
extern "C" void FUN_001570d0(void* h, void* p);
extern "C" void FUN_0056ca1c(void* o);

// --- 0x56C960: release the buffer array of an idle entry, then hand over to the next stage
extern "C" void FUN_0056c960(Obj6960* o) {
    int s = o->state;
    if (s == 0 || s == 2 || (s == 3 && o->f14 == IdR(0))) {
        if (o->f8 != 0) {
            for (int i = 0; o->f10 > i; i++) {
                if (o->f8[i].b != 0) {
                    FUN_0056a968(o->f8[i].b);
                    FUN_001570d0(DAT_006fe91c.b, o->f8[i].b);
                    o->f8[i].b = 0;
                }
            }
            FUN_001570d0(DAT_006fe91c.b, o->f8);
            o->f8 = 0;
            o->fc = 0;
            o->f10 = 0;
        }
        FUN_0056ca1c(o);
    }
}
extern "C" void FUN_005767bc(void*);
struct O57844C { char pad[0xd]; u8 md; char pad2[0x20 - 0xe]; u8 m20; char pad3[0x6c - 0x21]; };

// --- 0x57844C: base setup, then mode 4
extern "C" void FUN_0057844c(O57844C* o) { FUN_00301e60(o, 0x6c);
    FUN_005767bc(o);
    o->md = 4; __schedule_barrier();
    o->m20 = 0; }
extern "C" int FUN_0057b45c(const s8* s);
static inline int IsIdChar800(int c) {
    u8 rv = (u32)(c - 0x30) <= 9 || (u32)(c - 0x41) <= 0x19 || (u32)(c - 0x61) <= 0x19 || c == 0x5f;
    return rv;
}

// --- 0x57C800: parse a 4-char id of letters/digits/underscore as a number in 1..9999
extern "C" int FUN_0057c800(const s8* s, int* out) {
    if (!IsIdChar800(s[0])) return 0;
    if (!IsIdChar800(s[1])) return 0;
    if (!IsIdChar800(s[2])) return 0;
    if (!IsIdChar800(s[3])) return 0;
    int n = FUN_0057b45c(s);
    if ((u32)(n - 1) < IdR(0x270f)) {
        if (out) *out = n;
        return 1;
    }
    return 0;
}
typedef unsigned short u16;
extern "C" int FUN_0057b510(const u16* s);
static inline int IsIdChar920(int c) {
    bool rv = (u32)(c - 0x30) <= 9 || (u32)(c - 0x41) <= 0x19 || (u32)(c - 0x61) <= 0x19 || c == 0x5f;
    return rv;
}

// --- 0x57C920: same as 0x57C800 for 16-bit characters
extern "C" int FUN_0057c920(const u16* s, int* out) {
    if (!IsIdChar920(s[0])) return 0;
    if (!IsIdChar920(s[1])) return 0;
    if (!IsIdChar920(s[2])) return 0;
    if (!IsIdChar920(s[3])) return 0;
    int n = FUN_0057b510(s);
    if ((u32)(n - 1) < IdR(0x270f)) {
        if (out) *out = n;
        return 1;
    }
    return 0;
}
struct In97fc { u8 p0[0x10]; u32 f10; };
struct O97fc { u8 p0[0x18]; In97fc* f18; };
extern "C" float FUN_005887a4(void* o, int a, int b);

// --- 0x5897FC: combine two lookups as (a+1)*(b+1)-1, depending on how the owner's count compares with a key
extern "C" float FUN_005897fc(O97fc* o, u32 key) {
    float a = FUN_005887a4(o, 0, 0); __schedule_barrier(); __schedule_barrier();
    u32 c = o->f18->f10;
    if (c == key) return a;
    float b;
    if (c < key) b = FUN_005887a4(o, 0x1d, 0);
    else b = FUN_005887a4(o, 0x1b, 0);
    return (a + 1.0f) * (b + 1.0f) - 1.0f;
}
typedef void (*Dtor)(void*);
extern char DAT_00100000[];
extern "C" int FUN_003033b8(void* object, Dtor destructor, void* dso);
extern "C" void Nop_Call(void* object, Dtor destructor, void* dso);
#define D(a) extern "C" void FUN_##a(void*);
#define G(a) extern char DAT_##a[];
#define LAST(o, d) FUN_003033b8(o, d, DAT_00100000)
#define MID(o, d) Nop_Call(o, d, DAT_00100000)
struct O813444 { void* vt; int a[6]; int pad[14]; int m54; };
extern O813444 DAT_00813444;
G(006d4204)
D(005c89bc)
struct O81349c { int a, b, c, d; u8 e; int f; u8 g; };
extern O81349c DAT_0081349c, DAT_0088350c;
D(002a7f24)
static inline void Init81349c(O81349c* p) { p->a = 0;
    p->b = 0;
    p->c = 0;
    p->d = 0;
    p->e = 0;
    p->f = 0;
    p->g = 0; }

// --- 0x59DE00: static initialiser of 0x813444 and 0x81349C
extern "C" void FUN_0059de00() {
    O813444* p = &DAT_00813444;
    p->a[0] = 0;
    p->a[1] = 0;
    p->a[2] = 0;
    p->a[3] = 0;
    p->a[4] = 0;
    p->a[5] = 0;
    p->m54 = 0;
    p->vt = DAT_006d4204;
    MID(p, FUN_005c89bc);
    Init81349c(&DAT_0081349c);
    LAST(&DAT_0081349c, FUN_002a7f24);
}
