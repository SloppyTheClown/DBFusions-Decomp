// Game functions matched by hand (batch c17h, 2026-12-19, armcc 5.04).
#include "unsorted/LibraryCallees.h"
extern "C" float DAT_005e1d84[];

// --- 0x459EF0: 0.05 divided by entry i of a float table
extern "C" float FUN_00459ef0(int unused, int i_) {
    int i = i_; return 0.05f / DAT_005e1d84[i]; }
typedef unsigned char u8;
typedef unsigned int u32;
struct G7c24 {
    u8 p0[1];
    u8 b1;
    u8 p2[0xe];
    u8 st;
};
struct H7c24 {
    u32 p0;
    u32 f4;
};
struct B7c24 {
    u8 p0[4];
    u8 flag;
};
struct E7c24 {
    u8 p0[0xc];
    u32 id;
    u32 f10;
    u32 f14;
};
extern "C" G7c24 DAT_0079c508;
extern "C" H7c24 DAT_0079d700;
extern "C" B7c24 DAT_006ff0a8;
extern "C" u32 FUN_00153200();

// --- 0x557C24: event handler: events for the current id set state words and the flag at 0x6FF0A8
extern "C" void FUN_00557c24(void* unused, E7c24* ev) {
    u32 st = DAT_0079c508.st;
    if (st == 0 || st == 1 || st == 2 || st == 8) return;
    u32 id = ev->id / 1000;
    u32 cur = DAT_0079d700.f4;
    switch (id) {
    case 3:
        if (ev->f10 == cur) DAT_006ff0a8.flag = 1;
        break;
    case 4:
        if (ev->f10 == cur) {
            u32 w = ev->f14;
            u32 c = FUN_00153200(); if (w == c) {
                u32 s = DAT_0079c508.st;
                if (s != 6 && s != 5) DAT_0079c508.st = 3;
            } else {
                if (DAT_0079c508.st == 3) DAT_0079c508.st = 4;
            }
            DAT_006ff0a8.flag = 1;
        }
        break;
    case 0x6d:
        if (ev->f10 == cur) {
            if (DAT_0079c508.b1 == 0) DAT_0079c508.b1 = 0x11;
            DAT_0079c508.st = 0;
            DAT_006ff0a8.flag = 1;
        }
        break;
    case 0x6e:
        if (ev->f10 == cur) DAT_006ff0a8.flag = 1;
        break;
    }
}
typedef unsigned short u16;
struct Obj;
extern "C" void FUN_0010cd64(void* p, int a);
#define AT(T, o, n) (*(T*)((char*)(o) + (n)))

// --- 0x553B30: forwards to the attached part (type 0x202) when its byte +0xEC is zero
extern "C" void FUN_00553b30(Obj* o) { char* p = AT(char*, o, 0x24);
    char* q = AT(u16, p, 0x146) == 0x202 ? AT(char*, p, 0x148) : 0; if (!(*AT(int*, q, 0xec) & 0xff)) FUN_0010cd64(q, AT(int, o, 0x28)); }
extern "C" void FUN_0010dbe0(void* p, int a);

// --- 0x553AE4: forwards to the attached part (type flag 0x200) when its byte +0xEC is zero
extern "C" void FUN_00553ae4(Obj* o) { char* p = AT(char*, o, 0x24);
    char* q = AT(u16, p, 0x146) & 0x200 ? AT(char*, p, 0x148) : 0; if (!(*AT(int*, q, 0xec) & 0xff)) FUN_0010dbe0(q, AT(int, o, 0x28)); }
extern "C" void FUN_004153f0(void* o, int a, int b, int c, int d);

// --- 0x41686C: the same call in both branches: retail keeps the compare with 6
extern "C" void FUN_0041686c(void* o, int a, int c) {
    if (a == 6) FUN_004153f0(o, a, 1, c, 0); else FUN_004153f0(o, a, 1, c, 0);
}
struct V2f {
    float x, y;
};
struct P42e {
    int a, b, c;
    V2f v;
};

