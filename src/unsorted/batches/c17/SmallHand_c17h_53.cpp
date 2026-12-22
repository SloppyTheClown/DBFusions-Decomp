// Game functions matched by hand (batch c17h, 2026-12-19, armcc 5.04).
#include "unsorted/LibraryCallees.h"
#define AT(T, o, n) (*(T*)((char*)(o) + (n)))
struct Q39 {
    float f;
    int a, b, c;
};

// --- 0x390698: writes the four fields of the record to the optional outputs
extern "C" void FUN_00390698(char* o, float* a, int* b, int* c, int* d) {
    if (a) *a = AT(Q39*, o, 8)->f;
    if (b) *b = AT(Q39*, o, 8)->a;
    if (c) *c = AT(Q39*, o, 8)->b;
    if (d) *d = AT(Q39*, o, 8)->c;
}
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern "C" u16* FUN_00590348(void* a, u32 key);
struct VT3fe4 {
    void (*f[20])(void* o, int a);
};
struct Vo3fe4 {
    VT3fe4* vt;
};
extern "C" void FUN_00589be0(void* src, u32* buf, u32* cnt);
extern "C" void FUN_003af788(void* o, u32 i, void* v);
extern "C" void FUN_005415b8(void* p);
struct Ow3fe4 {
    u8 pad[0xc4];
    Vo3fe4* c4;
    void* c8;
    u8 padx[4];
    void* d0;
};

// --- 0x3AFFE4: fills the three visible rows of page "grp" and hides the unused ones
extern "C" void FUN_003affe4(u8* o_, void* src, int grp_) {
    u8* o = o_; u32 idx; int g; int grp = grp_; Vo3fe4* v; Ow3fe4* s; u32 cnt;
    u32 i;
    i = 0;
    cnt = i;
    g = grp - 1;
    u32 buf[15];
    FUN_00589be0(src, buf, &cnt);
    if (o[0x2f9] == 0) {
        cnt = i;
    }
    { i = 0; do { {
                idx = g * 3 + i;
                if (idx < cnt) {
                    v = ((Ow3fe4*)(o + i * 32))->c4;
                    v->vt->f[14](v, 1);
                    FUN_003af788(o, i, FUN_00590348(*(void**)(o + 0x2e4), buf[idx]));
                } else {
                    s = (Ow3fe4*)(o + i * 32);
                    FUN_005415b8(s->c8);
                    FUN_005415b8(s->d0);
                    s->c4->vt->f[14](s->c4, 0);
                }
            } i++; } while (i < 3); }
}
extern "C" void _ZdlPv(void* p);
extern "C" char* _ZN12Member387270D2Ev(void* o);
extern "C" char* _ZN13Derived3F4B94D2Ev(void* o);
extern "C" char* Nop_Call(void* o);
extern "C" char* FUN_00382ddc(void* o);
extern int DAT_006dbe98, DAT_006d8d78;

// --- 0x3E44E8: deleting destructor of a screen object
extern "C" void FUN_003e44e8(char* o) {
    int* v = &DAT_006dbe98;
    AT(int*, o, 0) = v;
    AT(int*, o, 0xe34) = v + 0x15;
    char* m = Nop_Call(Nop_Call(o + 0x52b8) - 8) - 0x52b0;
    AT(int*, m, 0) = &DAT_006d8d78;
    _ZdlPv(_ZN13Derived3F4B94D2Ev(_ZN12Member387270D2Ev(FUN_00382ddc(m + 0x6d4) - 0x340) - 0x394));
}
extern "C" void FUN_003ae860(void* o, int a, int b, int c, int d);

// --- 0x3E956C: maps the id for record types 5 and 7, then applies it
extern "C" void FUN_003e956c(char* o, int v) {
    switch (AT(u8, o, 0xa8)) {
    case 0: case 1: case 2: case 3: case 4: case 6: break;
    case 7: if (AT(int, o, 0x90) == v) v = AT(int, o, 0xa0);
        if (AT(int, o, 0x94) == v) v = AT(int, o, 0xa4);
        break;
    case 5: if (AT(int, o, 0x90) == v) v = AT(int, o, 0x98);
        if (AT(int, o, 0x94) == v) v = AT(int, o, 0x9c);
        break;
    }
    FUN_003ae860(o + 0xac, v, 0, AT(u8, o, 0xa8), 1);
}
extern "C" char* _ZN13Derived3F4B94C2Eiib(void* o, u32 h, int a, bool c);
extern "C" char* FUN_0038bc58(void* o);
extern "C" char* FUN_0039f7c4(void* o);
extern int DAT_006dc3e0, DAT_006db448;

