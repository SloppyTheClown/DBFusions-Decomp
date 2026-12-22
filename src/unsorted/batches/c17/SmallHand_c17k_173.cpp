// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
#include "unsorted/LibraryCallees.h"
#include <stdarg.h>
typedef unsigned int u32;
typedef unsigned int u32;
struct Hd428 {
    char* base;
    int f4;
};
struct Od428 {
    int p0;
    Hd428* h;
    int p8;
    int pc;
    int f10;
    int f14;
};
extern "C" const char FUN_003873dc[];
extern "C" int FUN_00100050(char* buf, int n, const char* fmt, ...);
extern "C" const char* DAT_006fe14c[];
extern "C" void FUN_0039c5dc(void* base, void* fn, int x, int z);
static inline char* At(Hd428* h) {
    return h->base + 0xf54;
}

// --- 0x387B00: loads the picture of the stored map frame, then clears the request
extern "C" void FUN_00387b00(Od428* o) {
    char buf[0x40] = {0};
    int idx = o->f14;
    if (idx == -1) return;
    Hd428* h = o->h;
    char* d = buf;
    char* b = At(h);
    int x = h->f4;
    if ((u32)idx < 7) {
        FUN_00100050(d, 0x40, FUN_003873dc, DAT_006fe14c[idx]);
        FUN_0039c5dc(b, buf, x, 0);
    }
    o->f10 = 0;
    o->f14 = -1;
}
typedef unsigned char u8;
typedef unsigned char u8;
struct It {
    char p[0x64];
    int idx;
    char q[0x148];
    char name[0x20];
    bool Is(const char* s) const;
};
extern "C" int FUN_00303144(const char*, const char*);
inline bool It::Is(const char* s) const {
    return FUN_00303144(name, s) == 0;
}
struct O;
struct O {
    char p[0x4518];
    int s[1];
    char q[0x902c - 0x451c];
    u8 b;
    int c;
};
extern void* DAT_006fd7e8;
extern "C" const It* FUN_003e5aac(int*);
extern "C" const It* FUN_003e5adc(int*);
extern "C" void FUN_003ab0c4(O*);
extern "C" void FUN_00503cfc(void*, int);
extern "C" void FUN_003cf408(int*, int);
extern "C" void FUN_003cf174(int*, int);
static inline void Ck(O* o, const It* it) {
    if (FUN_003e5aac(o->s) == it) o->c = 0;
    else if (FUN_003e5adc(o->s) == it) o->c = 1;
    FUN_003ab0c4(o);
}

// --- 0x3AB934: menu event handler: "back" closes the menu, else notes which of two nodes was picked
extern "C" bool FUN_003ab934(O* o, const It* it, int ev) {
    switch (ev) {
    case 2: Ck(o, it);
        break;
    case 0: if (it->Is("back")) {
            o->b = 1;
            FUN_00503cfc(DAT_006fd7e8, 0);
            FUN_003cf408(o->s, 1);
            FUN_003cf174(o->s, 1);
        }
        break;
    }
    return true;
}
struct W {
    char p[0x17c];
    int i;
};
struct U {
    char p[0x50];
    W* w;
};
struct X {
    char p[0x4c];
    u32 k4c;
    char q[0x20];
    int k70;
};
struct T {
    char p[0x14];
    X* x;
};
struct P {
    int a;
    void* o;
};
struct R {
    char p[0x38];
    P e[1];
    P* At(int i) {
        return &e[i];
    }
};
extern "C" W* LoadWord_50(U*);
extern void* DAT_006fced8;
extern void* DAT_006fcf14;
extern R* DAT_006fd724;
extern "C" int FUN_00431420(T*, int);
extern "C" int FUN_00430028(T*, int, int, int, int, int);
extern "C" U* FUN_004571a0(void*, int);
extern "C" void FUN_0043a328(void*, u32);
extern "C" void FUN_00431064(T*, int);

// --- 0x434DEC: task step: once the wait is over, looks up the linked character entry and gives its table object the task id
extern "C" int FUN_00434dec(T* t, int a, int b) {
    int r = 0;
    if (FUN_00431420(t, r)) {
        int s = FUN_00430028(t, a, b, 0, 0, 0);
        if (s) {
            if (DAT_006fcf14) {
                X* x = t->x;
                void* g = DAT_006fced8;
                if (x && g && x->k70 && x->k70 != -0xb2420df) {
                    U* u = FUN_004571a0(g, x->k70);
                    if (u && LoadWord_50(u)) {
                        int i = LoadWord_50(u)->i;
                        if (i != -1) {
                            P* p = DAT_006fd724->At(i);
                            if (p && p->o) FUN_0043a328(p->o, x->k4c);
                        }
                    }
                }
            }
            FUN_00431064(t, s);
        }
    }
    return r;
}
#define AT(t, p, o) (*(t*)((char*)(p) + (o)))
static inline u32 MxV(u32 a, u32 b) {
    return a > b ? a : b;
}
struct G {
    char p[0x34];
    void* h;
};
extern int DAT_006fec28[];
extern G DAT_006fe8e4;
#define F(k) AT(float, o, k)
static inline float Cl(float v, float lo, float hi) {
    float t = hi < v ? hi : v;
    if (lo > t) return lo;
    return hi < v ? hi : v;
}

