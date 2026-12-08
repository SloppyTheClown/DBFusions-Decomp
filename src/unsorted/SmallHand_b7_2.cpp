// Small game functions matched by hand (hand batch 7, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
#include <stdarg.h>
#include <math.h>
#include <string.h>
struct Arg3B4428 { float f; int v; };

struct VObj3B4428 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(Arg3B4428*); virtual void v48(); virtual void v4c(Arg3B4428*);
};

struct P3B4428 : VObj3B4428 { char pad[0x6c - 4]; int m6c; char pad2[0x7c - 0x70]; int m7c; };

struct Ent3B4428 { char pad[0x30]; P3B4428* p30; void* p34; char pad2[0x5c - 0x38]; };

extern "C" void FUN_001257f4(void*, int, int);

extern "C" void FUN_003b475c(Ent3B4428* o, int i, int on) {
    if (on) FUN_001257f4(o[i].p34, 0xb, 0);
    else FUN_001257f4(o[i].p34, 0xa, 0);
}

struct Obj3B47B0 { char pad[0x18]; void* m18; char pad2[0xc]; void* m28; };

extern "C" void FUN_005398e8(void*);

extern "C" void FUN_00501040(void*);

extern "C" void FUN_003b47b0(Obj3B47B0* o) {
    if (o->m18) { FUN_005398e8(o->m18); o->m18 = 0; }
    if (o->m28) { FUN_00501040(o->m28); o->m28 = 0; }
}

typedef unsigned char u8;

struct Obj3B65E0 { char pad[0x38]; u8 m38; u8 m39; };

extern "C" void FUN_0041ece8();

extern "C" void FUN_0041f1dc();

extern "C" void* FUN_004f562c();

extern "C" void FUN_004f5844(void*, int, int, int);

extern "C" u8 FUN_003b65e0(Obj3B65E0* o) {
    if (o->m38 == 1) {
        FUN_0041ece8();
        FUN_0041f1dc();
        FUN_004f5844(FUN_004f562c(), 0x7d0, 0, -1);
    }
    return o->m39;
}

struct Obj3B6A38 { char pad[0xe00]; u8 me00; u8 me01; char pad2[0x1a]; u8 me1c; };

extern "C" void FUN_003b6a38(Obj3B6A38* o) {
    if (o->me00 && o->me01 == 6) o->me1c = 1;
}

extern "C" void* FUN_00422ef0(void*);

extern "C" int FUN_00590a70(void*, int, int);

extern "C" void FUN_0058837c();

extern "C" void FUN_003b7774(void* o) {
    if (FUN_00590a70(FUN_00422ef0(o), 1, 0xf0ffffff)) FUN_0058837c();
}

struct Obj3BAFB8 { char pad[0x18]; void* m18; char pad2[0x14]; unsigned m30; };

extern "C" void FUN_003f2b28(void*, int);

extern "C" void FUN_00370ca0(void*);

extern "C" void FUN_003c0818(Obj3BAFB8* o) {
    switch (o->m30) {
    case 0x56db2348: FUN_003f2b28(o, 0); break;
    case 0x5f228ac8: FUN_00370ca0(o->m18); break;
    }
}

extern "C" void FUN_003bc378(void*);

extern "C" void FUN_0013cf90(void*, int);

extern "C" void FUN_00396e78(void*);

extern "C" void* DAT_006fdc08;

struct Obj3C5478 { char pad[0x88]; int** m88; };

extern "C" void FUN_003c5478(Obj3C5478* o) {
    FUN_003bc378(o);
    FUN_0013cf90((void*)o->m88[2], 0);
    FUN_00396e78(DAT_006fdc08);
}

extern "C" void FUN_0054cbac(void*);

struct Obj3C66F8 { char pad[0x22c]; void* p[0x50]; };

extern "C" void FUN_003c66f8(Obj3C66F8* o) {
    for (unsigned i = 0; i < 0x50; i++) if (o->p[i]) FUN_0054cbac(o->p[i]);
}

// node with virtual slot 0x38 (index 14)
struct VNode {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(int);
};

struct NodeHolder { char pad[8]; SceneNode* root; };

struct HasNodeHolder { int m0; NodeHolder* holder; };

extern "C" void FUN_003c68d0(HasNodeHolder* o) {
    VNode* n = (VNode*)FindSceneNode(o->holder->root, 0x40f4d241);
    n->v38(0);
}

extern "C" void FUN_003f3494(void*);

extern "C" void FUN_00386360(void*);

extern "C" void FUN_0011108c(void*);

extern "C" void FUN_00375488(void*);

extern "C" void FUN_003c7300(char* o) {
    FUN_003f3494(o);
    FUN_00386360(o + 0x88);
    FUN_0011108c(o + 0x3a0);
    if (o[0x4824]) FUN_00375488(o + 0x398);
}

extern "C" void FUN_003f4580(void*);

extern "C" void FUN_003c43fc(void*, int);

extern "C" void FUN_003ca740(char* o, int a) { FUN_003f4580(o); FUN_003c43fc(o + 0x604, a); }

extern "C" int FUN_003bb864(void*);

extern "C" int FUN_003e8afc(void*);

extern "C" bool FUN_003ce990(char* o) {
    if (FUN_003bb864(o + 8) && FUN_003e8afc(o + 0x344)) return true;
    return false;
}

extern "C" void FUN_003cf25c(HasNodeHolder* o, int a) {
    VNode* n = (VNode*)FindSceneNode(o->holder->root, 0xa415d5c3);
    if (n) n->v38(a);
}

extern "C" void FUN_003cf29c(HasNodeHolder* o, int a) {
    VNode* n = (VNode*)FindSceneNode(o->holder->root, 0xa5d7bff4);
    if (n) n->v38(a);
}

struct Obj3CFD10 { char pad[0x24]; u8 m24; };

extern "C" bool FUN_003cfd10(Obj3CFD10* o) {
    u8 v = o->m24;
    if (v == 0 || v == 1 || v == 3) return true;
    return false;
}

extern "C" void FUN_003d3eac(HasNodeHolder* o, int a) {
    VNode* n = (VNode*)FindSceneNode(o->holder->root, 0x6ec21e35);
    n->v38(a);
}

extern "C" void FUN_0010cb48(void*, void*);

extern "C" void* DAT_006fef00;

struct Obj3D8EF8 { char pad[0xb78]; void* mb78; };

extern "C" void FUN_003d8ef8(Obj3D8EF8* o) {
    FUN_0010cb48(DAT_006fef00, o->mb78);
    o->mb78 = 0;
}

extern "C" void FUN_0011db60(void*, int, int, int);

struct Obj3DC148 { char pad[0x2c]; void* m2c; char pad2[4]; bool m34; };

extern "C" void FUN_003dc148(Obj3DC148* o, bool a) {
    if (o->m2c) { FUN_0011db60((char*)o + 0x18, a, 0, 0); o->m34 = !a; }
}

struct VNode3DE2AC {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(int);
};

extern "C" void FUN_003de2ac(HasNodeHolder* o, int a) {
    SceneNode* n = FindSceneNode(o->holder->root, 0x461d25b0);
    ((VNode3DE2AC*)(void*)n)->v38(a);
}

extern "C" void* FUN_0051c0b8(void*);

struct Obj3E8EAC { int m0; Heap* m4; void* m8; char* mc; void* m10; char pad[0x28 - 0x14]; long long m28; };

extern "C" void FUN_003e8eac(Obj3E8EAC* o, void* a, char* b) {
    o->m8 = a; o->mc = b;
    o->m28 = *(long long*)(b + 0x78);
    if (o->m10 == 0) o->m10 = FUN_0051c0b8(operator new(0x24, o->m4));
}

extern "C" void FUN_0037fd18(void*);

extern "C" void FUN_003b0cb8(void*);

extern "C" void FUN_003e9870(char* o) {
    FUN_003b0cb8(o + 0xac);
    for (unsigned i = 0; i < 2; i++) FUN_0037fd18(o + 0x6f0 + i * 0x6c);
    FUN_003f3494(o);
}

extern "C" void* DAT_006fe9b8;

extern "C" void FUN_00541520(void*, const char*, int, int, void*, va_list);

extern "C" void FUN_003eca58(void* a, const char* fmt, ...) {
    va_list ap; va_start(ap, fmt);
    FUN_00541520(a, fmt, 1, 0, DAT_006fe9b8, ap);
    va_end(ap);
}

struct V3ED338 { virtual void v0(); virtual void v4(); };

struct Obj3ED338 { char pad[0xc]; V3ED338* mc; };

extern "C" Obj3ED338* FUN_003ed338(Obj3ED338* o) {
    if (o->mc) { o->mc->v4(); o->mc = 0; }
    return o;
}

struct Blk3C { int w[15]; };

extern "C" void FUN_003fe33c(char* o) {
    *(int*)(o + 0x37fd8) = *(int*)(o + 0x404);
    *(Blk3C*)(o + 0x37fdc) = *(Blk3C*)(o + 0x444);
}

