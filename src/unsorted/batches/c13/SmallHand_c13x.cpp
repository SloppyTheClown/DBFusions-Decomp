// Small game functions matched by hand (hand batch c13x, overnight hand batches o19-o24, p02-p03 (Sonnet coder agents, reviewed by Opus), 2026-12-10).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x3FCD78: resolve four slot indices to values through a lookup callee; two results are returned
struct Ctx3d78 { u8* base; int q; u8 p8[0x20]; s8 sc28; u8 p29[7]; int tbl[1]; };

extern "C" int FUN_003fa694(Ctx3d78* o, char* buf, int v);

extern "C" int FUN_0013680c(u8* b, char* buf, int q, int sc);

extern "C" void FUN_003fcd78(Ctx3d78* o, int* e, int* outA, int* outB) {
    char buf[0x100];
    int a = 0;
    int b = 0;
    if (e[1] != -1) {
        if (FUN_003fa694(o, buf, o->tbl[e[1]]) != 0) {
            u8* bs = o->base;
            int q = o->q;
            a = FUN_0013680c(bs + 0x34, buf, q, o->sc28);
        }
    }
    if (e[3] != -1) {
        if (FUN_003fa694(o, buf, o->tbl[e[3]]) != 0) {
            u8* bs = o->base;
            int q = o->q;
            FUN_0013680c(bs + 0x34, buf, q, o->sc28);
        }
    }
    if (e[2] != -1) {
        if (FUN_003fa694(o, buf, o->tbl[e[2]]) != 0) {
            u8* bs = o->base;
            int q = o->q;
            FUN_0013680c(bs + 0x44, buf, q, o->sc28);
        }
    }
    if (e[0] != -1) {
        if (FUN_003fa694(o, buf, o->tbl[e[0]]) != 0) {
            u8* bs = o->base;
            int q = o->q;
            b = FUN_0013680c(bs + 0x44, buf, q, o->sc28);
        }
    }
    *outA = a;
    *outB = b;
}

// --- 0x4636F8 ---

struct Glob6ccc { u8 p0[0x2a]; u8 b2a; u8 p2b[0x33fcc - 0x2b]; int f33fcc; };

extern "C" Glob6ccc* DAT_006fde94;

// --- 0x4636F8: per-frame update of a timed entry; re-arm the countdown or push the progress to the manager
struct Obj36f8 { int kind; u32 f4; u32 f8; u32 fc; u8 b10; u8 b11; u8 b12; u8 b13; };

extern "C" int DAT_006fed9c;

extern "C" void FUN_00354824(int h, int a, int b);

extern "C" void FUN_0035d1d0(int h, u32 a, u32 b, int c);

extern "C" void FUN_004636f8(Obj36f8* o) {
    if (o->kind == 0) return;
    if (o->b11 != 0) return;
    if (DAT_006fde94 == 0 || DAT_006fde94->b2a == 0) return;
    if (o->b10 != 0) {
        FUN_00354824(DAT_006fde94->f33fcc, 1, 0);
        o->b10 = 0;
    }
    if (o->kind == 1) {
        u32 d = 60 / DAT_006fed9c;
        if (o->fc >= d) {
            o->fc = o->fc - d;
        }
    } else if (o->kind == 3) {
        if (o->f4 >= o->f8) {
            o->b12 = 1;
        }
    } else if (o->kind == 4) {
        if (o->f4 >= o->f8 && o->b13 != 0) {
            o->b12 = 1;
        }
    }
    if (o->fc == 0) {
        if (DAT_006fde94 == 0 || DAT_006fde94->b2a == 0) return;
        FUN_00354824(DAT_006fde94->f33fcc, 0, 0);
        return;
    }
    FUN_0035d1d0(DAT_006fde94->f33fcc, o->f4, o->f8, 1);
}

// --- 0x466448: select the entry with a matching key if the slot checks allow it
struct Ent6448 { int key; u8 pad[0x208]; };

struct Obj6448 { u8 p0[8]; Ent6448* ent; u32 count; int sel; u8 p14[0x2b]; u8 b3f; u8 p40[8]; int f48; };

struct Sub6448 { u8 p[0x44]; int f44; };

struct Arg6448 { u8 p[0x14]; Sub6448* s; };

extern "C" u8* DAT_006fcdf4;

extern "C" int FUN_00136c2c(u8* r, int a, int i);

extern "C" void FUN_0046ca3c(u8* r, int v, int i);