// --- 0x54409C: starts the bar move: clamps the target value, resets the step pair once, computes the deceleration over n frames and registers the object as the active one
extern "C" void FUN_0054409c(O* o, u32 n, float v) {
    v = Cl(v, F(0x1b0), F(0x1b8));
    if (!(AT(u8, o, 0x225) & 1)) {
        AT(int, o, 0x1c0) = DAT_006fec28[0];
        AT(int, o, 0x1c4) = DAT_006fec28[1];
        AT(int, o, 0x1d8) = DAT_006fec28[0];
        AT(int, o, 0x1dc) = DAT_006fec28[1];
    }
    AT(u8, o, 0x225) = 1;
    F(0x21c) = v;
    float d = v - F(0x1a8);
    float f = (float)MxV(n, 1);
    float t = (f + 1.0f) * f * 0.5f;
    float a = -d / t;
    F(0x1d8) = a;
    F(0x1c0) = -(a * f);
    if (!DAT_006fe8e4.h) DAT_006fe8e4.h = o;
}

// --- 0x544170: same as 54409c for the second axis (fields +4)
extern "C" void FUN_00544170(O* o, u32 n, float v) {
    v = Cl(v, F(0x1b4), F(0x1bc));
    if (!(AT(u8, o, 0x225) & 1)) {
        AT(int, o, 0x1c0) = DAT_006fec28[0];
        AT(int, o, 0x1c4) = DAT_006fec28[1];
        AT(int, o, 0x1d8) = DAT_006fec28[0];
        AT(int, o, 0x1dc) = DAT_006fec28[1];
    }
    AT(u8, o, 0x225) = 1;
    F(0x220) = v;
    float d = v - F(0x1ac);
    float f = (float)MxV(n, 1);
    float t = (f + 1.0f) * f * 0.5f;
    float a = -d / t;
    F(0x1dc) = a;
    F(0x1c4) = -(a * f);
    if (!DAT_006fe8e4.h) DAT_006fe8e4.h = o;
}
extern "C" void FUN_003a0c70(void* o);
extern "C" int FUN_0058fe18(void* t, int i);
extern "C" int FUN_0058fff4(void* t, int id);
extern "C" void* FUN_003f2f10(void* o, u32 h);
extern "C" void FUN_003f2a54(void* o, u32 hash, void* s, int a);
struct S {
    void* a;
    int b;
    ~S() {
        FUN_003a0c70(this);
    }
};
extern "C" S FUN_003a0bdc(int a, int b);
struct Sel {
    int p0;
    int idx;
};
struct Obj3731945 {
    u8 b0;
    u8 p[0x22f];
    void Reset();
};
struct Cfg {
    u32 a, b;
    int c, d;
    int p[4];
    int f20;
};
struct O637 {
    u8 p0[0x20];
    int f20;
    Sel* f24;
    u8 p28[0x60];
    Obj3731945 ev;
    u8 q[0x444c - 0x2b8];
    Cfg cfg;
    u8 r[0x44e4 - 0x4470];
    struct L44 {
        u8 p[0x104];
        int cur;
    }
    list;
};
extern "C" void* FUN_003f2bd4(void* o);
extern "C" int FUN_0058963c(void* h, int k);
extern "C" void FUN_003c4014(void* l, void* n, int a);
extern "C" void FUN_003c3f18(void* l, int a, int b);
extern "C" void FUN_003730f8(void* e, int k, u32 h);
extern "C" void FUN_00373194(void* e);
static inline int Ix(O637* o, int id) {
    return FUN_0058fff4(FUN_003f2bd4(o), id);
}
struct EvX {
    char k;
    char p[0x43c3];
    int a, b, c, d;
    int f43d4, f43d8, f43dc;
    char f43e0;
    int f43e4;
    void Vals(int A, int B, int C, int D) {
        a = A;
        b = B;
        c = C;
        d = D;
    }
    void Md(int m) {
        f43e4 = m;
    }
};
static inline void GetI(O637* o, Sel* s, int& a, int& b) {
    S h = FUN_003a0bdc(FUN_0058fe18(FUN_003f2bd4(o), s->idx), o->f20);
    a = Ix(o, FUN_0058963c(h.a, 0));
    b = Ix(o, FUN_0058963c(h.a, 1));
}
static inline void OpB(O637::L44* l, void* n, const int& b, const int& a) {
    FUN_003c4014(l, n, 0);
    FUN_003c3f18(l, a, b);
}

// --- 0x3E6374: event methods Vals/Md as in 38c704; r5/r6 swap solved by an inline helper that takes the two values in reversed order (const int& b, const int& a)
extern "C" void FUN_003e6374(O637* o) { Sel* s = o->f24;
    int a, b; if (s) { o->list.cur = s->idx; GetI(o, s, a, b); } else { o->list.cur = 1; a = 0; b = 0xd; }
    OpB(&o->list, FUN_003f2f10(o, 0x1ed91fca), b, a);
    FUN_00373194(&o->ev); FUN_003730f8(&o->ev, 0x11, 0x34dd3bb0);
    EvX* e = (EvX*)&o->ev; e->Vals(0x6791837a, 0xfe98d2c0, 0, 0); e->Md(1); FUN_003f2a54(o, 0x3ff5896c, &o->ev, 1); }