extern "C" unsigned FUN_0056b2c0(void*);

extern "C" char DAT_00771588[];

extern "C" unsigned FUN_00402d88() { return FUN_0056b2c0(DAT_00771588) % 35; }

extern "C" void* FUN_003f2f10(void*, unsigned);

extern "C" void FUN_003ea800(void*, int, int, int);

extern "C" void FUN_00380464(void*);

extern "C" void FUN_00403ec4(void* o) {
    FUN_003ea800(FUN_003f2f10(o, 0x2cfdcf90), 0x5e4818, 4, 0);
    FUN_00380464(o);
}

struct V408574 { virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc(); virtual void v10(); virtual int v14(); };

extern "C" V408574* DAT_006fe524[];

extern "C" bool FUN_00408574(int i) {
    V408574* p = DAT_006fe524[i];
    if (p && p->v14() == 0) return true;
    return false;
}

extern "C" u8 DAT_006fe50f;

extern "C" char DAT_007630f0[];

extern "C" void FUN_0013ad90(int, void*);

extern "C" void FUN_004085ac(int a) { if (a == 0 && DAT_006fe50f) FUN_0013ad90(0, DAT_007630f0); }

extern "C" float FUN_00141f0c(float, float);

extern "C" float FUN_00408684(float a) {
    float x = FUN_00141f0c(a, 6.2831855f);
    if (x > 3.1415927f) x -= 6.2831855f;
    else if (x < -3.1415927f) x += 6.2831855f;
    return x;
}

extern "C" void* DAT_006fef08;

extern "C" float FUN_005956ac(void*);

extern "C" void FUN_0051a714(void*, int, float);

extern "C" void FUN_0043e53c(char* o, int a, float f) {
    *(float*)(o + 0x4eb0) = FUN_005956ac(DAT_006fef08);
    FUN_0051a714(DAT_006fef08, a, f);
}

extern "C" char* DAT_006fd740;

extern "C" void FUN_00466448(void*, void*, int, void*);

extern "C" void FUN_0045c65c(void* self, char* obj) {
    if (*(void**)(obj + 0x44)) {
        char* g = DAT_006fd740;
        *(int*)(g + 0x10) = -1;
        FUN_00466448(g, *(void**)(obj + 0x44), 1, obj);
    }
}

struct Ent462484 { char data[0x5c]; int m5c; };

struct Obj462484 { int m0; Ent462484* e; };

extern "C" void FUN_00177ff8(void*, const void*, int);

extern "C" void FUN_00462484(Obj462484* o, int i, const void* src, int b) {
    FUN_00177ff8(o->e[i].data, src, 0x5c);
    o->e[i].m5c = b;
}

extern "C" Heap* DAT_006fecdc;

extern "C" void* FUN_0046b7f0(void*, Heap*);

extern "C" void FUN_00466c7c(Heap* h) {
    if (DAT_006fd740 == 0) {
        if (h == 0) h = DAT_006fecdc;
        DAT_006fd740 = (char*)FUN_0046b7f0(operator new(0x91c, h), h);
    }
}

extern "C" void FUN_002fef5c(void*, const void*, unsigned);

extern "C" void __aeabi_memclr(void*, unsigned);

extern "C" void FUN_0046d034(char* o, int i, const void* src) {
    char* p = *(char**)(o + 0x4988) + 0x2544 + i * 40;
    if (src) FUN_002fef5c(p, src, 0x20);
    else __aeabi_memclr(p, 0x20);
}

extern "C" void FUN_0046f378(char* o) { FUN_00301e60(o + 0xc90c, 0xa00); *(int*)(o + 0xd310) = 0; }

extern "C" void FUN_0046f3a4(char* o) { FUN_00301e60(o + 0xc26c, 0x320); *(int*)(o + 0xc58c) = 0; *(int*)(o + 0xc590) = 0; }

extern "C" char* FUN_004784d0(char* o, int i) {
    if (i >= 0 && i < *(short*)(o + 0x32a0)) return o + i * 0x158 + 0x2ff0;
    return 0;
}

extern "C" char* DAT_006fdc24;

extern "C" int FUN_00479ba4(void*, int);

extern "C" void FUN_003d2038(void*);

struct O47A8A4 { char pad[0x38]; u8 m38; };

extern "C" void FUN_0047a8a4(O47A8A4* o) {
    if (FUN_00479ba4(o, 4)) { FUN_003d2038(DAT_006fdc24 + 0x8214); o->m38 = 0; }
}

struct O47DED4 { char pad[0x4244]; unsigned v[1]; };

extern "C" void FUN_0047ded4(O47DED4* o, int i, unsigned x) {
    o->v[i] += x;
    if (o->v[i] > 100000000) o->v[i] = 100000000;
}

struct V481A2C { virtual void v0(); };

struct O481A2C : V481A2C { char pad[0x20 - 4]; void* m20; };

struct G6FBEDC { int m0, m4, m8, mc; O481A2C* m10; };

extern "C" G6FBEDC DAT_006fbedc;

extern "C" void FUN_001570d0(void*, void*);

extern "C" void FUN_00481a2c() {
    if (DAT_006fbedc.m10) {
        DAT_006fbedc.m10->v0();
        FUN_001570d0(FUN_00501e54(DAT_006fbedc.m10->m20), DAT_006fbedc.m10);
        DAT_006fbedc.m10 = 0;
    }
}

extern "C" void FUN_00499ea0(char* o, int i) {
    if (i < 0 || *(int*)(o + *(int*)(o + 0x80d0) * 0x228 + 0x44a8) == i) *(u8*)(o + 0x3b2) = 1;
}

struct Sub3B00 { int m0; int m4; void* m8; };

struct O4C4B { char pad[0x3b00]; Sub3B00 s; };

extern "C" int FUN_004c65b4(void*, int);

extern "C" bool FUN_004c4b08(O4C4B* o) { if (o->s.m4 && FUN_004c65b4(&o->s, 2)) return true; return false; }

extern "C" bool FUN_004c60e8(O4C4B* o) { if (o->s.m4 && FUN_004c65b4(&o->s, 3)) return true; return false; }

extern "C" int FUN_004c65f4(void*, int);

extern "C" bool FUN_004c9314(O4C4B* o) { if (o->s.m4 && FUN_004c65f4(&o->s, 4)) return true; return false; }

extern "C" int FUN_004c65d4(void*, int);

extern "C" bool FUN_004ca5b8(O4C4B* o) { if (o->s.m4 && FUN_004c65d4(&o->s, 1)) return true; return false; }

extern "C" void FUN_004c3fac(void*);

extern "C" void FUN_004dfac8(char* o) { FUN_004c3fac(o + 0x6fc); FUN_004c3fac(o + 0x72c); }

extern "C" void FUN_00181dc4(int, int, int, int);

extern "C" u8 DAT_006fe5f9;

extern "C" void FUN_004f253c() { FUN_00181dc4(0, 2, 1, 0xff); DAT_006fe5f9 = 0; }

extern "C" void FUN_00538280(void*, int, int, int, int, int);

extern "C" void FUN_004f7014(void* o, int a, int b) { FUN_00538280(o, a, b, 0x13, 6, 4); }

struct V4FCAEC { virtual void v0(); virtual void v4(); };

struct O4FCAEC { char pad[0xec]; V4FCAEC* mec; };

extern "C" void FUN_00501f90(void*);

extern "C" int FUN_004fcaec(O4FCAEC* o) {
    FUN_00501f90(o);
    if (o->mec) { o->mec->v4(); o->mec = 0; }
    return 0;
}

struct V500C54 { virtual void v0(); };

struct O500C54 : V500C54 { void* m4; };

extern "C" O500C54* DAT_006fd814;

extern "C" void FUN_00500c54() {
    if (DAT_006fd814) {
        DAT_006fd814->v0();
        FUN_001570d0(FUN_00501e54(DAT_006fd814->m4), DAT_006fd814);
        DAT_006fd814 = 0;
    }
}

extern "C" void FUN_00503854(int, int, int, int, int);

extern "C" void FUN_00503b50(int a, int b, int c, int d, int e) { FUN_00503854(e, a, b, c, d); }

struct O505B00 { int m0; int m4; int m8, mc, m10, m14; u8 m18; char pad[7]; int m20; u8 m24; };

extern "C" void FUN_00505b00(O505B00* o, int a) {
    o->m0 = a; o->m4 = -1; o->m8 = 0; o->mc = 0; o->m10 = 0; o->m14 = 0; o->m18 = 0; o->m20 = 0; o->m24 = 0;
}

struct O53D80C { char pad[0x434]; int a434[14]; int a46c[14]; u8 a4a4[14]; };

extern "C" void FUN_0053d80c(O53D80C* o, int i, int a, u8 b, int c) { o->a434[i] = a; o->a4a4[i] = b; o->a46c[i] = c; }

extern "C" char DAT_0079e8f4[];

extern "C" void FUN_00556778(int i, void* dst, unsigned n) {
    if (n >= 8) n = 8;
    else if (n == 0) return;
    FUN_002fef5c(dst, DAT_0079e8f4 + i * 60 + 0x2c, n);
}