extern "C" int FUN_00466448(Obj6448* o, int key, int flag, Arg6448* a) {
    if (o->ent == 0) return 0;
    if (flag == 0 && o->sel >= 0) return 0;
    for (u32 i = 0; i < o->count; i++) {
        if (o->ent[i].key == key) {
            if (FUN_00136c2c(DAT_006fcdf4, 1, i) == 0 && FUN_00136c2c(DAT_006fcdf4, 0, i) == 0) {
                if (a != 0) {
                    FUN_0046ca3c(DAT_006fcdf4, a->s->f44, i);
                }
                if (o->f48 != 0) {
                    u8* t = *(u8**)(DAT_006fcdf4 + 0x4988);
                    *(int*)(t + 0x310c) = i;
                    return 0;
                }
                o->sel = i;
                o->b3f = 0;
                return 1;
            }
            if (FUN_00136c2c(DAT_006fcdf4, 1, i) != 0) {
                if (FUN_00136c2c(DAT_006fcdf4, 0, i) == 0) {
                    o->sel = i;
                    return 1;
                }
            }
            return 0;
        }
    }
    return 0;
}

// --- 0x4A17FC: scene transition: pick the next state from the pending request
struct Sc47fc { u8 p0[8]; u8* p8; u8 pc[0x1c]; u8* p28; };

extern "C" u8* DAT_006fdc24;

extern "C" u8* DAT_006fbeec;

extern "C" int FUN_003cfd10(void* p);

extern "C" void FUN_003cfc9c(void* p, int a, int b);

extern "C" int FUN_00481e6c(void* o, int k);

extern "C" void FUN_004ade2c(void* o, int k);

extern "C" void FUN_0049ebc0(Sc47fc* s, int r, int k);

extern "C" void FUN_004c7738(void* o);

extern "C" int FUN_004c732c(int v);

extern "C" void FUN_004a7e74(Sc47fc* s, int k);

extern "C" int FUN_00484ef8(void* o);

extern "C" void FUN_0048a118(void* o, void* p);

extern "C" void FUN_004a17fc(Sc47fc* s) {
    u8* g = DAT_006fdc24;
    if (g[0x10] != 0) {
        if (FUN_003cfd10(g + 0x7538) != 0) {
            g = DAT_006fdc24;
            g[0x10] = 0;
        }
    }
    int r = FUN_00481e6c(DAT_006fbeec, 0);
    if (r != 0) {
        FUN_004ade2c(s->p8, 2);
        FUN_0049ebc0(s, r, 1);
        FUN_004c7738(s->p8 + 0x32a8);
        FUN_003cfc9c(DAT_006fdc24 + 0x7538, 1, 1);
        u8* q = s->p28;
        if (*(int*)(q + 0x108) == 2) {
            FUN_004a7e74(s, 0x18);
            return;
        }
        int v = *(int*)(q + 0xc4);
        if (v != 0 && FUN_004c732c(v) != 0) {
            FUN_004a7e74(s, 0x17);
        }
        return;
    }
    if (FUN_00484ef8(DAT_006fbeec) == 0) return;
    FUN_0048a118(DAT_006fbeec, s->p8);
    FUN_003cfc9c(DAT_006fdc24 + 0x7538, 1, 0);
    FUN_004a7e74(s, 0x16);
}

// --- 0x542354: clear the pending flag of two slot objects and refresh their values
struct X2354 { u8 b0; u8 p1[0xdf]; float f0e0; };

struct O2354 { u8 p0[0xb0]; int i0b0; int f0b4; int f0b8; X2354* s[1]; u8 p0c0[0x171 - 0xc0]; u8 b171; };

struct R2354 { u8 p0[0x238]; int i238; int f23c; int f240; X2354* s2[1]; u8 p248[0x2bc - 0x248]; u8 b2bc; };

extern "C" void FUN_00513cb4(X2354* x);

extern "C" void FUN_005138b4(X2354* x, float f);

extern "C" void FUN_005128ec(X2354* x);

extern "C" void FUN_00542354(void* ov) {
    O2354* o = (O2354*)ov;
    R2354* r = (R2354*)ov;
    if (o->i0b0 != -1 && o->s[o->i0b0] != 0) {
        o->b171 &= ~4;
        if (o->f0b8 != 0) {
            o->f0b8 = 0;
            FUN_00513cb4(o->s[o->i0b0]);
            FUN_005138b4(o->s[o->i0b0], 0.0f);
            FUN_005128ec(o->s[o->i0b0]);
        }
        X2354* x = o->s[o->i0b0];
        if (!(x->b0 & 4)) {
            FUN_005138b4(x, x->f0e0);
        }
    }
    if (r->i238 != -1 && r->s2[r->i238] != 0) {
        r->b2bc &= ~4;
        if (r->f240 != 0) {
            r->f240 = 0;
            FUN_00513cb4(r->s2[r->i238]);
            FUN_005138b4(r->s2[r->i238], 0.0f);
            FUN_005128ec(r->s2[r->i238]);
        }
        X2354* x = r->s2[r->i238];
        if (!(x->b0 & 4)) {
            FUN_005138b4(x, x->f0e0);
        }
    }
}

// --- 0x4C800C: release the six slots of a pending-handle object and reset its counters
struct Slot800c { u8 p0[4]; u8 body[0x14c]; int h; u8 p150[0xc]; };

struct Obj800c { u8 p0[4]; u8 f4; u8 p5[0xb]; Slot800c s0; Slot800c s1; Slot800c s2; int f430; Slot800c s3; Slot800c s4; Slot800c s5; int f854; };

