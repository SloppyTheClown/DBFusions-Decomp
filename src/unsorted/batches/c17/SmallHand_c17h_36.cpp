// Game functions matched by hand (batch c17h, 2026-12-19, armcc 5.04).
#include "unsorted/LibraryCallees.h"
typedef unsigned char u8;
typedef unsigned int u32;
extern "C" void* DAT_006fced8;
extern "C" int FUN_00431420(void* a, int b);
extern "C" u32 FUN_00430028(void* a, int b, int c, int d, int e, int f);
extern "C" void FUN_00431064(void* a, int b);
extern "C" void FUN_00458cac(void* g, void* a);
extern "C" void FUN_00456e18(void* g, void* a, int b, int c);
extern "C" void* DAT_006fd740;
extern "C" int FUN_00458b60(void* g);
struct Sub5a8 {
    u8 p[0x6c];
    int f6c;
};
struct Obj5a8 {
    u8 p0[0x14];
    Sub5a8* f14;
    u8 p18[0x44 - 0x18];
    int f44;
};
struct G5a8 {
    u8 p[0x10];
    u32 f10;
};
struct Gced8 {
    u8 p[0x12c8];
    u8 f12c8;
};
extern "C" int FUN_00436688(void* o);
extern "C" void FUN_00466448(G5a8* g, int a, int b, void* o);
extern "C" void FUN_00436804(void* o, int k);

// --- 0x4345A8: try to start something on an object; fix up its state afterwards
extern "C" int FUN_004345a8(Obj5a8* o, int a, int b) {
    int zero = 0;
    int go = 1;
    if (FUN_00436688(o) != 0) {
        if (((Gced8*)DAT_006fced8)->f12c8 == 0) {
            go = 0;
        } else if (FUN_00458b60(DAT_006fced8) != 0) {
            go = 0;
        }
    }
    if (go && FUN_00431420(o, 0) != 0) {
        int r = FUN_00430028(o, a, b, 0, 0, 0);
        if (r != 0) {
            if (o->f14 != 0) {
                G5a8* g = (G5a8*)DAT_006fd740;
                int const& prev = g->f10;
                g->f10 = -1;
                FUN_00466448((G5a8*)DAT_006fd740, o->f44, 1, o);
                if (prev >= 0) {
                    ((G5a8*)DAT_006fd740)->f10 = prev;
                }
                FUN_00431064(o, 1);
                FUN_00436804(o, 0);
                int k = o->f14->f6c;
                if (k != 0 && k != (int)0xf4dbdf21) {
                    FUN_00456e18(DAT_006fced8, o->f14, k, 0);
                }
            }
            FUN_00458cac(DAT_006fced8, o);
            FUN_00431064(o, r);
        }
    }
    return zero;
}
struct O446 {
    char p[0x24];
    void (*f)();
    char q[0x1d5];
    u8 b1fd;
};

// --- 0x446194: run the callback unless the +0x1FD flag is set
extern "C" void FUN_00446194(O446* o) {
    if (!o->b1fd) if (o->f) o->f();
}
struct O461 {
    char p[0x24];
    void (*f)();
    char q[0xc15];
    bool a, b;
};

// --- 0x4618DC: run the callback when both words are 0
extern "C" void FUN_004618dc(O461* o) {
    if (o->a == 0 && o->b == 0) if (o->f) o->f();
}
typedef struct T92 {
    char p0[0xac];
    float base;
    float range;
}
T92;
extern "C" void* DAT_006fbef4;
extern "C" char DAT_00771588;
extern "C" float FUN_0013e85c(void* rng);
typedef struct B92 {
    char p0[8];
    int a, b, c, d;
    char p18[0x1c];
    int e;
    float f, g;
    int h, i, j;
}
B92;
typedef struct X92b {
    char p0[8];
    T92* t;
    char pc[0xe9c - 0xc];
    B92 b;
    char pe8[0x10];
    int ef8;
}
X92b;
typedef struct O92b {
    char p0[0x10];
    X92b* slot[4];
}
O92b;
extern "C" void* FUN_00490f3c(void* g, int a, int idx);
extern "C" void FUN_004ebeac(void* g, B92* b);
inline void PSet_00492e24_1(B92* g, int v) {
    g->a = v;
}