extern "C" void FUN_005567d0(int i, void* dst, unsigned n) {
    if (n >= 0x16) n = 0x16;
    else if (n == 0) return;
    FUN_002fef5c(dst, DAT_0079e8f4 + i * 60 + 0xc, n);
}

extern "C" void FUN_0055bde4(float* out, const float* a, const float* b, float t) {
    out[0] = a[0] + (b[0] - a[0]) * t;
    out[1] = a[1] + (b[1] - a[1]) * t;
    out[2] = a[2] + (b[2] - a[2]) * t;
}

extern "C" unsigned FUN_0056b370(unsigned x) {
    x = x - ((x >> 1) & 0x55555555);
    x = (x & 0x33333333) + ((x >> 2) & 0x33333333);
    x = (x + (x >> 4)) & 0x0f0f0f0f;
    return (x * 0x01010101) >> 24;
}

extern "C" void FUN_0057965c(void*, int, int, u8, int);

extern "C" void FUN_00579b08(void* a, int b, int c, int d, int e) { FUN_0057965c(a, b, c, (u8)(1 << d), e); }

extern "C" void FUN_00191e40(void*, const void*, unsigned);

struct O586ECC { char pad[0x3f]; u8 len; char buf[1]; };

extern "C" u8 FUN_00586ecc(O586ECC* o, void* dst, unsigned n) {
    if (o->len > n) return 0;
    FUN_00191e40(dst, o->buf, o->len);
    return o->len;
}

struct E5872 { char data[56]; };

struct O5872D8 { int m0; unsigned cnt[7]; struct { E5872 e[8]; } row[1]; };

extern "C" E5872* FUN_005872d8(O5872D8* o, int i, unsigned j) {
    if (o->cnt[i] <= j) return 0;
    return &o->row[i].e[j];
}

// Virtual call through slot 14 (+0x38).
struct VN {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(int);
};

struct HolderV { int m0, m4; VN* m8; };

struct P385 { char pad[0x90]; HolderV* m90; HolderV* m94; };

struct O385784 { int m0; P385* m4; };

extern "C" void FUN_00385784(O385784* o) { o->m4->m94->m8->v0e(0); o->m4->m90->m8->v0e(0); }

typedef unsigned short u16;

extern "C" void* FUN_00158ee0(void*, unsigned);

extern "C" void FUN_00100094(u16*, int, void*);

extern "C" void FUN_003b1dac(void*, u16*, int, int);

extern "C" void FUN_003b1bc4(void* o) {
    u16 buf[0x80];
    FUN_00100094(buf, 0x80, FUN_00158ee0(DAT_006fe9b8, 0x9ea71ace));
    FUN_003b1dac(o, buf, 0, 0);
}

extern "C" void FUN_003b20f0(void* o) {
    u16 buf[0x80];
    FUN_00100094(buf, 0x80, FUN_00158ee0(DAT_006fe9b8, 0x8bfb49f1));
    FUN_003b1dac(o, buf, 0, 0);
}

extern "C" void FUN_0011dc90(void*, int, int);

struct O3B2508 { char pad[0x18]; void* m18; char m1c[4]; };

extern "C" void FUN_003b2508(O3B2508* o) {
    if (o->m18) { FUN_0011dc90(o, 0, 1); FUN_0011dc90(o, 1, 1); FUN_0011db60(o->m1c, 1, 0, 0); }
}

struct F88 { char pad[0x88]; float m88; };

struct O3B596C { char pad[0x44]; F88* p[7]; };

extern "C" void FUN_003b596c(O3B596C* o, int b, float f) {
    if (b) { o->p[0]->m88 = f; o->p[1]->m88 = f; o->p[2]->m88 = f; o->p[3]->m88 = f; }
    else { o->p[4]->m88 = f; o->p[5]->m88 = f; o->p[6]->m88 = f; }
}

extern "C" int FUN_0058f3b8(void*, int);

extern "C" int FUN_003ea9d8(void* o, int* arr, unsigned n) {
    for (unsigned i = 0; i < n; i++) if (!FUN_0058f3b8(o, arr[i])) return 0;
    return 1;
}

struct T762E14 { int m0; int m4; u8 m8; };

extern "C" T762E14 DAT_00762e14[];

extern "C" void FUN_003ed1d8(int i, int* a, int* b, u8* c) {
    if (a) *a = DAT_00762e14[i].m0;
    if (b) *b = DAT_00762e14[i].m4;
    if (c) *c = DAT_00762e14[i].m8;
}

struct VD { virtual void v0(); virtual void v1(); };

struct O3EF394 { char pad[0xc]; VD* mc; VD* m10; };

extern "C" O3EF394* FUN_003ef394(O3EF394* o) {
    if (o->mc) { o->mc->v1(); o->mc = 0; }
    if (o->m10) { o->m10->v1(); o->m10 = 0; }
    return o;
}

struct O3EF648 { char pad[0x88]; SceneNode* n[6]; };

extern "C" void FUN_003ef648(O3EF648* o) {
    SceneNode* r[6];
    for (unsigned i = 0; i < 6; i++) r[i] = FindSceneNode(o->n[i], 0x16dd9ce5);
}

extern "C" void* DAT_006fbeec;

extern "C" int FUN_00153680(void*);

extern "C" void FUN_0013cd08(int, int, int, int);

struct E3F8 { char pad[0x28]; int m28; char pad2[0x40 - 0x2c]; int m40; char pad3[0xa0c - 0x44]; };

extern "C" void FUN_003f8014(E3F8* o) {
    int i = FUN_00153680(DAT_006fbeec);
    if (i >= 0) FUN_0013cd08(o[i].m40, o[i].m28, 0, 0);
}

extern "C" int FUN_0040889c(void*);

struct E649C { void* p; int pad; };

struct O3F8550 { char pad[0x649c]; E649C e[4]; };

extern "C" int FUN_003f8550(O3F8550* o) {
    int r = 1;
    for (unsigned i = 0; i < 4; i++) if (o->e[i].p && !FUN_0040889c(o->e[i].p)) r = 0;
    return r;
}

extern "C" void FUN_003f2a54(void*, unsigned, int, int);

struct O3FA2D8 { char pad[0x88]; u8 m88; u8 m89; };

extern "C" void FUN_003fa2d8(O3FA2D8* o) {
    FUN_003f4580(o);
    if (o->m89 == 1) o->m88 = 2;
    else if (o->m89 == 2) FUN_003f2a54(o, 0x9bc832be, 0, 1);
}

struct O41C5CC { char pad[0x20c]; int a, b, c, d; };

extern "C" int FUN_0041c5cc(O41C5CC* o) {
    if (!o->a) return 1;
    if (!o->b) return 2;
    if (!o->c) return 3;
    if (!o->d) return 4;
    return -1;
}

extern "C" void FUN_0041ddfc(void*);

struct O41D { char pad[0x4c]; unsigned m4c; char pad3[0x208 - 0x50]; char* m208[1]; };

extern "C" void FUN_0041d580(O41D* o) {
    for (unsigned i = 0; i < o->m4c; i++) if (o->m208[i]) FUN_0041ddfc(o->m208[i] + 0x2a5c);
}

extern "C" void FUN_004f7a4c(int, int);

struct O41EC20 { int m0; int h[2]; char pad[0x54 - 0xc]; float m54; char pad2[0x60 - 0x58]; u8 m60; };

extern "C" void FUN_0041ec20(O41EC20* o, int i) {
    if (i == 1 && o->m54 >= 0.0f) { o->m60 = 1; return; }
    if (o->h[i] != -1) { FUN_004f7a4c(o->h[i], 0); o->h[i] = -1; }
}

extern "C" void FUN_005009d8(void*);

extern "C" void FUN_0051447c(void*);

struct O42F6B0 { char pad[0x146]; u16 m146; void* m148; char pad2[0xdf0 - 0x14c]; void* mdf0; };

extern "C" void FUN_0042f6b0(O42F6B0* o) {
    if (o->mdf0) { FUN_00501040(o->mdf0); o->mdf0 = 0; }
    if (o->m146 == 0x202 && o->m148) FUN_005009d8(o->m148);
    FUN_0051447c(o);
}

struct V3 { float x, y, z; };

struct Tri { V3 a, b, c; };

struct O437334 { char pad[0x1f0]; V3 m1f0; V3 m1fc; V3 m208; };

extern "C" void FUN_0010c608(Tri*);

extern "C" void FUN_00437334(O437334* o) {
    Tri t;
    t.a = o->m1f0; t.b = o->m208; t.c = o->m1fc;
    FUN_0010c608(&t);
}

struct EEC { char pad[0x30]; int b[5]; char pad2[0x90 - 0x44]; int a[5]; char pad3[0xec - 0xa4]; };

struct O452 { int m0, m4; EEC* m8; };

