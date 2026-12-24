// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
#include "unsorted/LibraryCallees.h"
typedef unsigned int u32;
typedef unsigned char u8;
struct Nd {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void va();
    virtual void vb();
    virtual void vc();
    virtual void vd();
    virtual void Show(bool b);
};
struct Ch {
    int a, b;
    Nd* m8;
};
struct O;
extern "C" void _ZN9Obj3731945ResetEv(void*);
extern "C" void FUN_00372f08(void*, int, u32);
extern "C" void FUN_003f2a54(O*, u32, void*, bool);
extern "C" void FUN_0035ef44(Ch*, int, int);
extern "C" void FUN_00396b4c(void*, int);
extern "C" void FUN_003d7d18(void*, u32);
extern "C" void FUN_003b77a8(void*, u32);
extern "C" void* FUN_00422ef0();
extern "C" int FUN_00590348(void*, int);
extern "C" void FUN_003b7828(void*, int, int);
extern "C" void FUN_003b7964(void*, void*, int);
extern "C" void FUN_003d7d5c(void*, int);
extern "C" void FUN_003eb8b8(void*, int);
extern "C" void FUN_00396cfc(void*, int);
extern "C" int FUN_003f29a8(O*);
extern "C" void FUN_00396dc4(void*);
extern "C" void FUN_00118f38(Nd*);
struct M24 {
    char p[0xf8];
    int mf8;
};
struct O {
    char p0[0x24];
    M24* m24;
    char p28[0xe40 - 0x28];
    char me40[0x10];
    char me50[4];
    Ch* me54;
    char me58[4];
    Ch* me5c;
    char pe60[0xebc - 0xe60];
    u8 mebc, mebd, mebe, mebf;
    u32 mec0;
    int mec4[3];
    char med0[0x5330 - 0xed0];
    int m5330;
};
static inline void Msg2(O* o, const int& z) {
    _ZN9Obj3731945ResetEv(o->med0);
    *o->med0 = 0x12;
    FUN_00372f08(o->med0, z, 0xbbba63a1);
    FUN_003f2a54(o, 0x3ff5896c, o->med0, 1);
}
static inline void Msg(O* o) {
    Msg2(o, 0);
}
static inline void Sh(Ch* c, const int& b) {
    c->m8->Show(b);
}
static inline void Hd(Ch* const& c, const bool& b) {
    FUN_00118f38(c->m8);
    c->m8->Show(b);
}
static inline void Aj(Ch* c, const int& k, int z) {
    FUN_0035ef44(c, k, z);
}
static inline void Ec(O* o, const int& k) {
    o->mebc = k;
}
static inline void An(Ch* c, int k, int z) {
    int a = k;
    int b = z;
    FUN_0035ef44(c, a, b);
}
struct Hi {
    char p[0x330];
    int m330;
};
static inline void Fill(O* o, char* l) { char* q = l; FUN_003b77a8(l, o->mec0); for (u32 i = 0; i < o->mec0; i++) { void* t = FUN_00422ef0(); FUN_003b7828(q, i, FUN_00590348(t, o->mec4[i])); }
    Hi* h = (Hi*)((char*)o + 0x5000); FUN_003b7964(q, o, h->m330 = 0); __nop(); void* t = FUN_00422ef0(); int x = h->m330; int e = FUN_00590348(t, o->mec4[x]); FUN_003d7d5c(o->me50, e); FUN_003eb8b8(o->me50, e); }

