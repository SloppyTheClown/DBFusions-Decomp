// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
struct Snd {
    char p[0x50];
    u8 x50, x51;
    bool Busy() {
        return x51 == 1 && x50 == 0;
    }
};
struct E4 {
    char p[0x1b8];
    Snd s;
};
struct G8 {
    char p[0x448];
    E4* e;
    inline Snd* P() {
        return &e->s;
    }
    void Tick(struct Sub*);
};
struct Sub {
    inline u32 Get() {
        return x40c;
    }
    inline u32 Div(u32 v) {
        return x40c / v;
    }
    char p[0x40c];
    u32 x40c;
    char p1[0x10];
    int x420;
};
struct CB {
    char p[0x1784];
    Sub s;
};
struct Hu {
    char p0[0x80];
    int x80;
    char p1[0x33000-0x84];
    char p2[0xf10];
    void* m;
};
struct O { char p0[0x45]; u8 x45; char p1[0x34c-0x46]; u8 x34c; char p2[0x62c-0x34d]; int x62c[32]; int x6ac[32]; char p3[0xa75-0x72c]; u8 xa75; char p4[2]; int xa78; void* xa7c; char p5[0xa8c-0xa80]; int xa8c;
    char p6[0x1118-0xa90]; int x1118; int x111c; int x1120; inline bool Ld(); void St(int s) { xa78 = s; } void S45(u8 v) { x45 = v; } void S75i(const int& v) { xa75 = v; } void S75(u8 v) { xa75 = v; } };
extern G8* DAT_006fd868;
extern void* DAT_006fbd34;
extern Hu* DAT_006fdcac;
extern volatile int DAT_006fed9c;
extern CB* DAT_006fcb78;
extern void* DAT_006fef00;
extern void* DAT_006fcf14;
extern void* DAT_006fcdf4;
extern "C" int FUN_001188b0(void*, int);
extern "C" void FUN_0043d374(CB*, int, int);
extern "C" void FUN_00450e00(void*, int, int);
extern "C" void FUN_00431f80(void*, int);
extern "C" int FUN_0046cd14(void*, int);
extern "C" void FUN_00364b98(void*, int);
extern "C" void FUN_0046d194(void*, int);
extern "C" void FUN_0045b8e0(O*, G8*);
extern "C" void FUN_00499130(void*);
extern "C" void FUN_00559a24(Snd*, u32);
extern "C" int FUN_0043aad4();
extern "C" void FUN_004a8c44(int, float);
extern "C" u8 FUN_00594478(void*);
extern "C" int FUN_0011ed10(u32, int, int, int, int, int, int);
extern "C" void FUN_003a4220(int*, int);
static inline int Fps() {
    int rv = 60 / DAT_006fed9c;
    return rv;
}
static inline void Tick(G8* g, Sub* q) {
    u32 v = 60 / DAT_006fed9c;
    u32 a = q->x40c / v;
    if (a) FUN_00559a24(&g->e->s, a);
}
inline void G8::Tick(Sub* q) {
    u32 v = 60 / DAT_006fed9c;
    u32 a = q->x40c / v;
    if (a) FUN_00559a24(&e->s, a);
}
static inline void Wait(O* o, Sub* q) {  if (o->x1118 == 0) o->x1120 = 0;
    if (o->x1120 >= q->x420) { FUN_003a4220(&DAT_006fdcac->x80, 1); o->xa78 = 0xcf; }
    o->x1120 += 60 / DAT_006fed9c; }
static inline void Wait(O* o, CB* c) { Sub* q = &c->s; if (o->x1118 == 0) o->x1120 = 0;
    if (o->x1120 >= q->x420) { FUN_003a4220(&DAT_006fdcac->x80, 1); o->xa78 = 0xcf; }
    o->x1120 += 60 / DAT_006fed9c; }
static inline void X1(G8* g0, CB* c) {
    G8* g = g0;
    Sub* q = &c->s;
    u32 a = q->x40c / (u32)Fps();
    if (a) FUN_00559a24(&g->e->s, a);
}
template<int V> static inline void On3(Hu* h) {
    if (h->m) FUN_00364b98(h->m, V);
}
static inline void Wait(CB* c, O* o) { int r = o->x1118; Sub* q = &c->s; if (r == 0) o->x1120 = 0;
    if (o->x1120 >= q->x420) { FUN_003a4220(&DAT_006fdcac->x80, 1); o->xa78 = 0xcf; }
    o->x1120 += 60 / DAT_006fed9c; }
inline bool O::Ld() {
    for (u32 i = 0; i < 0x20; i++) {
        if (x62c[i]) {
            if (!FUN_001188b0(DAT_006fef00, x62c[i])) return false;
            if (x6ac[i] && !FUN_001188b0(DAT_006fef00, x6ac[i])) return false;
        }
    }
    return true;
}