extern "C" int FUN_00452cec(O452* o, int i, int k) {
    EEC* e = &o->m8[i];
    if (k == 0) return e->a[0];
    if (k == 1) return e->a[1];
    if (k == 2) return e->a[2];
    if (k == 3) return e->a[3];
    return e->a[4];
}

extern "C" int FUN_00452e80(O452* o, int i, int k) {
    EEC* e = &o->m8[i];
    if (k == 0) return e->b[0];
    if (k == 1) return e->b[1];
    if (k == 2) return e->b[2];
    if (k == 3) return e->b[3];
    return e->b[4];
}

struct T88 { char pad[0x88]; int a[10]; };

struct O451 { int m0, m4; T88* m8; };

extern "C" bool FUN_00451610(O451* o, int v) {
    bool r = false;
    T88* t = o->m8;
    if (t && (t->a[5] == v || t->a[6] == v || t->a[7] == v || t->a[8] == v || t->a[9] == v)) r = true;
    return r;
}

struct P50 { char pad[0x50]; int m50; };

struct O45C984 { char pad[0x48]; P50* p[1]; char pad2[0x348 - 0x4c]; unsigned m348; };

extern "C" int FUN_0045c984(O45C984* o, int v) {
    for (unsigned i = 0; i < o->m348; i++) {
        P50* p = o->p[i];
        if (p && p->m50 && p->m50 == v) return i;
    }
    return -1;
}

extern "C" int FUN_00594a98(void*);

extern "C" int FUN_00594b4c(void*);

extern "C" int FUN_004f7764(int);

struct O461 { int m0; int m4; int m8; int mc; int m10; };

extern "C" void FUN_00461bfc(O461* o) {
    int a = FUN_00594a98(FUN_004f562c());
    int b = FUN_00594b4c(FUN_004f562c());
    if (a != -1) { o->m8 = b; o->m4 = a; }
    else if (o->m4 == -1) return;
    int r = FUN_004f7764(o->m4);
    o->mc = o->m8;
    o->m10 = r;
}

extern "C" int FUN_004f831c(int);

extern "C" int FUN_00461eb0(O461* o) {
    int a = FUN_00594a98(FUN_004f562c());
    int b = FUN_00594b4c(FUN_004f562c());
    if (a != -1) { o->m8 = b; o->m4 = a; }
    else if (o->m4 == -1) return 0;
    return FUN_004f831c(o->m4);
}

struct Save46E { char pad[0x2fcc]; int a[0x40]; char pad2[0x3ae8 - 0x2fcc - 0x100]; u8 b[0x40]; };

struct O46E { char pad[0x4988]; Save46E* p; };

extern "C" void FUN_0046e3dc(O46E* o) {
    for (int i = 0; i < 0x40; i++) if (o->p->a[i]) o->p->b[i] = 0;
}

extern "C" void FUN_0013a8c0(void*);

extern "C" int FUN_00111e78();

extern "C" void* FUN_0013a81c(int, int, int, int);

struct O46E774 { char pad[0x97c]; void* m97c; };

extern "C" void FUN_0046e774(O46E774* o, int a, int b) {
    if (o->m97c) { FUN_0013a8c0(o->m97c); o->m97c = 0; }
    o->m97c = FUN_0013a81c(a, b, 0x100333, FUN_00111e78());
}

extern "C" float FUN_00488660(char* o) {
    float r = 1.0f;
    if (o[0x2651]) {
        float v = *(float*)(o + 0x2770);
        if (v > 0.0f) r = (100.0f + v * 0.1f) * 0.01f;
    }
    return r;
}

extern "C" void* DAT_006fbd34;

extern "C" char DAT_00771568;

extern "C" void FUN_00481eb0();

extern "C" void FUN_00497130(void*, int, int);

extern "C" void FUN_00499344(void*, int, void (*)(), int, int, void*);

extern "C" void FUN_00489a10(int a, int b) {
    FUN_00497130(DAT_006fbd34, 3, b);
    FUN_00499344(DAT_006fbd34, 1, FUN_00481eb0, a, -1, &DAT_00771568);
}

struct E430 { void* p; char pad[20]; };

struct G6FD868 { char pad[0x430]; E430 e[8]; char pad2[0x508 - 0x430 - 8 * 24]; int idx; };

extern "C" G6FD868* DAT_006fd868;

struct R501 { char pad[0x51]; u8 m51; };

extern "C" R501* FUN_00501ee8(void*);

extern "C" bool FUN_0048b92c() {
    G6FD868* g = DAT_006fd868;
    void* p = g->e[g->idx].p;
    if (FUN_00501ee8(p)->m51 == 1 || FUN_00501ee8(p)->m51 == 2) return true;
    return false;
}

struct E228b { u8 m0; char p[3]; int m4; char pad[0x228 - 8]; };

struct O497 {
    char pad0[0x2c0]; u8 m2c0; u8 m2c1; char p1[2]; int m2c4; int m2c8;
    char pad1[0x3b1 - 0x2cc]; u8 m3b1; char p2[6]; u8 m3b8; char p3[3]; int m3bc;
    char pad2[0x442c - 0x3c0]; E228b e[28]; char pad3[0x80d8 - 0x442c - 28 * 0x228];
    int idx; char p4; u8 mdd; char p5[0x1c8 - 0xde]; int m81c8; int m81cc;
};

extern "C" void FUN_00497dfc(O497* o, u8 v) {
    if (o->mdd) return;
    o->e[o->idx].m0 = v;
    o->e[o->idx].m4 = 10;
}

struct MsgTbl { void (**f)(void*, u16*); int n; };

extern "C" MsgTbl DAT_006fbd78[16];

struct O49A { char pad[0x20]; void* m20; };

extern "C" bool FUN_0049a8e0(O49A* o, u16* msg) {
    unsigned hi = *msg >> 8, lo = *msg & 0xff;
    void* t = o->m20;
    if (hi >= 16) return false;
    if (DAT_006fbd78[hi].n) DAT_006fbd78[hi].f[lo](t, msg);
    return true;
}

extern "C" bool FUN_00475d04(void*);

struct O4A9 { char pad[0x68]; void* m68; void* m6c; };

extern "C" bool FUN_004a9d2c(O4A9* o) {
    if (o->m68 && o->m6c && !FUN_00475d04(o->m68) && !FUN_00475d04(o->m6c)) return true;
    return false;
}

struct E48 { char pad[0x24]; int m24; char pad2[8]; float m30; char pad3[0x48 - 0x34]; };

extern "C" E48* DAT_006fbf94;

extern "C" int FUN_004adc3c(E48*, int);

extern "C" bool FUN_004adfd4(int id) {
    if (!DAT_006fbf94) return false;
    int i = FUN_004adc3c(DAT_006fbf94, id);
    return DAT_006fbf94[i].m30 > 0.0f;
}

struct T4B1 { int m0; unsigned a[2]; unsigned mc; unsigned m10; };

struct G6FBF84 { int m0; T4B1* m4; };

extern "C" G6FBF84 DAT_006fbf84;

extern "C" int FUN_00170488(int);

extern "C" bool FUN_004b14c8(int x) {
    if (DAT_006fbf84.m4) {
        int i = FUN_00170488(x);
        T4B1* t = DAT_006fbf84.m4;
        if (t && t->a[i] >= t->mc) return true;
    }
    return false;
}

extern "C" void FUN_004b1efc(int x, unsigned v) {
    if (DAT_006fbf84.m4) {
        int i = FUN_00170488(x);
        T4B1* t = DAT_006fbf84.m4;
        if (t) {
            t->a[i] = v;
            if (t->a[i] > t->m10) t->a[i] = t->m10;
        }
    }
}

extern "C" void* DAT_006fbf80;

extern "C" int FUN_004ba46c(void*, int, int, int, int, int);

extern "C" int FUN_004bc338(int a, int b, int c, int d, int e) {
    if (!DAT_006fbf80) return 1;
    return FUN_004ba46c(DAT_006fbf80, a, b, c, d, e);
}

struct VB {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual bool v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80();
};

struct O4E8 { char pad[0x24]; int n; VB* a[1]; };

extern "C" void FUN_004e8fbc(O4E8* o) {
    for (int i = 0; i < o->n; i++) if (o->a[i]) o->a[i]->v80();
}

extern "C" void FUN_004ea3e8(O4E8* o) {
    for (int i = 0; i < o->n; i++) if (o->a[i]) o->a[i]->v74();
}

extern "C" bool FUN_004ea5f0(O4E8* o) {
    for (int i = 0; i < o->n; i++) if (!o->a[i]->v40()) return false;
    return true;
}

struct N4F7 { int m0; N4F7* next; int m8; int mc; int m10; int m14; };

struct D4 { char pad[0x30]; N4F7* m30; char pad2[0x48 - 0x34]; N4F7* m48; };

struct G6FDBFC { int m0; D4* m4; };

extern "C" G6FDBFC DAT_006fdbfc;