// --- 0x3CBBCC: state switch of a skill or character panel: plays the two node animations, fills the page list, moves to the next state
extern "C" void FUN_003cbbcc(O* o) {
    switch (o->mebd) {
    case 0: if (o->mebe != o->mebf) o->mebd = 8; break;
    case 1:
        Msg(o); Ec(o, 2); Sh(o->me54, true); Sh(o->me5c, true); Aj(o->me54, 2, 0); { int k = 0; int z = 0; FUN_0035ef44(o->me54, k, z); } Aj(o->me5c, 2, 0);
        FUN_00396b4c(o->me40, 1); FUN_003d7d18(o->me50, 0x17764e05);
        Fill(o, o->me58);
        FUN_00396cfc(o->me40, o->m24->mf8);
        o->mebd = 7; break;
    case 7: if (FUN_003f29a8(o)) { int k = 0; FUN_0035ef44(o->me5c, k, k); o->mebd = 0; } break;
    case 8: An(o->me5c, 4, 0); An(o->me54, 4, 0); FUN_00396dc4(o->me40); o->mebd = 9; break;
    case 9: if (FUN_003f29a8(o)) { Hd(o->me54, false); Hd(o->me5c, false); o->mebd = 1; o->mebe = o->mebf; } break;
    }
}
extern "C" void* FUN_003f2f10(void* o, u32 key);
extern "C" void FUN_003eb5f8(void* a, int b, int c, int d, int e, int f);
extern "C" int DAT_006fe9b8;
struct Q3de8 {
    u32 count;
    int a[5];
    u32 cnt[5];
    int ent[5][12];
    int c3[5];
};
struct O3de8 {
    u8 p0[0x24];
    Q3de8* q;
    u8 p28[0x60];
    u8 f88[1];
};
extern "C" int DAT_006fe9b8;
extern "C" void FUN_00177ff8(void* d, void* s, int n);
extern "C" void FUN_0013cc0c(void* w, int a, int b, int c, int d);
extern "C" void* FUN_0013cc54(void* o, u32 key, int n);
extern "C" void FUN_003ea0e0(void* o, void* w, int a, u32 n);
extern "C" void* FUN_0054cd88(void* w, int a, int i);
extern "C" void FUN_0054f3e4(void* w, int n);
extern "C" void FUN_0054f5a0(void* w, int j, int v, int g);
extern "C" void FUN_0054f9e0(void* w, int v);
static inline void Part0_3b3de8(Q3de8* q, u32 i, void* const& fp, u32& j) {
    for (j = 0; j < q->cnt[i]; j++) FUN_0054f5a0(fp, j, q->ent[i][j], DAT_006fe9b8);
}

// --- 0x3B3DE8
extern "C" void FUN_003b3de8(O3de8* o) {
    u32 j; u32 i; void* fp;
    FUN_00177ff8(o->f88, o->q, 0x132);
    u32 key = 0x895f72a4;
    Q3de8* q;
    FUN_003eb5f8(FUN_003f2f10(o, key), 0, 0, 0, 0, 1);
    q = o->q;
    void* w = FUN_0013cc54(FUN_003f2f10(o, key), 0x6cf2c041, -1);
    FUN_003ea0e0(FUN_003f2f10(o, key), w, 1, q->count);
    for (i = 0; i < q->count; i++) {
        FUN_0013cc0c(FUN_0054cd88(w, 0xc, i), q->a[i], 1, 0, DAT_006fe9b8);
        fp = FUN_0054cd88(w, 0x12, i);
        FUN_0054f3e4(fp, q->cnt[i]);
        do { Part0_3b3de8(q, i, fp, j); } while (0);
        FUN_0054f9e0(fp, q->c3[i]);
    }
}
template <class T> static inline const T& IdR(const T& x) {
    return (x) != 0;
}
typedef unsigned short u16;
extern "C" int FUN_0058fe6c(void*, int);
struct O58B {
    unsigned* bits;
};

// --- 0x58B510
extern "C" bool FUN_0058b510(O58B* o, int k_) {
    int k = k_;
    u16 const& id = FUN_0058fe6c(FUN_00422ef0(), k);
    __schedule_barrier();
    __schedule_barrier();
    __memory_changed();
    __memory_changed();
    return IdR((o->bits[id >> 5] & (IdR(1) << (id & 31)))) != IdR(0);
}
