// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned char u8;
typedef signed char s8;
inline void* operator new(size_t, void* p) throw() {
    return p;
}
struct Heap;
void* operator new(size_t, Heap*);
struct Nd {
    char p[0x16c];
    int x16c, x170, x174, x178;
    bool x17c;
    char p1[7];
    int x184;
};
struct Dt {
    char p[0x5c];
};
struct O {
    char p[0x24];
    Heap* x24;
    char p1[0x208 - 0x28];
    Nd* x208[7];
    u8* x224;
    Dt x228[5];
    int x3f4;
};
struct G2 {
    char p[0x33a4];
    int x33a4;
};
struct G1 {
    char p[0x4988];
    G2* x4988;
};
extern "C" void StoreWord_16c(Nd*, int);
extern "C" void StoreWord_178(Nd*, int);
extern "C" void StoreByte_17c(Nd*, bool);
extern "C" void StoreWord_170(Nd*, int);
extern "C" void StoreWord_174(Nd*, int);
extern "C" void StoreWord_184(Nd*, int);
extern G1* DAT_006fcdf4;
extern "C" s8 FUN_0043aad4();
extern "C" Nd* FUN_00419114(void*, O*, int, Heap*);
extern "C" int FUN_0042e778(Nd*, int, u8*, Heap*, int);
extern "C" u8* FUN_0058d1f0(u8*, int);
extern "C" void* FUN_00422ef0();
extern "C" u8* FUN_0058f6ac(void*, int);
extern "C" void FUN_0040a234(Nd*, int, int);
extern "C" void FUN_00413a40(Nd*);
extern "C" void FUN_0042f640(Nd*, int, int, Heap*);
static inline Heap* Sel(O* o, int i) {
    if (!FUN_0043aad4() || DAT_006fcdf4->x4988->x33a4) return o->x24;
    return (Heap*)&o->x228[i];
}

// --- 0x41A6B0: creates/loads the character node of slot i and sets its values; needs rows (if missing in linker_inlined.csv) StoreWord_16c/170/174/178/184 `str r1,[r0,#N]`, StoreByte_17c `strb r1,[r0,#0x17c]`
extern "C" void FUN_0041a6b0(O* o, int i, int key) {
    Heap* h; h = Sel(o, i);
    if (!o->x208[i]) o->x208[i] = FUN_00419114(operator new(0x2f20, h), o, i + 1, h);
    FUN_0042e778(o->x208[i], key, o->x224, h, -1);
    u8* r = FUN_0058d1f0(o->x224, key); StoreWord_16c(o->x208[i], r[0x119]); StoreWord_178(o->x208[i], r[0x11a]); StoreByte_17c(o->x208[i], r[0x11b] != 0);
    if (key == 0x1677722f) { u8* q = FUN_0058f6ac(FUN_00422ef0(), 0); StoreWord_170(o->x208[i], q[0xa]); StoreWord_174(o->x208[i], q[0xb]); StoreWord_184(o->x208[i], q[9]); FUN_0040a234(o->x208[i], *(int*)(q + 0x20), 1); }
    FUN_00413a40(o->x208[i]);
    if (FUN_0043aad4()) { int f = 1; if (i == 0 || o->x3f4 != 0) f = 0; FUN_0042f640(o->x208[i], 1, f, o->x24); }
    else FUN_0042f640(o->x208[i], 1, 0, 0);
}