extern "C" int FUN_004f7e88(int key, int k2) {
    D4* d = DAT_006fdbfc.m4;
    if (d && d->m30) {
        N4F7* n = d->m30;
        while (n) {
            N4F7* nx = n->next;
            if (k2 == -1 && n->m14 == key) return n->m8;
            if (n->m8 == k2) k2 = -1;
            n = nx;
        }
    }
    return -1;
}

struct N51D { int m0; N51D* m4; void* m8; char pad[0x1c - 0xc]; int m1c; };

struct O51D { char pad[0xf4]; N51D* mf4; };

extern "C" void FUN_0055d5d4(void*, int, int);

static inline N51D* Find51D(O51D* o, int key) {
    for (N51D* n = o->mf4; n; n = n->m4) if (n->m1c == key) return n;
    return 0;
}

extern "C" void FUN_0051d23c(O51D* o, int* k) {
    N51D* n = Find51D(o, *k);
    if (n) FUN_0055d5d4(n->m8, 0, 1);
}

extern "C" void FUN_0051d280(O51D* o, int* k) {
    N51D* n = Find51D(o, *k);
    if (n) FUN_0055d5d4(n->m8, 1, 1);
}

struct O535E { char pad[0xfc]; void* mfc; char pad2[0x554 - 0x100]; unsigned m554; int m558; void** m55c; };

extern "C" void FUN_00510fd0(void*);

extern "C" void FUN_00535e58(O535E* o) {
    FUN_00510fd0(o->mfc);
    for (unsigned i = 0; i < o->m554; i++)
        if (o->m55c[i]) FUN_00510fd0(o->m55c[i]);
}

struct Link { int a; };

struct P538 { int m0; Link l; char pad[0x10 - 8]; int m10; char pad2[4]; void* m18; u8 m1c; u8 m1d; };

struct O538 { int m0; Link l; };

extern "C" int FUN_00158e30(O538*, int, int);

extern "C" void FUN_00156ac8(Link*, Link*);

extern "C" bool FUN_00538468(O538* o, P538* p) {
    if (FUN_00158e30(o, p->m10, 1)) return false;
    p->m18 = o;
    FUN_00156ac8(&o->l, p ? &p->l : 0);
    p->m1d = 1;
    return true;
}

struct C513 { int m0; };

extern "C" void FUN_005138f8(C513*);

struct O539 { char pad[0xb0]; int mb0; char pad2[8]; C513* a[8]; };

extern "C" void FUN_00539b4c(O539* o, int i) {
    if (o->a[i]) {
        FUN_005138f8(o->a[i]);
        operator delete(o->a[i]);
        o->a[i] = 0;
    }
    if (o->mb0 == i) o->mb0 = -1;
}

struct O554 { char pad[0x864]; void* m864; int m868; char p[0x938 - 0x86c]; int m938; char p2[0xa64 - 0x93c]; float ma64; };

extern "C" void* FUN_005af8bc(int, int);

extern "C" void FUN_005b0678(void*, int);

extern "C" int FUN_005b00c4(void*);

extern "C" void FUN_00554734(O554* o) {
    o->m864 = FUN_005af8bc(0, 0);
    FUN_005b0678(o->m864, 2);
    o->m868 = FUN_005b00c4(o->m864);
    o->m938 = 0;
    o->ma64 = 0.0f;
}

struct EE0 { char pad[8]; char data[0xd0 - 8]; unsigned n; char pad2[0xe0 - 0xd4]; };

extern "C" EE0 DAT_0079c900[];

extern "C" unsigned FUN_00555f94(int idx, void* dst, unsigned max) {
    EE0* e = &DAT_0079c900[idx];
    if (dst && max && e->n) FUN_002fef5c(dst, e->data, e->n < max ? e->n : max);
    return e->n < max ? e->n : max;
}

struct VX {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(float);
};

struct O55F { int n; VX* a[1]; };

extern "C" void FUN_0055fb18(O55F* o, float f) {
    for (int i = 0; i < o->n; i++) o->a[i]->v18(f);
}

extern "C" unsigned FUN_0056aa24(const u8* bits, unsigned n, unsigned idx) {
    unsigned base = idx * n;
    unsigned r = 0;
    for (unsigned i = 0; i < n; i++) {
        unsigned pos = base + i;
        if (bits[pos >> 3] & (1 << (pos & 7))) r |= 1u << i;
    }
    return r;
}

struct O56A { int m0; int m4; int m8; unsigned mc; };

extern "C" void FUN_0056ab00(O56A* o, int a, int b) {
    o->m4 = a;
    o->m8 = b;
    if (b) o->mc |= 0x10000000; else o->mc &= ~0x10000000;
    if (o->mc & 0x10000000) { o->mc &= 0xf0000000; o->m4 = b; o->m0 = b; }
    else { o->m0 = a; o->mc = 0; }
}

struct X344 { char p[0x44]; u8 m44; };

struct H587 { X344* m0; u8 m4; };

struct R344 { int m0; int m4; };

extern "C" int FUN_00344804(R344*, X344*, int);

extern "C" int FUN_005870e4(H587* h, int k) {
    if (h->m4 && !h->m0->m44) { R344 r; if (FUN_00344804(&r, h->m0, k)) return r.m4; }
    return 0;
}

extern "C" int FUN_003447b0(R344*, X344*);

extern "C" int FUN_00587134(H587* h) {
    if (h->m4 && !h->m0->m44) { R344 r; if (FUN_003447b0(&r, h->m0)) return r.m0; }
    return 0;
}

extern "C" int FUN_00587178(H587* h, int k) {
    if (h->m4 && !h->m0->m44) { R344 r; if (FUN_00344804(&r, h->m0, k)) return r.m0; }
    return 0;
}

struct O5874 { char p[0x4468]; int ids[5]; };

extern "C" bool FUN_005874c4(O5874* o, int id) {
    if (o->ids[0] == id || o->ids[1] == id || o->ids[2] == id || o->ids[3] == id || o->ids[4] == id) return true;
    return false;
}

struct O588C { char p[0xd0]; u8 md0[7]; u8 md7; };

extern "C" int FUN_00588cc4(O588C* o, int count) {
    if (!count) return o->md7;
    int c = 0;
    for (unsigned i = 0; i < o->md7; i++) { if (o->md0[i]) break; c++; }
    return c;
}

extern "C" int FUN_001188b0(void*, int);

struct O590 { int m0; int ids[0x1b]; };

extern "C" bool FUN_00590b64(O590* o) {
    for (unsigned i = 0; i < 0x1b; i++)
        if (o->ids[i] && !FUN_001188b0(DAT_006fef00, o->ids[i])) return false;
    return true;
}

struct O593 { char p[0x428]; int ids[4]; };

extern "C" bool FUN_00593de4(O593* o) {
    for (unsigned i = 0; i < 4; i++)
        if (o->ids[i] && !FUN_001188b0(DAT_006fef00, o->ids[i])) return false;
    return true;
}

struct O594 { char p[0xdc4]; int ids[6]; };

extern "C" bool FUN_00594a4c(O594* o) {
    for (unsigned i = 0; i < 6; i++)
        if (o->ids[i] && !FUN_001188b0(DAT_006fef00, o->ids[i])) return false;
    return true;
}

struct N595 { int m0; N595* m4; void* m8; char p[0x1c - 0xc]; int m1c; char q[0x2c - 0x20]; u8 m2c; };

struct O595 { char p[0xf4]; N595* mf4; };

static inline N595* Find595(O595* o, int key) {
    for (N595* n = o->mf4; n; n = n->m4) if (n->m1c == key) return n;
    return 0;
}

extern "C" void* FUN_00595844(O595* o, int key, int* out) {
    N595* n = Find595(o, key);
    if (n) {
        if (out) *out = n->m2c;
        return n->m8;
    }
    return 0;
}

// 0x228: size of one party/slot record (index * 69 * 8 in retail)
struct E228 { int m0; void* m4; void* m8; char p[0x20 - 0xc]; u8 m20; char q[0x228 - 0x21]; };

struct O599 { char p[4]; u8 m4; char q[0x14 - 5]; E228* m14; int m18; int m1c; int m20; int m24; };

extern "C" E228* FUN_00599034(O599* o) {
    if (o->m4 && o->m24 <= o->m20 && o->m1c < o->m18) return &o->m14[o->m1c];
    return 0;
}

struct P384 { char pad[0xd]; u8 md; };

extern "C" void* FUN_003842e0(char* o, P384* p) {
    u8 t = o[0x2676];
    if (t == 1) return o + 0x88;
    if (t == 2 && p) {
        switch (p->md) {
        case 0: return o + 0x2640;
        case 1: return o + 0xa4;
        case 2: return o + 0x2624;
        }
    }
    return 0;
}

struct O38A { int m0, m4; void* m8; };

extern "C" void* FUN_004f7edc(void*, void*, int);

extern "C" void* FUN_004f8000(void*, int);

extern "C" void FUN_0038adf0(O38A* o, void* a, void* b) {
    if (!o->m8 && a) o->m8 = b ? FUN_004f7edc(a, b, 1) : FUN_004f8000(a, 1);
}

