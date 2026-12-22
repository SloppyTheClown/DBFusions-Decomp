// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
struct R {
    int w[4];
};
struct Bk {
    int a, b, c, d, e, f, g;
};
struct Sl {
    char p[0x10];
    int id;
    int q;
    float f;
    char r[8];
    int t[3];
    char s[0x10];
    char tail[0x14];
};
struct Lt {
    Sl e[8];
    Sl* At(int i) {
        return e + i;
    }
    Sl* Ax(int i) {
        int k = i * 0x15;
        Lt* t = this;
        return (Sl*)((int*)t + k);
    }
    Sl* Aw(int i) {
        return (Sl*)((int*)this + i * 0x15);
    }
};
struct O {
    char p[0xa8];
    Lt s;
};
struct D {
    char p[0x24];
    int id;
    char q[0x44-0x28];
    Bk b;
};
struct P {
    char p[0xd7];
    u8 n;
};
struct Q {
    int a, v;
};
struct T {
    char p[7];
    u8 on;
};
struct W {
    int a;
    void* m;
};
extern void* DAT_006fceb8;
extern W* DAT_006fd720;
extern "C" R* FUN_00463f74(void*, int);
extern "C" void* FUN_00422ef0();
extern "C" P* FUN_00590a70(void*, int, int);
extern "C" u8 LoadByte_d7(P*);
extern "C" int FUN_005892b0(P*, u32, Q**, int*);
extern "C" T* FUN_0058f6ac(void*, int);

// --- 0x46BC24: sets up slot i of an object from its data record (id, scale, three model parts, colour block); __softfp function with separate stack arguments
extern "C" __softfp bool FUN_0046bc24(O* o, int i, D* d, int id, int rk, float rf, int al) {
    bool on = false;
    int n = d->id;
    if (id != -1) n = id;
    R* w = FUN_00463f74(DAT_006fceb8, n);
    Lt& l = o->s;
    int k = i * 0x15;
    Sl* s = (Sl*)((int*)&l + k);
    if (rk == -1) s->id = w->w[0];
    else s->id = rk;
    s->f = rf;
    if (al) {
        P* p = FUN_00590a70(FUN_00422ef0(), s->id, -1);
        if (p) for (u32 j = 0; j < LoadByte_d7(p); j++) {
            Q* q = 0;
            int z = 0;
            if (FUN_005892b0(p, j, &q, &z) && q) s->t[j] = q->v;
        }
    }
    else if (w) {
        s->t[0] = w->w[1];
        s->t[1] = w->w[2];
        s->t[2] = w->w[3];
    }
    T* t = FUN_0058f6ac(DAT_006fd720->m, s->id);
    Bk* b = (Bk*)((char*)s + 0x40);
    b->a = d->b.a;
    b->b = d->b.b;
    b->c = d->b.c;
    b->d = d->b.d;
    b->e = d->b.e;
    b->f = d->b.f;
    b->g = d->b.g;
    if (t->on) on = true;
    return on;
}