// --- 0x459868: state machine 0xca..0xce: waits for the loads, starts the hud, ticks the sound fade, polls the task result (replaces the MISS lines above)
extern "C" void FUN_00459868(O* o) {
    int r; u32 i; const int& z0 = 0;
    switch (o->xa78) {
    case 0xca:
        for (i = 0; i < 0x20; i++) {
            if (o->x62c[i]) {
                if (!FUN_001188b0(DAT_006fef00, o->x62c[i])) return;
                if (o->x6ac[i] && !FUN_001188b0(DAT_006fef00, o->x6ac[i])) return;
            }
        }
        if (DAT_006fd868->e->s.Busy()) return;
        FUN_0043d374(DAT_006fcb78, 0, 0);
        FUN_0043d374(DAT_006fcb78, 1, 1);
        FUN_00450e00(DAT_006fcf14, 0, 0);
        FUN_00431f80(o->xa7c, 0xb);
        o->S45(1);
        o->xa78 = 0xcb;
        if (FUN_0046cd14(DAT_006fcdf4, 0)) { On3<1>(DAT_006fdcac); }
        FUN_0046d194(DAT_006fcdf4, 0);
        return;
    case 0xcb: FUN_0045b8e0(o, DAT_006fd868); return;
    case 0xcc:
        if (DAT_006fd868->e->s.Busy()) return;
        FUN_00499130(DAT_006fbd34);
        o->xa78 = 0xcd;
        return;
    case 0xcd: {
            if (o->x34c) return;
            X1(DAT_006fd868, DAT_006fcb78);        FUN_0043d374(DAT_006fcb78, 1, 1);
            if (FUN_0043aad4()) FUN_004a8c44(1, 0.75f);
            On3<0>(DAT_006fdcac);
            i = 0; o->S75(i); FUN_0043d374(DAT_006fcb78, i, i);
            FUN_00431f80(o->xa7c, 0xc);
            o->xa78 = 0xce;
            return; }
    case 0xce: {
            r = FUN_00594478(DAT_006fbd34); if (r == 0) { if (o->xa8c == -1) o->xa8c = FUN_0011ed10(0xbdcbc5b6, 0, 0, 0, 0, 0, -1); } else if (r == 1) { Wait(o, DAT_006fcb78); } o->x1118 = r; return; }
    }
}
template <class T> static inline const T& IdR(const T& x) {
    return x;
}
struct Nd {
    Nd* a;
    Nd* b;
    void Sa(Nd* x) {
        a = x;
    }
    void Sb(Nd* x) {
        b = x;
    }
};
struct Wl {
    char p[0x28];
    Nd* f;
    Nd* l;
    void Add(Nd* n) {
        if (f == 0) {
            f = n;
            l = n;
            n->Sa(0);
            n->Sb(0);
        }
        else {
            l->Sb(n);
            n->Sa(l);
            n->Sb(0);
            l = n;
        }
    }
};
extern "C" Wl* DAT_006fe81c;
struct I3 {
    int x, y, z;
};
struct V3 {
    float x, y, z;
};
struct Ob { char p[0x18]; void* x18; char p2[0xc]; V3 pos; V3 rot; char q[0xf4 - 0x40]; u32 fl; char r[0x124 - 0xf8]; Nd n; char s[0x158 - 0x12c]; u8 st; char t[0x164 - 0x159]; int x164; char t2[0x260 - 0x168]; V3 b; float x26c, x270, x274; char t3[0x291 - 0x278]; u8 x291; char t4[0x12ec - 0x292]; void* x12ec;
    void Mark() { if (!(st & 6)) { DAT_006fe81c->Add(&n); st |= 4; } }
    void SetP(const V3& v) { if (pos.x != v.x || pos.y != v.y || pos.z != v.z) { pos.x = v.x; __schedule_barrier(); ((I3&)pos).y = ((const I3&)v).y; __schedule_barrier(); ((I3&)pos).z = ((const I3&)v).z; __schedule_barrier(); fl |= 7; } if (fl & 7) Mark(); }
    void SetR(const V3& v) { if (rot.x != v.x || rot.y != v.y || rot.z != v.z) { rot.x = v.x; __schedule_barrier(); ((I3&)rot).y = ((const I3&)v).y; __schedule_barrier(); ((I3&)rot).z = ((const I3&)v).z; __schedule_barrier(); fl |= 0x38; } if (fl & 0x38) Mark(); }
    void SetRx(float v) { if (rot.x != v) { rot.x = v; fl |= 8; } if (fl & 8) Mark(); }
    void SetRy(float v) { if (rot.y != v) { rot.y = v; fl |= 0x10; } if (fl & 0x10) Mark(); }
};
extern "C" void FUN_004f2b04(Ob*, int);
extern "C" void FUN_004e4650(void*);
extern "C" void FUN_005012f4(void*);
static inline void Rel2(void** q, void* z) { if (*q) { FUN_005012f4(*q);
        *q = z; } }
static inline void Part0_4e2c7c(Ob* o) {
    o->x274 = 0;
    o->x270 = 0;
    o->x26c = IdR(0);
    o->x291 = 0;
}
static inline void Part1_4e2c7c(Ob* const& o, const V3 const& v) {
    void* z = 0;
    o->SetP(v); __memory_changed();
    Rel2(&o->x12ec, z);
    FUN_004e4650(&o->x164);
}

// --- 0x4E2C7C
extern "C" void FUN_004e2c7c(Ob* o) { if (o->x18) FUN_004f2b04(o, 1); Part0_4e2c7c(o);
    __schedule_barrier();
    const V3& v = o->b;
    Part1_4e2c7c(o, v); }