struct T3A0 { int a, b, c; };

struct O402 { char pad[0x18]; void* m18; char p[4]; int m20; char p2[0x88 - 0x24]; u8 m88; char p3[3]; char m8c[4]; };

extern "C" void FUN_003a0bdc(T3A0*, int, int);

extern "C" void FUN_003a0c70(T3A0*);

extern "C" int FUN_0058a1f0(int);

extern "C" void FUN_00390438(void*, int, int);

extern "C" void FUN_00370b6c(void*);

extern "C" void FUN_00402578(O402* o) {
    o->m88 = 1;
    T3A0 t;
    FUN_003a0bdc(&t, 0, o->m20);
    int k = o->m20;
    FUN_00390438(o->m8c, FUN_0058a1f0(t.a), k);
    FUN_00370b6c(o->m18);
    FUN_003a0c70(&t);
}

struct V41E { char pad[0x2f0]; u8 type; };

struct Slot41E { int key; V41E* v; };

struct Tbl41E { Slot41E* s; unsigned n; };

struct O41E { char pad[0x3fa4]; Tbl41E t; };

static inline V41E* Find41E(Tbl41E* t, int key) {
    if (key == 0 || key == -1) return 0;
    unsigned i = (t->n - 1) & key;
    if (t->s[i].key != key) return 0;
    return t->s[i].v;
}

extern "C" bool FUN_0041ec94(O41E* o, int key) {
    V41E* v = Find41E(&o->t, key);
    return !v || v->type == 0xc;
}

extern "C" int FUN_0055ece4(void* registry, void* entry);

extern "C" char DAT_0077271c[];

// 50: entries; 0x15d: flag byte of the registered object (retail offsets)
struct O422 { int m0; void* a[50]; u8 b[50]; };

extern "C" void FUN_00422140(O422* o) {
    for (unsigned i = 0; i < 50; i++) {
        o->b[i] = 0;
        if (o->a[i]) {
            char* p = (char*)FUN_0055ece4(DAT_0077271c, o->a[i]);
            if (p) { o->b[i] = p[0x15d]; p[0x15d] = 0; }
        }
    }
}

extern "C" void FUN_005012f4(void*);

struct O42E { char pad[0xdf4]; unsigned n; u8 mdf8; char p[3]; void* a[2]; void* b[2]; void* c[2]; };

extern "C" void FUN_0042ee44(O42E* o) {
    for (unsigned i = 0; i < o->n; i++) {
        if (o->a[i]) { FUN_005012f4(o->a[i]); o->a[i] = 0; o->b[i] = 0; o->c[i] = 0; }
    }
    o->n = 0;
    o->mdf8 = 0;
}

// 0x534c: size of the lazily created singleton (retail operator new argument)
struct G6FCB74 { int m0; void* m4; };

extern "C" G6FCB74 DAT_006fcb74;

extern "C" void* FUN_0044006c(void*, Heap*, int);

extern "C" void* FUN_0043da54(void* owner, int a) {
    if (!DAT_006fcb74.m4) {
        Heap* h = owner ? FUN_00501e54(owner) : 0;
        if (!h) h = DAT_006fecdc;
        DAT_006fcb74.m4 = FUN_0044006c(operator new(0x534c, h), h, a);
    }
    return DAT_006fcb74.m4;
}

extern "C" void FUN_0055e074(void*);

// 0x20: handle slots at +0x4dd8 (loop bound in retail)
struct O43E { char pad[0x4dd8]; void* a[0x20]; };

extern "C" void FUN_0043ed9c(O43E* o) {
    for (unsigned i = 0; i < 0x20; i++) {
        if (o->a[i]) {
            if (FUN_0055ece4(DAT_0077271c, o->a[i])) FUN_005012f4(o->a[i]);
            o->a[i] = 0;
        }
    }
    FUN_0055e074(DAT_0077271c);
}

struct V44A { virtual void v00(); virtual void v04(); };

struct E44A { V44A* p; int a, b; };

extern "C" void* DAT_006fd728;

extern "C" void FUN_00462618(void*, V44A*);

extern "C" void FUN_0044ab08(E44A* e, int i) {
    if (e[i].p) {
        if (DAT_006fd728) FUN_00462618(DAT_006fd728, e[i].p);
        if (e[i].p) e[i].p->v04();
        e[i].p = 0;
    }
}

// 0x48..0x348: 192 child slots, count at +0x348
struct C459 { char pad[0x50]; int m50; char p[4]; int m58; };

struct O459 { char pad[0x48]; C459* a[192]; unsigned n; };

extern "C" void FUN_0045d360(O459*, unsigned);

extern "C" void FUN_00459bbc(O459* o, int key) {
    for (unsigned i = 0; i < o->n; i++)
        if (o->a[i] && o->a[i]->m50 == key) FUN_0045d360(o, i);
}

extern "C" void FUN_0045bc8c(O459* o, int key) {
    for (unsigned i = 0; i < o->n; i++)
        if (o->a[i] && o->a[i]->m58 == key) FUN_0045d360(o, i);
}

struct O45B { char pad[0x62c]; void* a[0x20]; void* b[0x20]; };

extern "C" void FUN_0045bce4(O45B* o) {
    for (unsigned i = 0; i < 0x20; i++) {
        if (o->a[i]) { FUN_0010cb48(DAT_006fef00, o->a[i]); o->a[i] = 0; }
        if (o->b[i]) { FUN_0010cb48(DAT_006fef00, o->b[i]); o->b[i] = 0; }
    }
}

// 0x20c: element size of the table at +8
struct E467 { int key; char p[0x20c - 4]; };

struct O467B { int m0, m4; E467* m8; unsigned n; };

extern "C" int FUN_00467b04(O467B* o, int key) {
    int r = -1;
    for (unsigned i = 0; i < o->n; i++)
        if (o->m8[i].key == key) { r = i; break; }
    return r;
}

struct S1784 { char pad[0x8c]; int a, b, c; };

struct G6FCB78 { char pad[0x1784]; S1784 s; };

extern "C" G6FCB78* DAT_006fcb78;

struct O468 { char pad[0x790]; int m790; u8 m794; char p[7]; int m79c, m7a0, m7a4; signed char m7a8; };

extern "C" void FUN_004680c0(O468* o, signed char v) {
    if (o->m7a8 == v) return;
    G6FCB78* g = DAT_006fcb78;
    if (!g) return;
    S1784* s = &g->s;
    o->m790 = 0;
    o->m794 = 0;
    o->m79c = s->a;
    o->m7a0 = s->b;
    o->m7a4 = s->c;
    o->m7a8 = v;
}

// 4 entries; 0x15d: flag byte of the registered object (retail offsets)
struct O472 { char pad[0x1e4]; void* a[4]; u8 b[4]; };

extern "C" void FUN_00472a3c(O472* o) {
    for (unsigned i = 0; i < 4; i++) {
        o->b[i] = 0;
        if (o->a[i]) {
            char* p = (char*)FUN_0055ece4(DAT_0077271c, o->a[i]);
            if (p) { o->b[i] = p[0x15d]; p[0x15d] = 0; }
        }
    }
}

// 3 / 9: state values tested in retail
struct O488 { char pad[0x2e90]; int e90, e94, e98, e9c; char p[0x2f0c - 0x2ea0]; int f0c; char p2[8]; int f18; };

extern "C" bool FUN_00488928(O488* o, bool c) {
    if (o->e90 == 3 || o->e98 == 3) return true;
    if (o->e94 == 3 || o->e9c == 3) return true;
    if (c && (o->f0c == 9 || o->f18 == 9)) return true;
    return false;
}

extern "C" bool FUN_004515c8(O451* o, int v) {
    bool r = false;
    T88* t = o->m8;
    if (t && (t->a[0] == v || t->a[1] == v || t->a[2] == v || t->a[3] == v || t->a[4] == v)) r = true;
    return r;
}

extern "C" int FUN_00594478(void*);

struct O4532E4 { char pad[0x358]; int m358; };

extern "C" bool FUN_004532e4(O4532E4* o) {
    int r = FUN_00594478(DAT_006fbd34);
    int k = o->m358;
    if ((k == 11 && r == 3) || (k == 12 && r == 1)) return true;
    return false;
}

extern "C" void FUN_00490000(void*);

extern "C" void FUN_00491d6c(void*, int, int, float, float);

struct O477 { char pad[0x25f0]; void* m25f0; };

extern "C" void FUN_00477acc(O477* o, int a, int b, float f) {
    float k = 0.0f;
    FUN_00490000(o->m25f0);
    FUN_00491d6c(o->m25f0, a, b, f, k);
}

struct S1258 { char pad[0x2b0]; float a; float b; };

struct O48F { int m0; void* m4; char pad[0x1258 - 8]; S1258 s; };

extern "C" int FUN_00592e1c(void*, int);

extern "C" void FUN_0048f0c4(O48F* o, float v) {
    bool r = FUN_00592e1c(o->m4, 1);
    S1258* s = &o->s;
    if (!r) { s->a = v; s->b = v; } else { s->a = v; s->b = v * 10.0f; }
}