// --- 0x42E73C: constructor-like setter with two float parameters on the stack
extern "C" __softfp P42e* FUN_0042e73c(P42e* o, int a, int b, int c, float x, float y) { o->a = a;
    o->b = b;
    o->c = c;
    o->v.x = x; o->v.y = y; return o; }
struct S539b {
    int p;
    int a, b;
};

// --- 0x599830: clears the first word; the unused test on the parameter keeps its register reserved
extern "C" void FUN_00599830(S539b* o, int v) {
    o->a = 0;
    if (v) return;
}
extern "C" int FUN_00300ea0(void* base);

// --- 0x599640: checks a byte of the enclosing object, then passes both parameters on
extern "C" int FUN_00599640(void* p, int a) {
    void* base = (char*)p - 0x560;
    __schedule_barrier();
    unsigned char b = *(unsigned char*)((char*)base + 0x558);
    if (b == 0) return 0xd1614828;
    return ((int (*)(void*, int))FUN_00300ea0)(base, a);
}
struct Vec3 {
    int x, y, z;
};
struct Uv;
struct Mesh50df0c {
    char p0[0x30];
    Vec3* positions;
    int m34;
    u8 (*colors)[4];
    Uv* uvs[3];
    char p48[0x8e0 - 0x48];
    u32 dirty;
    int m8e4;
    u32 count;
    int m8ec;
    u32 m8f0;
};

// --- 0x139D10: stores vertex colour i (float RGBA to bytes), marks colours dirty, raises the vertex count
extern "C" __attribute__((noinline)) void FUN_00139d10(Mesh50df0c* o, u32 i, const float* c) {
    if (c[0] < 0.0f) return;
    o->colors[i][0] = (u8)(u32)(c[0] * 255.0f);
    o->colors[i][1] = (u8)(u32)(c[1] * 255.0f);
    o->colors[i][2] = (u8)(u32)(c[2] * 255.0f);
    o->colors[i][3] = (u8)(u32)(c[3] * 255.0f);
    o->dirty |= 8;
    if (!(o->count >= i + 1)) o->count = i + 1;
}
struct Arg3B4428 {
    float f;
    int v;
};
struct VObj3B4428 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(Arg3B4428*); virtual void v48(); virtual void v4c(Arg3B4428*);
};
struct P3B4428 : VObj3B4428 {
    char pad[0x6c - 4];
    int m6c;
    char pad2[0x7c - 0x70];
    int m7c;
};
struct Ent3B4428 {
    char pad[0x30];
    P3B4428* p30;
    void* p34;
    char pad2[0x5c - 0x38];
};
struct L4428 {
    float f;
    int v;
    L4428(float a, int b) : f(a), v(b) {
    }
    L4428() {
    }
};

// --- 0x3B4428: calls a virtual function with a temporary argument object
extern "C" void FUN_003b4428(Ent3B4428* o, int i, float f) {
    P3B4428* p = o[i].p30;
    p->v4c((Arg3B4428*)&(L4428 const&)L4428(f, p->m7c));
}
struct Se42c {
    int m0;
    int m4, m8, mc;
    char p[0x34 - 0x10];
    int m34;
    char q[0x44 - 0x38];
    int m44;
    int m48, m4c, m50;
    char r[0x58 - 0x54];
    int m58, m5c;
};
struct Ge42c {
    char p[0x1784];
    Se42c s;
};
extern "C" Ge42c* DAT_006fcb78;
struct De42c {
    int m0;
    int m4, m8, mc, m10;
    float m14;
    int m18, m1c, m20, m24, m28;
    char p[0x38 - 0x2c];
    float m38;
};

// --- 0x42E42C: fills a descriptor from the settings block of a global object
extern "C" void FUN_0042e42c(De42c* d) {
    Se42c* s = &DAT_006fcb78->s;
    d->m4 = s->m48;
    d->m8 = s->m4c;
    d->mc = s->m50;
    d->m10 = s->m34;
    d->m14 = (float)s->m44; __schedule_barrier();
    d->m18 = s->m4;
    d->m1c = s->m8;
    d->m20 = s->mc;
    d->m24 = s->m58;
    d->m28 = s->m5c;
    d->m38 = 0.1f;
    __schedule_barrier();
}