// --- 0x3F1D24: constructor of a screen object (hash 0x7ae797c4)
extern "C" void* FUN_003f1d24(void* o, int a) {
    char* r = _ZN13Derived3F4B94C2Eiib(o, 0x7ae797c4, a, false);
    AT(int*, r, 0) = &DAT_006dc3e0;
    char* m = FUN_0038bc58(r + 0x88);
    r = m - 0x88;
    AT(int*, m, 0x1c) = &DAT_006db448;
    AT(int, m, 0x20) = 0;
    m = FUN_0039f7c4(r + 0xac);
    AT(u8, m, 0x8c) = 0;
    AT(u8, m, 0x8d) = 0;
    AT(u8, m, 0x8e) = 0;
    AT(int, m, 0x90) = 0;
    AT(u8, m, 0x94) = 0;
    return m - 0xac;
}
extern char *DAT_006fcdf4;
struct G4 {
    int a[4];
};
extern G4 DAT_006fcef4;
extern "C" int FUN_00432584(void* o, bool on, int v);

// --- 0x4348AC: starts the step with the shared on/off flag, returns 0
extern "C" int FUN_004348ac(void* o) { int r = 0;
    int v = DAT_006fcef4.a[3];
    bool on = r; if (*(u8*)(*(char**)(DAT_006fcdf4 + 0x4988) + 0x30d9)) on = 1; FUN_00432584(o, on, v); return r; }
extern "C" int FUN_004c3d58(void* o);
extern "C" int FUN_00475ee0(void* o);

// --- 0x489998: tells from the current step whether the entry counts as done
extern "C" bool FUN_00489998(char* o, void* p) {
    switch (FUN_004c3d58(p) ? AT(u32, o, 0x2ea0) : AT(u32, o, 0x2ea8)) {
    case 0: return false;
    case 1: case 3: if (AT(int, o, 0x2eb4) == 1 && FUN_00475ee0(p)) return false;
        return true;
    case 2: case 4: case 5: return true;
    }
    return false;
}
extern int DAT_006dccf8;
struct Obj4 {
    virtual ~Obj4();
};

// --- 0x493204: deleting destructor: frees the two owned objects
extern "C" void FUN_00493204(char* o_) {
    int z = 0;
    char* o = o_;
    AT(int*, o_, 0) = &DAT_006dccf8;
    AT(int, o_ + 8, 0) = z;
    for (int i = z; i < 2; i++) {
        char* e = o + i * 4;
        if (AT(Obj4*, e, 0x10)) {
            delete AT(Obj4*, e, 0x10);
            AT(int, e, 0x10) = z;
        }
    }
    _ZdlPv(o);
}
struct V3f {
    float x, y, z;
};
extern "C" void FUN_004e5290(void* o, int a, float x, int b, float y, float z);

// --- 0x4E8498: stores the value, copies the position and starts the effect
extern "C" void FUN_004e8498(char* o, int a, int b) {
    if (AT(u8, o, 0x291)) {
        AT(int, o, 0x288) = a;
        V3f* d = &AT(V3f, o, 0x12ec);
        V3f* s = &AT(V3f, o, 0x28);
        AT(int, d, 0) = AT(int, s, 0);
        AT(int, d, 4) = AT(int, s, 4);
        AT(int, d, 8) = AT(int, s, 8);
        FUN_004e5290(o, b, 0.8f, 0, 30.0f, 30.0f);
    }
}
struct E540 {
    char p0[0x1bdc];
    bool seen;
    char p1bdd[0x1bf0 - 0x1bdd];
};
struct F540 {
    char p0[0x18];
    u8 a;
    char p19[0x34 - 0x19];
    u8 b;
};
struct G540 {
    char p0[0xc];
    F540* f;
    E540* e;
};
extern "C" G540 DAT_006fedac;

// --- 0x50C540: sets or clears an entry's "seen" flag; a new one resets the shared record
extern "C" void FUN_0050c540(int i, bool on_) {
    bool on = on_; E540* e;
    if (!DAT_006fedac.e) return;
    e = &(&DAT_006fedac)->e[i];
    if (on) {
        if (!e->seen) {
            e->seen = 1;
            DAT_006fedac.f->a = 0;
            DAT_006fedac.f->b = 0;
        }
    } else if (e->seen) {
        e->seen = 0;
    }
}
typedef signed char s8;
struct Curve {
    char p[8];
    float scale, v0, t0;
    int q[2];
    float slope;
};
struct K8s {
    u16 t;
    s8 v;
    u8 p;
};

// --- 0x50C9F0: keyframe segment: start value, slope and start time
extern "C" void FUN_0050c9f0(Curve* o, K8s* k) {
    o->v0 = k[0].v;
    o->slope = (float)(k[1].v - k[0].v) / (float)(k[1].t - k[0].t);
    o->t0 = k[0].t;
}
struct K8u {
    u16 t;
    u8 v;
    u8 p;
};

// --- 0x50CA4C: keyframe segment: start value, slope and start time
extern "C" void FUN_0050ca4c(Curve* o, K8u* k) {
    o->v0 = k[0].v;
    o->slope = (float)(k[1].v - k[0].v) / (float)(k[1].t - k[0].t);
    o->t0 = k[0].t;
}