extern "C" void FUN_00499130(O497* o) {
    o->m2c8 = o->m2c4;
    o->m2c0 = 1; o->m3b1 = 1; o->m2c1 = 1;
    o->m81c8 = o->m81cc;
    o->m3b8 = o->e[o->idx].m0;
    o->m3bc = o->e[o->idx].m4;
}

struct S25F4 { char pad[0x10]; int m10; };

struct P50C { char pad[0x25f4]; S25F4 s; };

struct P18 { char pad[0x50c]; P50C* m50c; char pad2[0x528 - 0x510]; int m528; };

struct O4B7 { char pad[0x18]; P18* m18; char pad2[0xc0 - 0x1c]; int mc0; char pad3[8]; void* mcc; };

extern "C" void FUN_0051beac(int, int);

extern "C" int FUN_004b7bd0(O4B7* o) {
    if (o->mcc) { FUN_005012f4(o->mcc); o->mcc = 0; o->mc0 = 0; }
    o->m18->m528 = 0;
    S25F4* s = &o->m18->m50c->s;
    FUN_0051beac(s->m10, 0);
    return 0;
}

struct R136 { char pad[0x20]; int m20; };

extern "C" R136* FUN_00136d00(void*);

extern "C" int FUN_004c5794(void* o, int a, int b, int c, int d) {
    if (c != 0) { if (c == 1 && a == 0) return 0; }
    switch (b) {
    case 0: return 0;
    case 1: if (d >= 0) return d; return FUN_00136d00(o)->m20;
    }
    return 0;
}

struct S2700 { char pad[0xc0]; u8 mc0; };

struct G6FD7E8 { char pad[0x2700]; S2700 s; char pad2[0x4714 - 0x2700 - sizeof(S2700)]; char m4714[4]; };

extern "C" G6FD7E8* DAT_006fd7e8;

extern "C" int FUN_0017fe60(void*);

extern "C" bool FUN_004c98dc() {
    G6FD7E8* g = DAT_006fd7e8;
    if (g && !FUN_0017fe60(g->m4714)) { S2700* s = &DAT_006fd7e8->s; if (!s->mc0) return true; }
    return false;
}

struct S300 { char pad[0x18]; u8 m18; u8 m19; };

struct S16C { char pad[0x14]; void* m14; };

extern "C" S16C* FUN_0016c440();

extern "C" void FUN_00113e84(void*);

extern "C" void FUN_0051de28(void*, int, int);

struct O3CA7DC { char pad[0xc]; char mc[0x300 - 0xc]; S300 s; };

extern "C" void FUN_003ca7dc(O3CA7DC* o) {
    S300* s = &o->s;
    if (s->m19 && s->m18) { FUN_00113e84(FUN_0016c440()->m14); FUN_0051de28(o->mc, -2, 2); }
}

struct E100 { char pad[0x5c]; int m5c; char pad2[100 - 0x60]; };

struct O4EB { char pad[0xdf0]; E100* mdf0; char pad2[0xe24 - 0xdf4]; u8 me24; char p3[3]; int me28; int me2c; int me30; char pad4[0xf24 - 0xe34]; u8 mf24; };

extern "C" void FUN_004ebf48(O4EB* o, int i, int v, int w) {
    E100* e = &o->mdf0[i];
    if (v < 0) v = e->m5c;
    o->me24 = i;
    o->me30 = w;
    o->me28 = v;
    o->me2c = -1;
    o->mf24 = v > 0;
}

struct E158 { char pad[0xa0]; unsigned ma0; char pad2[0x158 - 0xa4]; };

struct O502 { char pad[0x2664]; E158 e[7]; char pad2[0x2fe8 - 0x2664 - 7 * 0x158]; int n; };

extern "C" E158* FUN_00502e7c(void* self, O502* o) {
    int n = o->n;
    E158* p = o->e;
    for (int i = 0; i < n; i++, p++)
        if (p->ma0 == 0xc8204347u) return p;
    return 0;
}

struct O503 { char pad[0x2069]; u8 m2069; char pad2[0x3130 - 0x206a]; char m3130[4]; };

extern "C" bool FUN_005552f4();

extern "C" int FUN_00507d58(void*);

extern "C" bool FUN_00503358(O503* o) {
    if (o->m2069 == 2) {
        bool b = FUN_005552f4();
        if (!b) return b;
        if (!FUN_00507d58(o->m3130)) return true;
    }
    return false;
}

extern "C" bool FUN_00555638();

extern "C" const u8 DAT_005e2900[];

extern "C" const signed char DAT_005e2904[];

extern "C" int FUN_00556a3c(int, int, int, int);

extern "C" bool FUN_00503c90(void* o, int i) {
    bool b = FUN_005552f4();
    if (!b) return b;
    if (FUN_00555638()) return false;
    u8 a = DAT_005e2900[i];
    signed char c = DAT_005e2904[i];
    return !FUN_00556a3c(a, -1, 0x10, c);
}

extern "C" char* DAT_006fd854;

struct R12A { int m0, m4; char* m8; };

extern "C" R12A* FUN_0012abf0(void*, unsigned, int);

struct E94 { int w[0x94 / 4]; };

extern "C" void FUN_0050536c(int i, void* dst) {
    char* base = DAT_006fd854;
    R12A* r = FUN_0012abf0(base + 0x5b0, 0x234bb7b4u, 0);
    E94* t = (E94*)(r->m8 + 0x58c);
    FUN_002fef5c(dst, &t[i], 0x94);
}

struct E11C { int w[0x11c / 4]; };

extern "C" void FUN_0050661c(void* self, int i, void* dst) {
    char* base = DAT_006fd854;
    R12A* r = FUN_0012abf0(base + 0x5b0, 0x234bb7b4u, 0);
    E11C* t = (E11C*)r->m8;
    FUN_002fef5c(dst, &t[i], 0x11c);
}

struct E1C { int key; char pad[0x18]; };

struct O509 { int m0, m4; E1C* m8; unsigned mc; };

static inline E1C* At(O509* o, unsigned i) { if (i < o->mc) return &o->m8[i]; return 0; }

extern "C" E1C* FUN_0050924c(O509* o, int key) {
    for (unsigned i = 0; i < o->mc; i++)
        if (o->m8[i].key == key) return At(o, i);
    return 0;
}

struct P509 { char pad[8]; short m8; short ma; };

struct O509C { int m0; int m4; char pad[0xb8 - 8]; void* mb8; int mbc; char pad2[0xd8 - 0xc0]; P509** md8; };

extern "C" void FUN_00514014(void*, int, int, int, int);

extern "C" void FUN_00509cb4(O509C* o, int unused, int a) {
    int y = o->m4 > 0 ? (*o->md8)->ma : 0;
    int x = o->m4 > 0 ? (*o->md8)->m8 : 0;
    FUN_00514014(o->mb8, a, x, y, o->mbc);
}

extern "C" int FUN_00509298(O509* o, int key) {
    for (unsigned i = 0; i < o->mc; i++) {
        if (o->m8[i].key == key) { E1C* e = &o->m8[i]; return e->key; }
    }
    return 0;
}

struct T2C { char pad[0x2c]; int m2c; };

struct O542 { char pad[0x1b4]; T2C* m1b4; T2C* m1b8; char p1[4]; int m1c0; char p2[0x1e8 - 0x1c4]; u8 m1e8; char p3[0x1f8 - 0x1e9]; T2C* m1f8; T2C* m1fc; };

static inline void Set2c(T2C* t, int v) { t->m2c = v; }

extern "C" void FUN_00542548(O542* o, int v, u8 b) {
    o->m1e8 = b;
    o->m1c0 = v;
    if (o->m1b4) { Set2c(o->m1b4, v); Set2c(o->m1b8, o->m1c0); }
    if (o->m1f8) { Set2c(o->m1f8, o->m1c0); Set2c(o->m1fc, o->m1c0); }
}

struct S38 { char pad[0x38]; u8 m38; };

struct C54C { char pad[0x1b0]; S38* m1b0; u8 m1b4; };

struct O54C { char pad[0xac]; u8 mac; u8 mad; char p0[0x1a8 - 0xae]; void** m1a8; unsigned m1ac; char p1[0x1f0 - 0x1b0]; S38* m1f0; char p2[0x1fc - 0x1f4]; u8 m1fc; char p3[0x250 - 0x1fd]; u8 m250; };

extern "C" void FUN_0054cfb8(O54C* o, u8 v) {
    o->m1fc = v;
    if (o->m250 & 1) { o->m1f0->m38 = v; return; }
    unsigned i = 0;
    while (i < o->m1ac) {
        C54C* c = (C54C*)o->m1a8[i++];
        c->m1b4 = v;
        c->m1b0->m38 = v;
    }
}

struct Q54F;

struct O54F { char pad[0x218]; struct P54F* m218; Q54F* m21c; };

struct P54F { char pad[0x5c]; O54F* m5c; char p[4]; int m64; };