inline void* operator new(size_t, void* p) throw() {
    return p;
}
struct Owner3F4B94;
class Base5169C0 {
public:
    Base5169C0(int id_10, const char* name, int arg_0c);
    virtual ~Base5169C0();
    int unknown_04, unknown_08, arg_0c, id_10, one_14; Owner3F4B94* owner_18; unsigned char flag_1c, flag_1d;
};
namespace std {
    class bad_alloc {
    }
    ;
}
struct Heap;
void* operator new(unsigned int, Heap*) throw(std::bad_alloc);
extern "C" Heap* FUN_00501e54(void*);
extern Heap* DAT_006fecdc;
struct M : Base5169C0 {
    M(int i, const char* n) : Base5169C0(i, n, 0) {
    }
};
class Sub404ED8 : public M { public: Heap* h; int x24, x28; u8 x2c; int x30, x34, x38, x3c, x40, x44; int t[10]; int x70; float x74; int x78; u8 x7c; int x80;
    Sub404ED8(Heap* q) : M(2, "CampManager"), h(q), x28(0), x2c(0), x40(0) { x24 = 0; x44 = 0; x70 = 0; x30 = -1; x34 = 0; x38 = 0; x3c = 0; x74 = 25.0f; x78 = 1; x7c = 0; x80 = 0; if (h == 0) h = DAT_006fecdc; t[0] = 0; t[1] = 0; t[2] = 0; t[3] = 0; t[4] = 0; t[5] = 0; t[6] = 0; t[7] = 0; t[8] = 0; t[9] = 0; }
    virtual ~Sub404ED8(); };
extern "C" Sub404ED8* DAT_006fc138;

// --- 0x40437C: create the CampManager singleton (same form as 463d14)
extern "C" Sub404ED8* FUN_0040437c(void* o) {
    if (DAT_006fc138) return DAT_006fc138;
    Heap* q = 0;
    if (o) q = FUN_00501e54(o);
    if (!q) q = DAT_006fecdc;
    return DAT_006fc138 = new (q) Sub404ED8(q);
}
struct P3 {
    float x, y, z;
};
struct R6 {
    P3 a, b;
};
struct Src {
    int a;
    int x, y, z;
    R6 r;
};
struct En {
    int st;
    R6 r;
    int q[4];
    int x, y, z;
    u8 b38, b39;
    int id;
    char t[0x58 - 0x40];
};
struct O41c {
    char p[0x34];
    u8 on;
    char q[0x60 - 0x35];
    En e[5];
};
extern "C" void FUN_0041c4bc(O41c*, int);

// --- 0x41B488: start effect entry i when no entry is active
extern "C" int FUN_0041b488(O41c* o, int id, const Src* s, int i) {
    int r = 0;
    if (!o->on) return r;
    if (!(o->e[0].st || o->e[1].st) && !(o->e[2].st || o->e[3].st || o->e[4].st)) {
        FUN_0041c4bc(o, i);
        En* e = &o->e[i];
        e->b38 = 0;
        e->b39 = 0;
        e->st = 100;
        e->id = id;
        e->r.a = s->r.a;
        e->r.b = s->r.b;
        e->x = s->x;
        e->y = s->y;
        e->z = s->z;
        return 1;
    }
    return r;
}
typedef signed char s8;
extern "C" u32 LoadWord_2c(void*);
extern "C" int FUN_004c4040(void*, int);
extern "C" void FUN_004c3d94(void*, int);
extern "C" int FUN_0017047c(int);
extern "C" int FUN_0058a318(int, int);
extern "C" int FUN_0058843c(int, int);
extern "C" int FUN_0011eb10(int);
static inline int Pl(int u) {
    __nop();
    __nop();
    return FUN_0017047c(u);
}
static inline int Hs(int p, s8 k) {
    __nop();
    return FUN_0058a318(p, k);
}
static inline int Eq(int p, int k) {
    __nop();
    return FUN_0058843c(p, k);
}
static inline int Id(int e) {
    __nop();
    __nop();
    return FUN_0011eb10(e);
}
static inline void Ad(void* d, void* s, int& i, int k) {
    if (Hs(Pl(FUN_004c4040(s, i)), k)) FUN_004c3d94(d, Id(Eq(Pl(FUN_004c4040(s, i)), k)));
}

// --- 0x4AADAC: builds list d from s without the entries of l, adding fused pair ids 0x2d/0x2c
extern "C" void FUN_004aadac(void*, void*, void* d, void* s, void* l) {
    for (int i = 0; i < LoadWord_2c(s); i++) {
        for (int j = 0; j < LoadWord_2c(l); j++) if (FUN_004c4040(l, j) == FUN_004c4040(s, i)) goto next;
        FUN_004c3d94(d, FUN_004c4040(s, i));
        Ad(d, s, i, 0x2d);
        Ad(d, s, i, 0x2c);
        next:;
    }
}