// --- 0x492E24: reset the display block of a slot, start it and pick a random wait time
extern "C" void FUN_00492e24(O92b* o_, int a_, int idx) {
    int a = a_; O92b* o = o_; void* g;
    X92b* x = o->slot[idx];
    g = FUN_00490f3c(DAT_006fbef4, a, idx);
    B92* b = &x->b;
    PSet_00492e24_1(b, 0);
    b->c = 0;
    b->d = 0;
    b->b = 0;
    b->e = 0;
    b->f = 0.0f;
    b->g = 0.0f;
    b->h = 0;
    b->i = 0;
    b->j = 0;
    FUN_004ebeac(g, b);
    x->ef8 = (int)(((FUN_0013e85c(&DAT_00771588)) * 2.0f - 1.0f) * x->t->range + x->t->base);
}
extern "C" void* _ZN9Sub4BDCDCC2EiPKc(void* o, int id, const char* name, int size);
extern int DAT_006dcea8;

// --- 0x4B4FF0: constructor of the battle state "ACT_BTL_CHR_STATE_ATTACK"
extern "C" void* FUN_004b4ff0(void* o) {
    int** r = (int**)_ZN9Sub4BDCDCC2EiPKc(o, 5, "ACT_BTL_CHR_STATE_ATTACK", 0x80);
    *r = &DAT_006dcea8;
    return r;
}
extern int DAT_006dd068;

// --- 0x4BF0EC: constructor of the battle state "ACT_BTL_CHR_STATE_ATTACK_SHOT"
extern "C" void* FUN_004bf0ec(void* o) {
    int** r = (int**)_ZN9Sub4BDCDCC2EiPKc(o, 6, "ACT_BTL_CHR_STATE_ATTACK_SHOT", 0x80);
    *r = &DAT_006dd068;
    return r;
}
template <class T> static inline T Id(T x) {
    return x;
}
template <class T> static inline const T& IdR(const T& x) {
    return x;
}
typedef struct Iface7d8 {
    struct VT7d8* vt;
}
Iface7d8;
typedef struct VT7d8 {
    void* f[22];
    int (*f58)(Iface7d8* self, int arg);
}
VT7d8;
typedef struct Slot7d8 {
    Iface7d8* obj;
    int arg;
    u8 flag;
}
Slot7d8;
typedef struct Src7d8 {
    u8 p0[0x48];
    Slot7d8 s48;
    u8 p54[0x60 - 0x54];
    u8 b60;
}
Src7d8;
typedef struct Ui7d8 {
    u8 p0[1];
}
Ui7d8;
typedef struct Root7d8 {
    u8 p0[0x24];
    Ui7d8* ui;
    u8 p28[0xf60 - 0x28];
    u8 pf60[0x58];
    u8 bfb8;
}
Root7d8;
typedef struct Obj7d8 {
    u8 p0[0x28];
    int state;
}
Obj7d8;
extern "C" void FUN_004ca65c(void* o);
extern "C" int FUN_004e9a14(Src7d8* g);
extern "C" void FUN_004ea3e8(Src7d8* g);
extern "C" void FUN_004850a4(Root7d8* r, int id);
extern "C" void FUN_00487850(Root7d8* r, int a, void* cb, int b);
extern "C" void FUN_004ebf48(Ui7d8* u, int a, int b, void* cb);
extern "C" void FUN_004ed980(Ui7d8* u, int a);
extern "C" void FUN_004ecc2c(Ui7d8* u, int a, int b);
extern "C" void FUN_004c5268(void* p);
extern "C" void FUN_0055a6a8();
extern "C" Src7d8* DAT_006fc118;
extern "C" Root7d8* DAT_006fbeec;