struct Q54F { char pad[0x1d8]; void (*cb)(); O54F* owner; char p[0x214 - 0x1e0]; u8 m214; };

extern "C" Q54F* FUN_0054cd88(P54F*, int, int);

extern "C" void FUN_0054fbec();

extern "C" void FUN_0054fb88(O54F* o, P54F* p) {
    o->m218 = p;
    p->m5c = o;
    Q54F* q = FUN_0054cd88(p, 1, p->m64);
    o->m21c = q;
    q->cb = FUN_0054fbec;
    q->owner = o;
    o->m21c->m214 |= 0x80;
}

struct V3i { int x, y, z; };

struct O55Ci { V3i m0; V3i mc; V3i m18; float m24; float m28; int m2c; };

extern "C" void FUN_0055c7f8(O55Ci* o, const V3i* a, const V3i* b, float f, int i) {
    o->mc.x = a->x; o->mc.y = a->y; o->mc.z = a->z;
    o->m18.x = b->x; o->m18.y = b->y; o->m18.z = b->z;
    o->m24 = 0.0f; o->m28 = f; o->m2c = i;
}

struct P559 : VX { Link l; char pad[0x18 - 8]; void* m18; u8 m1c; u8 m1d; };

struct Sub559 { int m0; Link l; };

struct O559F { char pad[0x20]; Sub559 s; };

static inline void Link559(Sub559* s, P559* p) { p->m18 = s; FUN_00156ac8(&s->l, p ? &p->l : 0); p->m1d = 1; }

extern "C" void FUN_00559f14(O559F* o, P559* p, int notify) {
    Link559(&o->s, p);
    if (notify) p->v0c();
}

// 0x218: hash slot size (index * 0x218 via add/lsl in retail)
struct Slot218 { char pad[0xc]; unsigned key; void* m10; char p[4]; char m18[0x218 - 0x18]; };

struct O55D { char pad[0xe04]; Slot218* slots; unsigned n; };

extern "C" void* FUN_0055dcc8(O55D* o, unsigned key) {
    if (!key) return 0;
    unsigned i = (o->n - 1) & key;
    if (o->slots[i].key == key) return o->slots[i].m10;
    return 0;
}

struct O559i : VX { char pad[0x48 - 4]; int m48; int m4c; u8 m50; u8 m51; char p[2]; V3i m54; float m60; };

static inline void Cp(V3i* d, const V3i* s) { d->x = s->x; d->y = s->y; d->z = s->z; }

extern "C" void FUN_00559af0(O559i* o, int a, const V3i* v) {
    Cp(&o->m54, v);
    o->m60 = 0.0f; o->m48 = a; o->m4c = 0; o->m51 = 1; o->m50 = 0;
    o->v10();
}

extern "C" void FUN_0055c840(O55Ci* o, const V3i* b, float f, int i) {
    o->mc.x = o->m0.x; o->mc.y = o->m0.y; o->mc.z = o->m0.z;
    o->m18.x = b->x; o->m18.y = b->y; o->m18.z = b->z;
    o->m24 = 0.0f; o->m28 = f; o->m2c = i;
}

extern "C" V3i DAT_007714cc;

extern "C" void FUN_00559b38(O559i* o, int a) {
    Cp(&o->m54, &DAT_007714cc);
    o->m60 = 0.0f; o->m48 = a; o->m4c = 0; o->m51 = 1; o->m50 = 0;
    o->v10();
}

extern "C" V3i DAT_007714dc;

// Same code as FUN_00559b38 with the start vector from 0x7714DC (family_apply 2026-12-07).
extern "C" void FUN_00559aa0(O559i* o, int a) {
    Cp(&o->m54, &DAT_007714dc);
    o->m60 = 0.0f; o->m48 = a; o->m4c = 0; o->m51 = 1; o->m50 = 0;
    o->v10();
}

// 0x440: id count kept in the first table (m78); later ids index m80 (0x54-byte entries)
struct E54 { int w[0x54 / 4]; };

struct O58FE { char p[0x78]; E54* m78; char q[4]; E54* m80; char r[0x350 - 0x84]; int m350; char s[0x3a4 - 0x354]; int m3a4; };

extern "C" int FUN_0058fe18(O58FE* o, unsigned id) {
    if (id == 0xffffffffu) return -1;
    if (id == 0) return o->m350;
    if (id == 1) return o->m3a4;
    if (id < 0x440) return o->m78[id].w[0];
    return o->m80[id - 0x440].w[0];
}

struct Ids3 { u8 id[4]; };

extern "C" const Ids3 DAT_005e31a0;

extern "C" int FUN_0058a318(void*, int);

struct O593A { char p[0x3bd4]; void* m3bd4; };

extern "C" int FUN_005937ac(O593A* o) {
    Ids3 t = DAT_005e31a0;
    for (unsigned i = 0; i < 3; i++) {
        void* h = o->m3bd4;
        if (FUN_0058a318(h, t.id[i])) return t.id[i];
    }
    return -1;
}

struct O594C { char p[0x7b0]; int a[14]; char q[0x7f0 - 0x7e8]; int m7f0; int m7f4; char r[0x800 - 0x7f8]; int b[14]; };

extern "C" bool FUN_00594c20(O594C* o) {
    if (o->m7f4 == o->m7f0) return false;
    for (int i = 0; i < 14; i++) {
        if (o->a[i] == 0) continue;
        if (o->a[i] == o->b[i]) return false;
    }
    return true;
}

struct C397 { char pad[0x38]; int m38; char p[0xc]; u8 m48; };

struct O397 { char pad[0x81ac]; C397* a[10]; };

extern "C" void FUN_00397f48(O397* o, int key) {
    if (!key) return;
    for (unsigned i = 0; i < 10; i++)
        if (o->a[i] && o->a[i]->m38 == key) { C397* c = o->a[i]; c->m48 = 0; return; }
}

struct G6FDE90 { int m0; void* m4; };

extern "C" G6FDE90 DAT_006fde90;

extern "C" void* FUN_003900d8(void*, Heap*);

extern "C" void* FUN_0038f794(void* owner) {
    if (!DAT_006fde90.m4) {
        Heap* h = owner ? FUN_00501e54(owner) : 0;
        if (!h) h = DAT_006fecdc;
        DAT_006fde90.m4 = FUN_003900d8(operator new(0x33ff0, h), h);
    }
    return DAT_006fde90.m4;
}

struct O42E2 { char pad[0x44]; float x, y; };

extern "C" void FUN_0042e238(O42E2* o, float m) {
    if (o->x < -m) o->x = -m;
    if (o->x > m) o->x = m;
    if (o->y < -m) o->y = -m;
    if (o->y > m) o->y = m;
}

struct D451B { char pad[0x5c]; unsigned f[7]; };

struct O451B { int m0, m4; D451B* m8; };

extern "C" bool FUN_00451b20(O451B* o, unsigned m) {
    D451B* d = o->m8;
    if (!(d->f[0] & m) || !(d->f[1] & m) || !(d->f[2] & m) || !(d->f[3] & m) || !(d->f[4] & m) || !(d->f[5] & m)) return false;
    return (d->f[6] & m) != 0;
}

extern "C" char* DAT_006fde94;

extern "C" char* DAT_006fdcac;

static inline bool Idle(signed char v) { return v == 0 || v == -1; }

extern "C" bool FUN_00464d94() {
    bool r = false;
    if (DAT_006fde94 && Idle(DAT_006fde94[0xa0cc])) r = true;
    else if (DAT_006fdcac && Idle(DAT_006fdcac[0xa024])) r = true;
    return r;
}

struct O467 { char pad[0xc]; unsigned n; char p[0x8ec - 0x10]; unsigned m8ec; };

extern "C" int FUN_00465990(O467*, unsigned);

extern "C" int FUN_00467814(O467* o, bool peek) {
    int r = 0;
    for (unsigned i = 0; i < o->n; i++) {
        r = FUN_00465990(o, i);
        if (r) { if (!peek) o->m8ec = i; break; }
    }
    return r;
}

struct O48A { char pad[0x13dc]; u8 m13dc; char p[0x2220 - 0x13dd]; u8 m2220, m2221; char p2[2]; void* m2224;
    char p3[0x7ef0 - 0x2228]; void* m7ef0; };

extern "C" int FUN_00476260(void*);

extern "C" void FUN_00538324(void*, int, int, int, int);

static inline void SetState48A(O48A* o, u8 s) { FUN_00538324(o->m7ef0, s, -1, -1, -1); o->m13dc = s; }

extern "C" void FUN_0048a64c(O48A* o) {
    o->m2220 = FUN_00476260(o->m2224) ? 1 : 2;
    SetState48A(o, 0xf);
}

extern "C" void* DAT_006fd810;

extern "C" void FUN_00405310(void*);

extern "C" void FUN_00489ab8(O48A* o, u8 a, u8 b) {
    FUN_00405310(DAT_006fd810);
    o->m2221 = a;
    o->m2220 = b;
    SetState48A(o, 0x12);
}
