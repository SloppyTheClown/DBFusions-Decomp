// Small game functions matched by hand (hand batch 7, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "game/character_limit.h"
#include "unsorted/LibraryCallees.h"
#include "unsorted/Obj373194.h"
typedef unsigned char u8;

// object deleted through its virtual (deleting) destructor, vtable slot 1
struct Deletable { virtual ~Deletable(); };

// 0x28: vtable slot 10 of the owner; 0x4494: owned child
struct O4DC { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    char p[0x30 - 4]; u8 m30; char p1[3]; int m34; char p2[0x4494 - 0x38]; Deletable* m4494; };

extern "C" void FUN_0037100c(Deletable*);

extern "C" void FUN_004dc3c0(O4DC* o) {
    o->m30 = 0;
    o->m34 = 0;
    o->v28();
    if (o->m4494) {
        FUN_0037100c(o->m4494);
        delete o->m4494;
        o->m4494 = 0;
    }
}

extern "C" void* FUN_00467b04(void*, int);

extern "C" int FUN_00136c2c(void*, int, void*);

extern "C" void* DAT_006fd740;
extern "C" void* DAT_006fcdf4;

extern "C" bool FUN_004f4800(void* self, int unused, int b) {
    void* a = DAT_006fd740;
    void* t = DAT_006fcdf4;
    if (!a) return false;
    void* r = FUN_00467b04(a, b);
    if (!FUN_00136c2c(t, 1, r)) return false;
    return FUN_00136c2c(t, 0, r) != 0;
}

struct R50D8 { char p[0x1c]; int m1c; };

struct O50D { char p[8]; R50D8* m8; int mc; char p1[0x20 - 0x10]; int m20; char p2[0x7d - 0x24]; u8 m7d;
    char p3[2]; int m80; char p4[0x98 - 0x84]; int m98; };

extern "C" int DAT_006fed94;

extern "C" void FUN_00509cb4(int, int, int, int);

extern "C" void FUN_0050da90(O50D* o) {
    if (!o->m98) return;
    int g = DAT_006fed94;
    if (o->m7d && o->m80 != g) {
        FUN_00509cb4(o->m20, 0, o->mc, o->m8->m1c);
        o->m80 = g;
        o->m7d = 0;
    }
}

extern "C" void* memset(void*, int, unsigned int);

struct E541 { u8 m0[0x54]; unsigned key[4]; u8 m64; u8 pad[3]; };

struct O541 { char p[0x14]; Heap* heap; char p1[0x764 - 0x18]; E541* a[13]; E541* b[1]; };

struct Key541 { unsigned w[4]; };

extern "C" void FUN_005413b4(O541* o, int i, const Key541* key) {
    if (o->a[i] == 0) {
        void* m = operator new(sizeof(E541), o->heap);
        o->a[i] = (E541*)m;
        memset(m, 0, sizeof(E541));
    }
    *(Key541*)o->a[i]->key = *key;
    o->a[i]->m64 |= 2;
}

extern "C" void FUN_00177ff8(void*, const void*, int);

extern "C" void FUN_00541408(O541* o, int i, const void* src) {
    if (o->b[i] == 0) {
        void* m = operator new(sizeof(E541), o->heap);
        o->b[i] = (E541*)m;
        memset(m, 0, sizeof(E541));
    }
    FUN_00177ff8(o->b[i], src, 0x54);
    o->b[i]->m64 |= 1;
}

struct E541b { u8 m0[0x54]; unsigned key[4]; u8 m64; u8 pad[3]; };

struct O541b { char p[0x14]; Heap* heap; char p1[0x764 - 0x18]; E541b* a[1]; };

extern "C" void FUN_0054145c(O541b* o, int i, const void* src) {
    if (o->a[i] == 0) {
        void* m = operator new(sizeof(E541b), o->heap);
        o->a[i] = (E541b*)m;
        memset(m, 0, sizeof(E541b));
    }
    FUN_00177ff8(o->a[i], src, 0x54);
    o->a[i]->m64 |= 1;
}

extern "C" float sqrtf(float);

extern "C" bool FUN_0055bf18(float* v) {
    float x = v[0], y = v[1], z = v[2];
    float l = x * x + y * y + z * z;
    if (l == 0.0f) return false;
    float inv = 1.0f / sqrtf(l);
    v[0] = x * inv;
    v[1] = y * inv;
    v[2] = z * inv;
    return true;
}

struct N56B;

struct L56B { int m0; N56B* head; };

struct N56B { L56B* owner; int m4; N56B* next; };