// --- 0x4D47D8: three-state step machine (0 start request, 1 wait for it, 2 finish)
extern "C" void FUN_004d47d8(Obj7d8* o) {
    FUN_004ca65c(o);
    Src7d8* g = DAT_006fc118;
    Root7d8** pr = &DAT_006fbeec;
    int one = 1;
    if (o->state == 0) {
        if (Id(FUN_004e9a14(g)) == 0) {
            o->state = 2;
        } else {
            o->state = one;
            Slot7d8* const& s = &g->s48;
            if (s->obj != 0) {
                FUN_00487850(*pr, 0, (void*)FUN_0055a6a8, one);
                FUN_004ebf48((*pr)->ui, 0xb, 0x14, (void*)FUN_0055a6a8);
                FUN_004ed980((*pr)->ui, one);
                FUN_004ecc2c((*pr)->ui, 0, (int)s->obj);
            }
        }
    } else if (o->state == IdR(1)) {
        Slot7d8* s = &g->s48;
        if (s->obj) {
            if (Id(s->obj->vt->f58(s->obj, s->arg)) == 0) return;
            if (s->flag == 0) {
                s->obj = (Iface7d8*)0;
                s->arg = 0;
            }
            s->flag = 0;
        }
        if (g->b60 == 1) {
            FUN_004c5268((u8*)*pr + 0xf60);
            (*pr)->bfb8 = 0x17;
            FUN_004850a4(*pr, 0x15);
        }
        o->state = 0;
    } else if (o->state == 2) {
        FUN_004ea3e8(g);
        FUN_004850a4(*pr, 0x19);
        o->state = 0;
    }
}
extern "C" void* _ZN9Sub4DE350C2EiPKci(void* o, int id, const char* name, int size);
extern int DAT_006dda40;

// --- 0x4DAE74: constructor of the skill step "StExSkillStepWith"
extern "C" void* FUN_004dae74(void* o) {
    int** r = (int**)_ZN9Sub4DE350C2EiPKci(o, 1, "StExSkillStepWith", 0x80);
    *r = &DAT_006dda40;
    return r;
}
extern int DAT_006ddaa8;
#define AT(T, o, n) (*(T*)((char*)(o) + (n)))

// --- 0x4DD608: constructor of the skill step "StExSkillStepBalance"
extern "C" void* FUN_004dd608(void* o) {
    char* r = (char*)_ZN9Sub4DE350C2EiPKci(o, 2, "StExSkillStepBalance", 0x80);
    AT(int*, r, 0) = &DAT_006ddaa8;
    AT(u8, r, 0x30) = 0;
    AT(u8, r, 0x31) = 0;
    AT(int, r, 0x34) = -1;
    AT(int, r, 0x38) = -1;
    return r;
}
extern int DAT_006ddadc;

// --- 0x4DDCE8: constructor of the skill step "StExSkillStepZyanenba"
extern "C" void* FUN_004ddce8(void* o) {
    int** r = (int**)_ZN9Sub4DE350C2EiPKci(o, 4, "StExSkillStepZyanenba", 0x80);
    *r = &DAT_006ddadc;
    return r;
}
extern int DAT_006ddb44;

// --- 0x4DE9DC: constructor of the skill step "StExSkillStepMistCounter"
extern "C" void* FUN_004de9dc(void* o) {
    int** r = (int**)_ZN9Sub4DE350C2EiPKci(o, 3, "StExSkillStepMistCounter", 0x80);
    *r = &DAT_006ddb44;
    return r;
}
extern int DAT_006ddb78;

// --- 0x4DF014: constructor of the skill step "StExSkillStepModelChange"
extern "C" void* FUN_004df014(void* o) {
    char* r = (char*)_ZN9Sub4DE350C2EiPKci(o, 7, "StExSkillStepModelChange", 0x80);
    AT(int*, r, 0) = &DAT_006ddb78;
    AT(int, r, 0x30) = 0;
    AT(u8, r, 0x34) = 0;
    return r;
}