struct Gm800c { u8 p0[0x50c]; int f50c; };

extern "C" Gm800c* DAT_006fd868;

extern "C" int DAT_006fc0f0;

extern "C" void FUN_00559480(int a, int h);

extern "C" void FUN_0056a008(void* p);

extern "C" void FUN_004c800c(Obj800c* o) {
    if (o->f4 == 1) {
        o->f4 = 0;
        int z = 0;
        Gm800c** pg = &DAT_006fd868;
        Slot800c* s = &o->s0;
        if (s->h != 0) {
            FUN_00559480((*pg)->f50c, o->s0.h);
            s->h = z;
            FUN_0056a008(s->body);
        }
        s = &o->s1;
        if (o->s1.h != 0) {
            FUN_00559480((*pg)->f50c, o->s1.h);
            s->h = z;
            FUN_0056a008(s->body);
        }
        s = &o->s2;
        if (o->s2.h != 0) {
            FUN_00559480((*pg)->f50c, o->s2.h);
            s->h = z;
            FUN_0056a008(s->body);
        }
        s = &o->s3;
        if (o->s3.h != 0) {
            FUN_00559480((*pg)->f50c, o->s3.h);
            s->h = z;
            FUN_0056a008(s->body);
        }
        s = &o->s4;
        if (o->s4.h != 0) {
            FUN_00559480((*pg)->f50c, o->s4.h);
            s->h = z;
            FUN_0056a008(s->body);
        }
        s = &o->s5;
        if (o->s5.h != 0) {
            FUN_00559480((*pg)->f50c, o->s5.h);
            s->h = z;
            FUN_0056a008(s->body);
        }
        int* ctr = &DAT_006fc0f0;
        if (*ctr != 0) *ctr = *ctr - 1;
        o->f430 = z;
        o->f854 = z;
    }
}

// --- 0x4ACC50: if the global manager exists, forward it with its embedded sub-object (+4)
struct Mg4c50 { u8 p0[4]; };

struct Gl4c50 { int p0; Mg4c50* m4; };

extern "C" Gl4c50 DAT_006fbf00;

extern "C" void FUN_004ac868(Mg4c50* m, void* sub);

extern "C" void FUN_004acc50() {
    Mg4c50* m = DAT_006fbf00.m4;
    if (m) FUN_004ac868(m, (u8*)m + 4);
}

// --- 0x4F5EA0: set mode on a widget, reset its state flags, return a looked-up handle
struct VObj5ea0; struct VT5ea0 { void (*f[5])(VObj5ea0*); }; struct VObj5ea0 { VT5ea0* vt; };

struct Sub5ea0 { u8 p0[0x20]; VObj5ea0* m20; };

struct Obj5ea0 { VT5ea0* vt; u8 p4[0x58]; u32 m5c; u8 p60[8]; VObj5ea0* m68; u8 p6c[4]; int m70; u8 p74[0x10]; char s84[0x1f]; u8 ba3; Sub5ea0 a4; };

extern "C" void FUN_0037100c(VObj5ea0* p);

extern "C" void FUN_00516894(Sub5ea0* p);

extern "C" void* FUN_001125d4(void* g, const char* name, int a);

extern "C" void FUN_00145e24(char* dst, const char* src, int n);

extern "C" void* DAT_006fd850;

extern "C" void* FUN_004f5ea0(Obj5ea0* o, const char* name, int a2, u32 a3, int mode) {
    int z = 0;
    void* h;
    if (o->m70 != mode) {
        if (o->m68 != 0) {
            FUN_0037100c(o->m68);
            if (o->m68 != 0) {
                o->m68->vt->f[1](o->m68);
            }
            o->m68 = 0;
        }
        o->m5c = o->m5c & ~0x10000000;
    }
    o->m70 = mode;
    o->vt->f[4]((VObj5ea0*)o);
    Sub5ea0* sb = &o->a4;
    FUN_00516894(sb);
    if (sb->m20 != 0) {
        sb->m20->vt->f[4](sb->m20);
    }
    if (name == 0) {
        h = 0;
        o->s84[0] = (char)z;
    } else {
        h = FUN_001125d4(DAT_006fd850, name, a2);
        FUN_00145e24(o->s84, name, 0x1f);
        o->ba3 = (u8)z;
    }
    u32 f = o->m5c;
    if ((f & 0xf) == 0 || (f & 0xf) == 9) {
        f = (f & ~0xf) | 1;
        o->m5c = f;
    }
    f &= ~0x20000000;
    o->m5c = f;
    if (f & 0x10000000) {
        f = (f & ~0xf) | 0x20000002;
        o->m5c = f;
    }
    if (mode == 6 || mode == 7 || mode == 5) {
        f = (f & ~0x2000000f) | 2;
        a3 = 1;
        o->m5c = f;
    }
    f = (f & ~0x10000000) | (a3 << 28);
    f &= ~0x40000000;
    o->m5c = f;
    return h;
}