extern "C" void FUN_0056b9cc(N56B* n) {
    L56B* l = n->owner;
    if (!l) return;
    if (l->head == n) {
        l->head = n->next;
    } else {
        N56B* p = l->head;
        while (p->next != n) p = p->next;
        p->next = n->next;
    }
    n->next = 0;
    n->owner = 0;
}

typedef unsigned short u16;

struct O588 { char p[0xac]; u16 hac[10]; char p1[0xc1 - 0xc0]; u8 nc1; };

extern "C" int FUN_00590bfc(u16*);

extern "C" bool FUN_005883c0(O588* o, int v) {
    for (unsigned i = 0; i < o->nc1; i++)
        if (FUN_00590bfc(&o->hac[i]) == v) return true;
    return false;
}

// 0xFE: id tested; 0x4714: sub-object of the 0x6FD7E8 global; 0xD6D: id passed on (retail)
struct O5917 { int m0; int m4; };

extern "C" char* DAT_006fd7e8;

extern "C" void* DAT_006fcdf4;

extern "C" int FUN_0017fe60(void*);

extern "C" bool FUN_0047061c(void*, int);

extern "C" bool FUN_0059177c(O5917* o) {
    if (o->m4 != 0xfe) return false;
    if (DAT_006fd7e8 && !FUN_0017fe60(DAT_006fd7e8 + 0x4714)) return true;
    return FUN_0047061c(DAT_006fcdf4, 0xd6d);
}

struct T8 { int a, b; };

struct T64 { long long v; };

struct O598 { int m0; void* m4; };

extern "C" int FUN_0034240c(void*, void*);

extern "C" int FUN_00576b48(T8*, void*);

extern "C" T64 FUN_00598718(const T8*);

// 0x14: expected length (retail)
extern "C" bool FUN_00598a4c(O598* o, T64* out) {
    char buf[0x18];
    if (FUN_0034240c(o->m4, buf) != 0x14) return false;
    T8 t;
    if (!FUN_00576b48(&t, buf)) return false;
    *out = FUN_00598718(&t);
    return true;
}

struct E598 { char p[0x21c]; u8 m21c; char p1[0x228 - 0x21d]; };

struct O598b { int m0; u8 m4; char p[0x14 - 5]; E598* e; int n18; int i1c; int m20, m24; };

static inline E598* Current(O598b* o) {
    if (!o->m4) return 0;
    if (o->m24 > o->m20) return 0;
    if (o->i1c >= o->n18) return 0;
    return &o->e[o->i1c];
}

extern "C" bool FUN_00598f88(O598b* o) {
    E598* e = Current(o);
    return e && e->m21c;
}

extern "C" bool FUN_00598fdc(O598b* o) {
    E598* e = Current(o);
    return e && !e->m21c;
}

// 16 slots of 0x6C bytes from +0x24
struct P3813 { char p[0x214]; u8 f; };

struct E380 { char p[0xc]; void* mc; P3813* m10; char p1[0x58 - 0x14]; int m58; char p2[0x6c - 0x5c]; };

struct O380 { char p[0x24]; E380 e[16]; };

extern "C" int FUN_00380b00(O380* o, int id) {
    for (unsigned i = 0; i < 16; i++) {
        E380* e = &o->e[i];
        int v = e->mc ? e->m58 : -1;
        if (id == v) return i;
    }
    return -1;
}

// 400 records of 0xD4 bytes, two lists picked by the +0x1D flag of the source
struct Rec384 { char p[0xd4]; };

struct Src384 { char p[0x1d]; u8 m1d; };

struct O3843 { int n; Rec384 a[400]; int n2; Rec384 b[1]; };

extern "C" void FUN_003843f8(O3843* o, const Src384* s) {
    if (s->m1d) FUN_00177ff8(&o->a[o->n++], s, sizeof(Rec384));
    else FUN_00177ff8(&o->b[o->n2++], s, sizeof(Rec384));
}

// global with 9 slots of 0x18 bytes at +0x430, current slot index at +0x508
struct X868 { char p[0x10]; unsigned m10; };

struct E868 { X868* x; char p[0x14]; };

struct G868 { char p[0x430]; E868 e[9]; int m508; };

extern "C" G868* DAT_006fd868;

struct C38b { char p[0x8a]; u8 m8a; };

struct D38b { char p[0x51]; u8 m51; };

struct O38b6 { char p[0x18]; void* m18; char p1[0x88 - 0x1c]; X868* m88; u8 m8c; char p2[3]; C38b* m90; };

extern "C" C38b* FUN_00158e28(void*, unsigned);

extern "C" D38b* FUN_00501ee8(X868*);

// 0x72C48C23: name hash (retail)
extern "C" void FUN_0038b6dc(O38b6* o) {
    G868* g = DAT_006fd868;
    o->m88 = g->e[g->m508].x;
    o->m90 = FUN_00158e28(o->m18, 0x72c48c23);
    if (FUN_00501ee8(o->m88)->m51 == 1 && !o->m90->m8a) o->m8c = 1;
}

extern "C" void* DAT_006fbd34;

extern "C" void* DAT_006fced8;

extern "C" void FUN_0049907c(void*);

extern "C" void FUN_00457804(void*, int);

extern "C" void FUN_003f2948(void*, int, int);

extern "C" void FUN_003a2710(void* o) {
    if (DAT_006fbd34) FUN_0049907c(DAT_006fbd34);
    if (DAT_006fced8) FUN_00457804(DAT_006fced8, 0);
    FUN_003f2948(o, -1, 1);
}

struct V39 { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(int); };

struct Q39 { char p[8]; V39* m8; };

extern "C" void FUN_00118f38(V39*);

// two panels, the one not selected is refreshed; +8 state = sel * 3 + 2
struct O3acc { Q39* a[2]; u8 m8, m9; };

extern "C" void FUN_003acc2c(O3acc* o, Q39* a, Q39* b, int sel, u8 f) {
    o->a[0] = a;
    o->a[1] = b;
    o->m9 = f;
    int k = sel == 0 ? 1 : 0;
    FUN_00118f38(o->a[k]->m8);
    o->a[k]->m8->v38(0);
    o->m8 = sel * 3 + 2;
}

struct B387 { char p[8]; SceneNode* m8; };

struct O387 { int m0; B387* m4; };

extern "C" void FUN_001257f4(V39*, int, int);

extern "C" void FUN_003bede8(O387* o, int g, int v) {
    V39* n = (V39*)FUN_0013cc5c(FindSceneNode(o->m4->m8, 0x09382619), 0x99741481, g);
    if (n) {
        n->v38(v);
        FUN_001257f4(n, 0, 0);
    }
}

// +0x9C: Obj373194 member; +0x447C: byte inside it tested before the reset (retail)
struct O3cb { char p[0x94]; u8 m94; char p1[7]; char obj[0x447c - 0x9c]; u8 m447c; };

extern "C" void FUN_003f4580(O3cb*);

extern "C" void FUN_003f2b68(O3cb*, unsigned, int, void*);

extern "C" char DAT_006fe098[];

extern "C" void FUN_003cb360(O3cb* o) {
    FUN_003f4580(o);
    if (o->m94 != 0) {
        if (o->m94 == 1) {
            o->m94 = 0;
            if (!o->m447c) {
                ((Obj373194*)o->obj)->Reset();
                FUN_003f2b68(o, 0xc300c9f2, 1, DAT_006fe098);  // event hash (retail)
            }
        }
    }
}

struct C3cd { char p[0x1c]; u8 m1c; };

struct O3cd { char p[0x24]; C3cd* m24; };

extern "C" void FUN_003c0190(O3cd*);

extern "C" void* FUN_003f2f10(O3cd*, unsigned);

extern "C" void FUN_003ea800(void*, const void*, int, int);

extern "C" const char DAT_005e3524[];

extern "C" const char DAT_005e3534[];

extern "C" void FUN_003cd880(O3cd* o) {
    FUN_003c0190(o);
    void* r = FUN_003f2f10(o, 0x1ed91fca);  // child hash (retail)
    if (!r) return;
    if (o->m24->m1c) FUN_003ea800(r, DAT_005e3524, 4, 0);
    else FUN_003ea800(r, DAT_005e3534, 4, 0);
}

extern "C" char DAT_006fe0a0[];

extern "C" void FUN_003d0ef0(O3cb* o) {
    FUN_003f4580(o);
    if (o->m94 != 0) {
        if (o->m94 == 1) {
            o->m94 = 0;
            if (!o->m447c) {
                ((Obj373194*)o->obj)->Reset();
                FUN_003f2b68(o, 0x900fd989, 1, DAT_006fe0a0);  // event hash (retail)
            }
        }
    }
}

extern "C" SceneNode* FUN_0013c9dc(SceneNode*, unsigned);

struct Ui3d { char p[8]; SceneNode* root; };

struct O3d { int m0; Ui3d* m4; };

// 0x1E2DFABC / 0xA4FA8149: the two 4-entry button groups; 0x16DD9CE5: per-entry flag node (retail)
extern "C" void FUN_003eaba4(SceneNode*, int, int, int, int);

extern "C" void FUN_003d17d4(O3d* o, unsigned sel) {
    SceneNode* g = FindSceneNode(o->m4->root, 0x1e2dfabc);
    for (unsigned i = 0; i < 4; i++)
        FUN_003eaba4(FUN_0013c9dc(g, i), 0, i == sel, 0, 0);
}

struct O4FE { char p[0xec]; Deletable* mec; char p1[0xf8 - 0xf0]; void* mf8; };

extern "C" int FUN_00501f90(void*);

extern "C" void* FUN_00501eac(void*);

extern "C" void FUN_004f5fec(void*, void*);

extern "C" int FUN_004fe5e8(O4FE* o) {
    FUN_00501f90(o);
    if (o->mec) {
        delete o->mec;
        o->mec = 0;
    }
    if (o->mf8) FUN_004f5fec(FUN_00501eac(o), o->mf8);
    return 0;
}

struct O500 { char p[0xec]; Deletable* mec; char p1[0xf4 - 0xf0]; void* mf4; };

extern "C" int FUN_00500748(O500* o) {
    FUN_00501f90(o);
    if (o->mec) {
        delete o->mec;
        o->mec = 0;
    }
    if (o->mf4) FUN_004f5fec(FUN_00501eac(o), o->mf4);
    return 0;
}

struct O5129 { unsigned m0; char p[4]; int m8; char p1[0x18 - 0xc]; char m18[0xc0]; void* md8;
    char p2[0xfc - 0xdc]; int mfc; };

extern "C" void FUN_005126c0(O5129*, int);

extern "C" void FUN_00512920(O5129* o) {
    o->m0 &= ~0x400;
    o->mfc = -1;
    FUN_005126c0(o, 0);
    memset(o->m18, 0, 0xc0);
    memset(o->md8, 0, o->m8 * 0x88);
    o->m0 &= ~0x200;
}

struct O5426 { char p[0x1f0]; void *m1f0, *m1f4; char p1[0x244 - 0x1f8]; void* a[14]; };

extern "C" void FUN_0056986c(void* p);

extern "C" void FUN_005138f8(void*);

extern "C" void FUN_00542680(O5426* o) {
    void* p;
    if ((p = o->m1f0) != 0 || (p = o->m1f4) != 0) FUN_0056986c(p);
    for (int i = 0; i < sizeof(o->a) / sizeof(o->a[0]); i++) {
        if (o->a[i]) {
            FUN_005138f8(o->a[i]);
            operator delete(o->a[i]);
            o->a[i] = 0;
        }
    }
}

struct C3818 { char p[0x2fc]; void* m2fc; };

struct O3818 { char p[0x14]; C3818* m14; };

extern "C" int FUN_0058eee0(C3818*, int);

extern "C" void FUN_00381f74(O3818* o, int* a, int mode) {
    int want = 1;
    if (mode == 2) want = 0;
    for (unsigned i = 0; i < CHARACTER_LIMIT; i++)
        if (a[i] != -1 && FUN_0058eee0(o->m14, a[i]) != want) a[i] = -1;
}

struct V384c { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(int); };

struct C384c { char p[0x64]; int m64; };

struct O384c { C384c* a[6]; void** m18; };

extern "C" V384c* FUN_00541d00(C384c*, void*, int);

extern "C" V384c* FUN_00384c3c(O384c* o, int i, int j, int x, int flag) {
    V384c* r = FUN_00541d00(o->a[i], o->m18[j], o->a[i]->m64);
    if (!r) return 0;
    if (flag) r->v38(x);
    return r;
}

struct R3b3 { char p[8]; void* m8; };

extern "C" char* DAT_006fd854;

extern "C" R3b3* FUN_0012abf0(void*, unsigned, int);

extern "C" int FUN_0056aa24(void*, int, int);

extern "C" bool FUN_003b3ffc(void* unused, int x) {
    char* t = DAT_006fd854;
    R3b3* r = FUN_0012abf0(t + 0x578, 0x0ff13a0b, 0);
    return (u8)FUN_0056aa24(r->m8, 1, x) != 0;
}

// +0x36C / +0x380: parallel per-entry tables, +0x39C: entry count (retail)
struct O3c6 { char p[0x36c]; int a36c[5]; int a380[7]; unsigned n39c;
    void Do(unsigned i); };
extern "C" void FUN_003a236c(O3c6*, unsigned, int, int, int, int);
// The per-entry call is an inlined member: with it the index is copied into r1 first
// and the address is formed from that copy, as retail does.
inline void O3c6::Do(unsigned i) { FUN_003a236c(this, i, a36c[i], 2, a380[i], 0); }

extern "C" void FUN_003c64e4(O3c6* o) {
    for (unsigned i = 0; i < o->n39c; i++) o->Do(i);
}
