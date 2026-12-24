// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
struct Nd {
    void* const* vt;
};
struct Cx {
    char* base;
    int q;
};
struct O {
    u8 p0[8];
    Cx* cx;
    void* list;
    u8 p1[0x314];
    Nd* a;
    Nd* b;
    Nd* c;
    Nd* d;
};
extern int DAT_006fe9b8;
extern const u32 DAT_005e46b4[3];
extern const u32 DAT_005e46c0[3];
extern const u8 DAT_005e4122[4];
extern char* DAT_006fe1d0[8];
extern "C" int LoadWord_4(const void*);
extern "C" void FUN_0058f6ac(void*, int);
extern "C" u32 FUN_00587be4(void*);
extern "C" void* FUN_0013cbe0(Nd*, u32, int, int);
extern "C" int FUN_00587fec(void*);
extern "C" void* FUN_0013680c(void*, char*, int, int);
extern "C" void FUN_0013cd08(Nd*, void*, int, int);
extern "C" void* FUN_0013cc0c(Nd*, u32, int, int, int);
extern "C" u32 FUN_00587fe0(void*);
static inline void* Bank(O* o) {
    return o->cx->base + 0xf54;
}
static inline void Show(Nd* n, int v) {
    ((void (*)(Nd*, int))n->vt[14])(n, v);
}
static inline void Num(Nd* n, u8 v) {
    ((void (*)(Nd*, u8))n->vt[31])(n, v);
}
static inline void Play2(Nd* const& n, u32 h) { int g = DAT_006fe9b8;
    FUN_0013cc0c(n, h, 1, 0, g); }
static inline void PlayO(O* o, u32 h) {
    FUN_0013cc0c(o->c, h, 1, 0, DAT_006fe9b8);
}
static inline void Pq1(Nd** d, void* b, int q, int k) { void* const& m = FUN_0013680c(b, DAT_006fe1d0[k], q, 0);
    FUN_0013cd08(*d, m, 1, 1);
    Show(*d, 1); }

// --- 0x3885A0: icon row: list type, name image, rank sound and frame, difficulty picture by switch, or all hidden without an entry
extern "C" void FUN_003885a0(O* o_, void* p_) {
    int i; O* o = o_; void* m; void* p = p_; int q; void* b;
    do { if (p) {
            FUN_0058f6ac(o->list, LoadWord_4(p));
            q = o->cx->q; b = Bank(o); __schedule_barrier();
            FUN_0013cbe0(o->a, FUN_00587be4(p), 1, 0);
            { m = FUN_0013680c(b, DAT_006fe1d0[DAT_005e46b4[FUN_00587fec(p)]], q, 0);
                FUN_0013cd08(o->b, m, 1, 1); }
            Show(o->b, 1);
            { i = FUN_00587fec(p);
                PlayO(o, DAT_005e46c0[i]); }
            Show(o->c, 1);
            Num(o->c, DAT_005e4122[FUN_00587fec(p)]);
            switch (FUN_00587fe0(p)) {
            case 0: Pq1(&o->d, b, q, 7); return; case 1: Pq1(&o->d, b, q, 6); return; case 2: Pq1(&o->d, b, q, 5); return; case 3: Pq1(&o->d, b, q, 4); return; case 4: Pq1(&o->d, b, q, 3); return;
            }
            Show(o->d, 0); return;
        } } while (0);
    Play2(o->a, 0xeea99657);
    Show(o->b, 0);
    Show(o->c, 0);
    Show(o->d, 0);
}
struct Entry36BFC0 {
    virtual void Unused();
    int b;
    float c;
    Entry36BFC0();
    void Clear() {
        b = 0;
        c = 0.0f;
    }
};
Entry36BFC0::Entry36BFC0() {
    b = 0;
    c = 0.0f;
}
struct Link373194 {
    virtual void Unused();
    u8 active; int first, second, id;
    Link373194() { Reset(); }
    void Reset() { active = 0; second = 0; first = 0; id = -1; }
};
struct Part36C118 {
    virtual void Unused();
    Link373194 link;
    Part36C118();
};
Part36C118::Part36C118() {
}
struct Part36C058 {
    virtual void Unused();
    Link373194 link;
    Part36C058();
};
Part36C058::Part36C058() {
}
struct Mark110390 {
    u8 on;
    float a, b, c, d;
    Mark110390();
    void Clear() {
        on = 0;
        a = 0.0f;
        b = 0.0f;
        c = 0.0f;
        d = 0.0f;
    }
};
struct Slot1103d8;
extern "C" void FUN_0011039c(Slot1103d8*);
extern "C" void __aeabi_memclr4(void*, u32);
struct Slot1103d8 {
    u8 body[0x70];
    Slot1103d8();
    void Clear() {
        FUN_0011039c(this);
    }
};
struct Slots { int count; u8 ids[0x150]; u8 used[12]; Slot1103d8 slots[12]; Mark110390 marks[12]; Slots() { Clear(); }
    void ClearSlot(int i) { slots[i].Clear(); } void Clear() { count = 0; __aeabi_memclr4(ids, sizeof(ids)); for (u32 i = 0; i < 12; i++) { used[i] = 0; ClearSlot(i); marks[i].Clear(); } }
    Slots* Dn() { return this; } };
struct Triple {
    int x0, x4;
    u8 x8;
    Triple() : x0(0), x4(0), x8(0) {
    }
};
struct V4 {
    float x, y, z, w;
    V4() {
    }
    explicit V4(float a) {
        x = a;
        y = a;
        z = a;
        w = a;
    }
    void Set(float a, float b, float c, float d) {
        x = a;
        y = b;
        z = c;
        w = d;
    }
    V4(float a, float b, float c, float d) {
        x = a;
        y = b;
        z = c;
        w = d;
    }
};
struct Rec {
    int h, x4, x8;
    V4 c;
    char p[0x64 - 0x1c];
    u8 x64, x65, x66;
    void Cp(const V4& v) {
        c = v;
    }
    void Cv(V4 v) {
        c = v;
    }
    void C4(float a, float b, float d, float e) {
        c = V4(a, b, d, e);
    }
    void S8(int v) {
        x8 = v;
    }
    void F(int a, int b) {
        x64 = a;
        x66 = b;
    }
    void F(int a) {
        x64 = a;
        x66 = a;
    }
    void B5(bool v) {
        x65 = v;
    }
    void B4(u8 v) {
        x64 = v;
    }
    void B6(u8 v) {
        x66 = v;
    }
    void S5(int v) {
        x65 = v;
    }
    void S4(int v) {
        x64 = v;
    }
    void S6(int v) {
        x66 = v;
    }
};
struct Txt;
extern "C" void FUN_00122ffc(Txt*, const char*, int, int, int, int, int);
struct TxB { inline void W0bool(const char* n, int a, int b, int c, bool d, int e) { FUN_00122ffc((Txt*)this, n, a, b, c, d, e); } inline void V0bool(const char* n, int a, int b, int c, int d, int e) { W0bool(n, a, b, c, d, e); }
    inline void W0int(const char* n, int a, int b, int c, int d, int e) { FUN_00122ffc((Txt*)this, n, a, b, c, d, e); } inline void V0int(const char* n, int a, int b, int c, int d, int e) { W0int(n, a, b, c, d, e); }
    inline void W1bool(int a, int b, int c, bool d, int e, const char* n) { FUN_00122ffc((Txt*)this, n, a, b, c, d, e); } inline void V1bool(int a, int b, int c, int d, int e, const char* n) { W1bool(a, b, c, d, e, n); }
    inline void W1int(int a, int b, int c, int d, int e, const char* n) { FUN_00122ffc((Txt*)this, n, a, b, c, d, e); } inline void V1int(int a, int b, int c, int d, int e, const char* n) { W1int(a, b, c, d, e, n); }
    inline void W2bool(const char* n, int c, bool d, int e, int a, int b) { FUN_00122ffc((Txt*)this, n, a, b, c, d, e); } inline void V2bool(const char* n, int c, int d, int e, int a, int b) { W2bool(n, c, d, e, a, b); }
    inline void W2int(const char* n, int c, int d, int e, int a, int b) { FUN_00122ffc((Txt*)this, n, a, b, c, d, e); } inline void V2int(const char* n, int c, int d, int e, int a, int b) { W2int(n, c, d, e, a, b); }
    inline void W3bool(int c, bool d, int e, const char* n, int a, int b) { FUN_00122ffc((Txt*)this, n, a, b, c, d, e); } inline void V3bool(int c, int d, int e, const char* n, int a, int b) { W3bool(c, d, e, n, a, b); }
    inline void W3int(int c, int d, int e, const char* n, int a, int b) { FUN_00122ffc((Txt*)this, n, a, b, c, d, e); } inline void V3int(int c, int d, int e, const char* n, int a, int b) { W3int(c, d, e, n, a, b); }
    inline void W4bool(bool d, int c, int e, int b, int a, const char* n) { FUN_00122ffc((Txt*)this, n, a, b, c, d, e); } inline void V4bool(int d, int c, int e, int b, int a, const char* n) { W4bool(d, c, e, b, a, n); }
    inline void W4int(int d, int c, int e, int b, int a, const char* n) { FUN_00122ffc((Txt*)this, n, a, b, c, d, e); } inline void V4int(int d, int c, int e, int b, int a, const char* n) { W4int(d, c, e, b, a, n); }
    inline void W5bool(const char* n, int e, int c, int a, int b, bool d) { FUN_00122ffc((Txt*)this, n, a, b, c, d, e); } inline void V5bool(const char* n, int e, int c, int a, int b, int d) { W5bool(n, e, c, a, b, d); }
    inline void W5int(const char* n, int e, int c, int a, int b, int d) { FUN_00122ffc((Txt*)this, n, a, b, c, d, e); } inline void V5int(const char* n, int e, int c, int a, int b, int d) { W5int(n, e, c, a, b, d); }
    inline void W6bool(const char* n, int a, int b, int c, int e) { FUN_00122ffc((Txt*)this, n, a, b, c, 0, e); } inline void V6bool(const char* n, int a, int b, int c, int e) { W6bool(n, a, b, c, e); }
    inline void W6int(const char* n, int a, int b, int c, int e) { FUN_00122ffc((Txt*)this, n, a, b, c, 0, e); } inline void V6int(const char* n, int a, int b, int c, int e) { W6int(n, a, b, c, e); }
    inline void W7bool(const char* n, int e) { FUN_00122ffc((Txt*)this, n, 6, 1, 9, 0, e); } inline void V7bool(const char* n, int e) { W7bool(n, e); }
    inline void W7int(const char* n, int e) { FUN_00122ffc((Txt*)this, n, 6, 1, 9, 0, e); } inline void V7int(const char* n, int e) { W7int(n, e); }
    inline void W8bool(int e) { FUN_00122ffc((Txt*)this, "direct", 6, 1, 9, 0, e); } inline void V8bool(int e) { W8bool(e); }
    inline void W8int(int e) { FUN_00122ffc((Txt*)this, "direct", 6, 1, 9, 0, e); } inline void V8int(int e) { W8int(e); }
    inline void W9bool(int e) { FUN_00122ffc((Txt*)this, "direct", 6, 1, 9, 0, e); } inline void V9bool(int e) { W9bool(e); }
    inline void W9int(int e) { FUN_00122ffc((Txt*)this, "direct", 6, 1, 9, 0, e); } inline void V9int(int e) { W9int(e); }
    inline void W10bool(const char* n, int e, bool d) { FUN_00122ffc((Txt*)this, n, 6, 1, 9, d, e); } inline void V10bool(const char* n, int e, int d) { W10bool(n, e, d); }
    inline void W10int(const char* n, int e, int d) { FUN_00122ffc((Txt*)this, n, 6, 1, 9, d, e); } inline void V10int(const char* n, int e, int d) { W10int(n, e, d); }
    inline void W11bool(const char* n, int e) { FUN_00122ffc((Txt*)this, n, 6, 1, 9, 0, e); } inline void V11bool(const char* n, int e) { W11bool(n, e); }
    inline void W11int(const char* n, int e) { FUN_00122ffc((Txt*)this, n, 6, 1, 9, 0, e); } inline void V11int(const char* n, int e) { W11int(n, e); }
    char p[0x5c]; Triple t; Slots s; };
struct Tg {
};
struct Txt : TxB {
    Txt() {
    }
    Txt(const char* n, int a, int b, int c, int e) {
        FUN_00122ffc(this, n, a, b, c, 0, e);
    }
    Txt(const char* n, int e) {
        FUN_00122ffc(this, n, 6, 1, 9, 0, e);
    }
    Txt(int e, const char* n) {
        FUN_00122ffc(this, n, 6, 1, 9, 0, e);
    }
    Txt(int a, int b, int c, int e, const char* n) {
        FUN_00122ffc(this, n, a, b, c, 0, e);
    }
    Txt(Tg, const char* n, int a, int b, int c, int d, int e) {
        In(n, a, b, c, d, e);
    }
    void In(const char* n, int a, int b, int c, int d, int e) {
        FUN_00122ffc(this, n, a, b, c, d, e);
    }
    Txt(const char* n, int a, int b, int c, int d, int e);
    char q[0x98c - 0x68 - sizeof(Slots)];
    Rec* rec;
    char q2[0x14];
    void Col(const V4& c) {
        rec->c = c;
    }
    Rec* R() {
        return rec;
    }
    void SC(V4 v) {
        R()->Cv(v);
    }
    void Both(int a, int b) {
        rec->x64 = a;
        rec->x66 = b;
    }
    void F2(int a) {
        R()->S4(a);
        R()->S6(a);
    }
    void B5(bool v) {
        rec->x65 = v;
    }
    void B4(u8 v) {
        rec->x64 = v;
    }
    void B6(u8 v) {
        rec->x66 = v;
    }
    inline void Rect(const V4& a, const V4& b);
    void S5(int v) {
        rec->x65 = v;
    }
    void S4(int v) {
        rec->x64 = v;
    }
    void S6(int v) {
        rec->x66 = v;
    }
    void F(int a, int b) {
        rec->x64 = a;
        rec->x66 = b;
    }
    inline void Ini3(const char* n, int e, int a = 6, int b = 1, int c = 9, int d = 0);
    inline void Ini4(const char* n, int c, int e, int a = 6, int b = 1, int d = 0);
    inline void In5(const char* n, int e);
    inline void In6(int e);
    inline void In7(const char* n, int c, int e);
    inline void In8(const char* n, int a, u8 b, u32 c, int e);
    inline void Init(const char* n, int a, int b, int c, int d, int e);
    inline void Ini2(const char* n, int a, int b, int c, int e, int d = 0);
    inline void R2(const V4& a, const V4& b);
    inline void R4(const V4& b, const V4& a, float f);
    inline void R5(float x, float y, float w, float h);
    inline void R3(const V4& b, const V4& a);
};
struct Fac {
    char p[0x50c];
    void* f;
};
extern char DAT_006dcd94[];
extern Fac* DAT_006fd868;
extern "C" void FUN_00122ffc(Txt*, const char*, int, int, int, int, int);
extern "C" void FUN_001171d4(Txt*, const V4*, const V4*, float);
extern "C" int FUN_005593b0(void*, int, Txt*);
extern "C" void FUN_0055bcfc(void*);
inline void Txt::Rect(const V4& a, const V4& b) {
    FUN_001171d4(this, &a, &b, 0.0f);
}
inline void Txt::R2(const V4& a, const V4& b) {
    FUN_001171d4(this, &a, &b, 0.0f);
}
inline void Txt::R3(const V4& b, const V4& a) {
    FUN_001171d4(this, &a, &b, 0.0f);
}
inline Txt::Txt(const char* n, int a, int b, int c, int d, int e) {
    FUN_00122ffc(this, n, a, b, c, d, e);
}
inline void Txt::Ini3(const char* n, int e, int a, int b, int c, int d) {
    FUN_00122ffc(this, n, a, b, c, d, e);
}
inline void Txt::Ini4(const char* n, int c, int e, int a, int b, int d) {
    FUN_00122ffc(this, n, a, b, c, d, e);
}
inline void Txt::In5(const char* n, int e) {
    FUN_00122ffc(this, n, 6, 1, 9, 0, e);
}
inline void Txt::In6(int e) {
    FUN_00122ffc(this, "direct", 6, 1, 9, 0, e);
}
inline void Txt::In7(const char* n, int c, int e) {
    FUN_00122ffc(this, n, 6, 1, c, 0, e);
}
inline void Txt::In8(const char* n, int a, u8 b, u32 c, int e) {
    FUN_00122ffc(this, n, a, b, c, 0, e);
}
inline void Txt::Init(const char* n, int a, int b, int c, int d, int e) {
    FUN_00122ffc(this, n, a, b, c, d, e);
}
inline void Txt::Ini2(const char* n, int a, int b, int c, int e, int d) {
    FUN_00122ffc(this, n, a, b, c, d, e);
}
inline void Txt::R4(const V4& b, const V4& a, float f) {
    FUN_001171d4(this, &a, &b, f);
}
inline void Txt::R5(float x, float y, float w, float h) {
    V4 k(1.0f, 1.0f, 1.0f, 1.0f);
    V4 r(x, y, w, h);
    FUN_001171d4(this, &r, &k, 0.0f);
}
struct Obj4A8DD8 {
    char* vt;
    float f4;
    char p8[0x14];
    Txt t;
    int h;
    u8 x9c4;
    Obj4A8DD8(int a);
};
Obj4A8DD8::Obj4A8DD8(int a) : vt(DAT_006dcd94) { FUN_00122ffc(&t, "direct", 6, 1, 9, 0, a);
    t.R()->S5(1); t.R()->S4(3); t.R()->B6(3);
    t.R()->Cv(V4(0.0f, 0.0f, 0.0f, 0.0f)); t.R()->S8(0);  t.R3(V4(1.0f), V4(-1.0f, -1.0f, 2.0f, 2.0f));
    h = FUN_005593b0(DAT_006fd868->f, 0x20ffff, &t); FUN_0055bcfc(&f4); f4 = 0.0f; x9c4 = 0; }
typedef signed char s8;
typedef signed char s8;
struct V2 {
    float x, y;
    V2() {
    }
    V2(float a, float b) : x(a), y(b) {
    }
    V2& operator*=(float k) {
        x *= k;
        y *= k;
        return *this;
    }
};
struct Item {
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
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual int Dead();
};
static inline float Fl(const int& v) {
    return (float)v;
}
struct Scr {
    int a, b, w, h;
    float W() const {
        return (float)w;
    }
    float H() const {
        return (float)h;
    }
};
struct Sys {
    char p[0x28];
    int scr;
};
struct Obj { char p0[0x2d9]; u8 show; char p1[0x909c - 0x2da]; Item* item[11]; char p2[0x92c8 - 0x909c - 44]; int dmg[22]; float acc[11]; s8 flag[12]; int start[11]; int cur[11]; int max[11]; int TA_(u32 i, float v) { cur[i] -= (int)((float)dmg[i] * v); acc[i] += v;  int r; if (acc[i] > 0.999f) { int s = start[i]; r = cur[i] -= cur[i] - s + dmg[i]; } else r = cur[i]; return r; }
    bool IsFull(u32 i) const { return acc[i] > 0.999f; } int Over(u32 i) const { return cur[i] - start[i] + dmg[i]; } void Sub(u32 i, int n) { cur[i] -= n; } void Add(u32 i, float v) { acc[i] += v; } int Dmg(u32 i, float v) const { return (int)((float)dmg[i] * v); }
    int Qaaa(u32 i, float v) { int c = cur[i]; c -= (int)((float)dmg[i] * v); cur[i] = c; acc[i] += v; if (acc[i] > 0.999f) { c = -start[i]; c += cur[i]; c += dmg[i]; return cur[i] -= c; } return cur[i]; }
    int Qaab(u32 i, float v) { int c = cur[i]; c -= (int)((float)dmg[i] * v); cur[i] = c; Add(i, v); if (acc[i] > 0.999f) { c = -start[i]; c += cur[i]; c += dmg[i]; return cur[i] -= c; } return cur[i]; }
    int Qaac(u32 i, float v) { int c = cur[i]; c -= (int)((float)dmg[i] * v); cur[i] = c; float a = acc[i]; a += v; acc[i] = a; if (acc[i] > 0.999f) { c = -start[i]; c += cur[i]; c += dmg[i]; return cur[i] -= c; } return cur[i]; }
    int Qaba(u32 i, float v) { int c = cur[i]; c -= (int)((float)dmg[i] * v); cur[i] = c; acc[i] += v; if (acc[i] > 0.999f) { int k = start[i]; int z = cur[i]; k = z - k; k += dmg[i]; k = z - k; cur[i] = k; return k; } return cur[i]; }
    int Qabb(u32 i, float v) { int c = cur[i]; c -= (int)((float)dmg[i] * v); cur[i] = c; Add(i, v); if (acc[i] > 0.999f) { int k = start[i]; int z = cur[i]; k = z - k; k += dmg[i]; k = z - k; cur[i] = k; return k; } return cur[i]; }
    int Qabc(u32 i, float v) { int c = cur[i]; c -= (int)((float)dmg[i] * v); cur[i] = c; float a = acc[i]; a += v; acc[i] = a; if (acc[i] > 0.999f) { int k = start[i]; int z = cur[i]; k = z - k; k += dmg[i]; k = z - k; cur[i] = k; return k; } return cur[i]; }
    int Qaca(u32 i, float v) { int c = cur[i]; c -= (int)((float)dmg[i] * v); cur[i] = c; acc[i] += v; int r; if (acc[i] > 0.999f) { r = start[i]; r = cur[i] - r; r += dmg[i]; r = cur[i] - r; cur[i] = r; } else r = cur[i]; return r; }
    int Qacb(u32 i, float v) { int c = cur[i]; c -= (int)((float)dmg[i] * v); cur[i] = c; Add(i, v); int r; if (acc[i] > 0.999f) { r = start[i]; r = cur[i] - r; r += dmg[i]; r = cur[i] - r; cur[i] = r; } else r = cur[i]; return r; }
    int Qacc(u32 i, float v) { int c = cur[i]; c -= (int)((float)dmg[i] * v); cur[i] = c; float a = acc[i]; a += v; acc[i] = a; int r; if (acc[i] > 0.999f) { r = start[i]; r = cur[i] - r; r += dmg[i]; r = cur[i] - r; cur[i] = r; } else r = cur[i]; return r; }
    int Qada(u32 i, float v) { int c = cur[i]; c -= (int)((float)dmg[i] * v); cur[i] = c; acc[i] += v; if (acc[i] > 0.999f) cur[i] -= Over(i); return cur[i]; }
    int Qadb(u32 i, float v) { int c = cur[i]; c -= (int)((float)dmg[i] * v); cur[i] = c; Add(i, v); if (acc[i] > 0.999f) cur[i] -= Over(i); return cur[i]; }
    int Qadc(u32 i, float v) { int c = cur[i]; c -= (int)((float)dmg[i] * v); cur[i] = c; float a = acc[i]; a += v; acc[i] = a; if (acc[i] > 0.999f) cur[i] -= Over(i); return cur[i]; }
    int Qaea(u32 i, float v) { int c = cur[i]; c -= (int)((float)dmg[i] * v); cur[i] = c; acc[i] += v; if (IsFull(i)) cur[i] -= Over(i); return cur[i]; }
    int Qaeb(u32 i, float v) { int c = cur[i]; c -= (int)((float)dmg[i] * v); cur[i] = c; Add(i, v); if (IsFull(i)) cur[i] -= Over(i); return cur[i]; }
    int Qaec(u32 i, float v) { int c = cur[i]; c -= (int)((float)dmg[i] * v); cur[i] = c; float a = acc[i]; a += v; acc[i] = a; if (IsFull(i)) cur[i] -= Over(i); return cur[i]; }
    int Qafa(u32 i, float v) { int c = cur[i]; c -= (int)((float)dmg[i] * v); cur[i] = c; acc[i] += v; if (IsFull(i)) Sub(i, Over(i)); return cur[i]; }
    int Qafb(u32 i, float v) { int c = cur[i]; c -= (int)((float)dmg[i] * v); cur[i] = c; Add(i, v); if (IsFull(i)) Sub(i, Over(i)); return cur[i]; }
    int Qafc(u32 i, float v) { int c = cur[i]; c -= (int)((float)dmg[i] * v); cur[i] = c; float a = acc[i]; a += v; acc[i] = a; if (IsFull(i)) Sub(i, Over(i)); return cur[i]; }
    int Qaga(u32 i, float v) { int c = cur[i]; c -= (int)((float)dmg[i] * v); cur[i] = c; acc[i] += v; if (IsFull(i)) { c = -start[i]; c += cur[i]; c += dmg[i]; Sub(i, c); } return cur[i]; }
    int Qagb(u32 i, float v) { int c = cur[i]; c -= (int)((float)dmg[i] * v); cur[i] = c; Add(i, v); if (IsFull(i)) { c = -start[i]; c += cur[i]; c += dmg[i]; Sub(i, c); } return cur[i]; }
    int Qagc(u32 i, float v) { int c = cur[i]; c -= (int)((float)dmg[i] * v); cur[i] = c; float a = acc[i]; a += v; acc[i] = a; if (IsFull(i)) { c = -start[i]; c += cur[i]; c += dmg[i]; Sub(i, c); } return cur[i]; }
    int Qbaa(u32 i, float v) { int c = cur[i]; int g = (int)((float)dmg[i] * v); c -= g; cur[i] = c; acc[i] += v; if (acc[i] > 0.999f) { c = -start[i]; c += cur[i]; c += dmg[i]; return cur[i] -= c; } return cur[i]; }
    int Qbab(u32 i, float v) { int c = cur[i]; int g = (int)((float)dmg[i] * v); c -= g; cur[i] = c; Add(i, v); if (acc[i] > 0.999f) { c = -start[i]; c += cur[i]; c += dmg[i]; return cur[i] -= c; } return cur[i]; }
    int Qbac(u32 i, float v) { int c = cur[i]; int g = (int)((float)dmg[i] * v); c -= g; cur[i] = c; float a = acc[i]; a += v; acc[i] = a; if (acc[i] > 0.999f) { c = -start[i]; c += cur[i]; c += dmg[i]; return cur[i] -= c; } return cur[i]; }
    int Qbba(u32 i, float v) { int c = cur[i]; int g = (int)((float)dmg[i] * v); c -= g; cur[i] = c; acc[i] += v; if (acc[i] > 0.999f) { int k = start[i]; int z = cur[i]; k = z - k; k += dmg[i]; k = z - k; cur[i] = k; return k; } return cur[i]; }
    int Qbbb(u32 i, float v) { int c = cur[i]; int g = (int)((float)dmg[i] * v); c -= g; cur[i] = c; Add(i, v); if (acc[i] > 0.999f) { int k = start[i]; int z = cur[i]; k = z - k; k += dmg[i]; k = z - k; cur[i] = k; return k; } return cur[i]; }
    int Qbbc(u32 i, float v) { int c = cur[i]; int g = (int)((float)dmg[i] * v); c -= g; cur[i] = c; float a = acc[i]; a += v; acc[i] = a; if (acc[i] > 0.999f) { int k = start[i]; int z = cur[i]; k = z - k; k += dmg[i]; k = z - k; cur[i] = k; return k; } return cur[i]; }
    int Qbca(u32 i, float v) { int c = cur[i]; int g = (int)((float)dmg[i] * v); c -= g; cur[i] = c; acc[i] += v; int r; if (acc[i] > 0.999f) { r = start[i]; r = cur[i] - r; r += dmg[i]; r = cur[i] - r; cur[i] = r; } else r = cur[i]; return r; }
    int Qbcb(u32 i, float v) { int c = cur[i]; int g = (int)((float)dmg[i] * v); c -= g; cur[i] = c; Add(i, v); int r; if (acc[i] > 0.999f) { r = start[i]; r = cur[i] - r; r += dmg[i]; r = cur[i] - r; cur[i] = r; } else r = cur[i]; return r; }
    int Qbcc(u32 i, float v) { int c = cur[i]; int g = (int)((float)dmg[i] * v); c -= g; cur[i] = c; float a = acc[i]; a += v; acc[i] = a; int r; if (acc[i] > 0.999f) { r = start[i]; r = cur[i] - r; r += dmg[i]; r = cur[i] - r; cur[i] = r; } else r = cur[i]; return r; }
    int Qbda(u32 i, float v) { int c = cur[i]; int g = (int)((float)dmg[i] * v); c -= g; cur[i] = c; acc[i] += v; if (acc[i] > 0.999f) cur[i] -= Over(i); return cur[i]; }
    int Qbdb(u32 i, float v) { int c = cur[i]; int g = (int)((float)dmg[i] * v); c -= g; cur[i] = c; Add(i, v); if (acc[i] > 0.999f) cur[i] -= Over(i); return cur[i]; }
    int Qbdc(u32 i, float v) { int c = cur[i]; int g = (int)((float)dmg[i] * v); c -= g; cur[i] = c; float a = acc[i]; a += v; acc[i] = a; if (acc[i] > 0.999f) cur[i] -= Over(i); return cur[i]; }
    int Qbea(u32 i, float v) { int c = cur[i]; int g = (int)((float)dmg[i] * v); c -= g; cur[i] = c; acc[i] += v; if (IsFull(i)) cur[i] -= Over(i); return cur[i]; }
    int Qbeb(u32 i, float v) { int c = cur[i]; int g = (int)((float)dmg[i] * v); c -= g; cur[i] = c; Add(i, v); if (IsFull(i)) cur[i] -= Over(i); return cur[i]; }
    int Qbec(u32 i, float v) { int c = cur[i]; int g = (int)((float)dmg[i] * v); c -= g; cur[i] = c; float a = acc[i]; a += v; acc[i] = a; if (IsFull(i)) cur[i] -= Over(i); return cur[i]; }
    int Qbfa(u32 i, float v) { int c = cur[i]; int g = (int)((float)dmg[i] * v); c -= g; cur[i] = c; acc[i] += v; if (IsFull(i)) Sub(i, Over(i)); return cur[i]; }
    int Qbfb(u32 i, float v) { int c = cur[i]; int g = (int)((float)dmg[i] * v); c -= g; cur[i] = c; Add(i, v); if (IsFull(i)) Sub(i, Over(i)); return cur[i]; }
    int Qbfc(u32 i, float v) { int c = cur[i]; int g = (int)((float)dmg[i] * v); c -= g; cur[i] = c; float a = acc[i]; a += v; acc[i] = a; if (IsFull(i)) Sub(i, Over(i)); return cur[i]; }
    int Qbga(u32 i, float v) { int c = cur[i]; int g = (int)((float)dmg[i] * v); c -= g; cur[i] = c; acc[i] += v; if (IsFull(i)) { c = -start[i]; c += cur[i]; c += dmg[i]; Sub(i, c); } return cur[i]; }
    int Qbgb(u32 i, float v) { int c = cur[i]; int g = (int)((float)dmg[i] * v); c -= g; cur[i] = c; Add(i, v); if (IsFull(i)) { c = -start[i]; c += cur[i]; c += dmg[i]; Sub(i, c); } return cur[i]; }
    int Qbgc(u32 i, float v) { int c = cur[i]; int g = (int)((float)dmg[i] * v); c -= g; cur[i] = c; float a = acc[i]; a += v; acc[i] = a; if (IsFull(i)) { c = -start[i]; c += cur[i]; c += dmg[i]; Sub(i, c); } return cur[i]; }
    int Qcaa(u32 i, float v) { int c = cur[i]; int g = (int)((float)dmg[i] * v); cur[i] = c - g; acc[i] += v; if (acc[i] > 0.999f) { c = -start[i]; c += cur[i]; c += dmg[i]; return cur[i] -= c; } return cur[i]; }
    int Qcab(u32 i, float v) { int c = cur[i]; int g = (int)((float)dmg[i] * v); cur[i] = c - g; Add(i, v); if (acc[i] > 0.999f) { c = -start[i]; c += cur[i]; c += dmg[i]; return cur[i] -= c; } return cur[i]; }
    int Qcac(u32 i, float v) { int c = cur[i]; int g = (int)((float)dmg[i] * v); cur[i] = c - g; float a = acc[i]; a += v; acc[i] = a; if (acc[i] > 0.999f) { c = -start[i]; c += cur[i]; c += dmg[i]; return cur[i] -= c; } return cur[i]; }
    int Qcba(u32 i, float v) { int c = cur[i]; int g = (int)((float)dmg[i] * v); cur[i] = c - g; acc[i] += v; if (acc[i] > 0.999f) { int k = start[i]; int z = cur[i]; k = z - k; k += dmg[i]; k = z - k; cur[i] = k; return k; } return cur[i]; }
    int Qcbb(u32 i, float v) { int c = cur[i]; int g = (int)((float)dmg[i] * v); cur[i] = c - g; Add(i, v); if (acc[i] > 0.999f) { int k = start[i]; int z = cur[i]; k = z - k; k += dmg[i]; k = z - k; cur[i] = k; return k; } return cur[i]; }
    int Qcbc(u32 i, float v) { int c = cur[i]; int g = (int)((float)dmg[i] * v); cur[i] = c - g; float a = acc[i]; a += v; acc[i] = a; if (acc[i] > 0.999f) { int k = start[i]; int z = cur[i]; k = z - k; k += dmg[i]; k = z - k; cur[i] = k; return k; } return cur[i]; }
    int Qcca(u32 i, float v) { int c = cur[i]; int g = (int)((float)dmg[i] * v); cur[i] = c - g; acc[i] += v; int r; if (acc[i] > 0.999f) { r = start[i]; r = cur[i] - r; r += dmg[i]; r = cur[i] - r; cur[i] = r; } else r = cur[i]; return r; }
    int Qccb(u32 i, float v) { int c = cur[i]; int g = (int)((float)dmg[i] * v); cur[i] = c - g; Add(i, v); int r; if (acc[i] > 0.999f) { r = start[i]; r = cur[i] - r; r += dmg[i]; r = cur[i] - r; cur[i] = r; } else r = cur[i]; return r; }
    int Qccc(u32 i, float v) { int c = cur[i]; int g = (int)((float)dmg[i] * v); cur[i] = c - g; float a = acc[i]; a += v; acc[i] = a; int r; if (acc[i] > 0.999f) { r = start[i]; r = cur[i] - r; r += dmg[i]; r = cur[i] - r; cur[i] = r; } else r = cur[i]; return r; }
    int Qcda(u32 i, float v) { int c = cur[i]; int g = (int)((float)dmg[i] * v); cur[i] = c - g; acc[i] += v; if (acc[i] > 0.999f) cur[i] -= Over(i); return cur[i]; }
    int Qcdb(u32 i, float v) { int c = cur[i]; int g = (int)((float)dmg[i] * v); cur[i] = c - g; Add(i, v); if (acc[i] > 0.999f) cur[i] -= Over(i); return cur[i]; }
    int Qcdc(u32 i, float v) { int c = cur[i]; int g = (int)((float)dmg[i] * v); cur[i] = c - g; float a = acc[i]; a += v; acc[i] = a; if (acc[i] > 0.999f) cur[i] -= Over(i); return cur[i]; }
    int Qcea(u32 i, float v) { int c = cur[i]; int g = (int)((float)dmg[i] * v); cur[i] = c - g; acc[i] += v; if (IsFull(i)) cur[i] -= Over(i); return cur[i]; }
    int Qceb(u32 i, float v) { int c = cur[i]; int g = (int)((float)dmg[i] * v); cur[i] = c - g; Add(i, v); if (IsFull(i)) cur[i] -= Over(i); return cur[i]; }
    int Qcec(u32 i, float v) { int c = cur[i]; int g = (int)((float)dmg[i] * v); cur[i] = c - g; float a = acc[i]; a += v; acc[i] = a; if (IsFull(i)) cur[i] -= Over(i); return cur[i]; }
    int Qcfa(u32 i, float v) { int c = cur[i]; int g = (int)((float)dmg[i] * v); cur[i] = c - g; acc[i] += v; if (IsFull(i)) Sub(i, Over(i)); return cur[i]; }
    int Qcfb(u32 i, float v) { int c = cur[i]; int g = (int)((float)dmg[i] * v); cur[i] = c - g; Add(i, v); if (IsFull(i)) Sub(i, Over(i)); return cur[i]; }
    int Qcfc(u32 i, float v) { int c = cur[i]; int g = (int)((float)dmg[i] * v); cur[i] = c - g; float a = acc[i]; a += v; acc[i] = a; if (IsFull(i)) Sub(i, Over(i)); return cur[i]; }
    int Qcga(u32 i, float v) { int c = cur[i]; int g = (int)((float)dmg[i] * v); cur[i] = c - g; acc[i] += v; if (IsFull(i)) { c = -start[i]; c += cur[i]; c += dmg[i]; Sub(i, c); } return cur[i]; }
    int Qcgb(u32 i, float v) { int c = cur[i]; int g = (int)((float)dmg[i] * v); cur[i] = c - g; Add(i, v); if (IsFull(i)) { c = -start[i]; c += cur[i]; c += dmg[i]; Sub(i, c); } return cur[i]; }
    int Qcgc(u32 i, float v) { int c = cur[i]; int g = (int)((float)dmg[i] * v); cur[i] = c - g; float a = acc[i]; a += v; acc[i] = a; if (IsFull(i)) { c = -start[i]; c += cur[i]; c += dmg[i]; Sub(i, c); } return cur[i]; }
    int Qdaa(u32 i, float v) { int c = cur[i]; int g = (int)((float)dmg[i] * v); g = c - g; cur[i] = g; acc[i] += v; if (acc[i] > 0.999f) { c = -start[i]; c += cur[i]; c += dmg[i]; return cur[i] -= c; } return cur[i]; }
    int Qdab(u32 i, float v) { int c = cur[i]; int g = (int)((float)dmg[i] * v); g = c - g; cur[i] = g; Add(i, v); if (acc[i] > 0.999f) { c = -start[i]; c += cur[i]; c += dmg[i]; return cur[i] -= c; } return cur[i]; }
    int Qdac(u32 i, float v) { int c = cur[i]; int g = (int)((float)dmg[i] * v); g = c - g; cur[i] = g; float a = acc[i]; a += v; acc[i] = a; if (acc[i] > 0.999f) { c = -start[i]; c += cur[i]; c += dmg[i]; return cur[i] -= c; } return cur[i]; }
    int Qdba(u32 i, float v) { int c = cur[i]; int g = (int)((float)dmg[i] * v); g = c - g; cur[i] = g; acc[i] += v; if (acc[i] > 0.999f) { int k = start[i]; int z = cur[i]; k = z - k; k += dmg[i]; k = z - k; cur[i] = k; return k; } return cur[i]; }
    int Qdbb(u32 i, float v) { int c = cur[i]; int g = (int)((float)dmg[i] * v); g = c - g; cur[i] = g; Add(i, v); if (acc[i] > 0.999f) { int k = start[i]; int z = cur[i]; k = z - k; k += dmg[i]; k = z - k; cur[i] = k; return k; } return cur[i]; }
    int Qdbc(u32 i, float v) { int c = cur[i]; int g = (int)((float)dmg[i] * v); g = c - g; cur[i] = g; float a = acc[i]; a += v; acc[i] = a; if (acc[i] > 0.999f) { int k = start[i]; int z = cur[i]; k = z - k; k += dmg[i]; k = z - k; cur[i] = k; return k; } return cur[i]; }
    int Qdca(u32 i, float v) { int c = cur[i]; int g = (int)((float)dmg[i] * v); g = c - g; cur[i] = g; acc[i] += v; int r; if (acc[i] > 0.999f) { r = start[i]; r = cur[i] - r; r += dmg[i]; r = cur[i] - r; cur[i] = r; } else r = cur[i]; return r; }
    int Qdcb(u32 i, float v) { int c = cur[i]; int g = (int)((float)dmg[i] * v); g = c - g; cur[i] = g; Add(i, v); int r; if (acc[i] > 0.999f) { r = start[i]; r = cur[i] - r; r += dmg[i]; r = cur[i] - r; cur[i] = r; } else r = cur[i]; return r; }
    int Qdcc(u32 i, float v) { int c = cur[i]; int g = (int)((float)dmg[i] * v); g = c - g; cur[i] = g; float a = acc[i]; a += v; acc[i] = a; int r; if (acc[i] > 0.999f) { r = start[i]; r = cur[i] - r; r += dmg[i]; r = cur[i] - r; cur[i] = r; } else r = cur[i]; return r; }
    int Qdda(u32 i, float v) { int c = cur[i]; int g = (int)((float)dmg[i] * v); g = c - g; cur[i] = g; acc[i] += v; if (acc[i] > 0.999f) cur[i] -= Over(i); return cur[i]; }
    int Qddb(u32 i, float v) { int c = cur[i]; int g = (int)((float)dmg[i] * v); g = c - g; cur[i] = g; Add(i, v); if (acc[i] > 0.999f) cur[i] -= Over(i); return cur[i]; }
    int Qddc(u32 i, float v) { int c = cur[i]; int g = (int)((float)dmg[i] * v); g = c - g; cur[i] = g; float a = acc[i]; a += v; acc[i] = a; if (acc[i] > 0.999f) cur[i] -= Over(i); return cur[i]; }
    int Qdea(u32 i, float v) { int c = cur[i]; int g = (int)((float)dmg[i] * v); g = c - g; cur[i] = g; acc[i] += v; if (IsFull(i)) cur[i] -= Over(i); return cur[i]; }
    int Qdeb(u32 i, float v) { int c = cur[i]; int g = (int)((float)dmg[i] * v); g = c - g; cur[i] = g; Add(i, v); if (IsFull(i)) cur[i] -= Over(i); return cur[i]; }
    int Qdec(u32 i, float v) { int c = cur[i]; int g = (int)((float)dmg[i] * v); g = c - g; cur[i] = g; float a = acc[i]; a += v; acc[i] = a; if (IsFull(i)) cur[i] -= Over(i); return cur[i]; }
    int Qdfa(u32 i, float v) { int c = cur[i]; int g = (int)((float)dmg[i] * v); g = c - g; cur[i] = g; acc[i] += v; if (IsFull(i)) Sub(i, Over(i)); return cur[i]; }
    int Qdfb(u32 i, float v) { int c = cur[i]; int g = (int)((float)dmg[i] * v); g = c - g; cur[i] = g; Add(i, v); if (IsFull(i)) Sub(i, Over(i)); return cur[i]; }
    int Qdfc(u32 i, float v) { int c = cur[i]; int g = (int)((float)dmg[i] * v); g = c - g; cur[i] = g; float a = acc[i]; a += v; acc[i] = a; if (IsFull(i)) Sub(i, Over(i)); return cur[i]; }
    int Qdga(u32 i, float v) { int c = cur[i]; int g = (int)((float)dmg[i] * v); g = c - g; cur[i] = g; acc[i] += v; if (IsFull(i)) { c = -start[i]; c += cur[i]; c += dmg[i]; Sub(i, c); } return cur[i]; }
    int Qdgb(u32 i, float v) { int c = cur[i]; int g = (int)((float)dmg[i] * v); g = c - g; cur[i] = g; Add(i, v); if (IsFull(i)) { c = -start[i]; c += cur[i]; c += dmg[i]; Sub(i, c); } return cur[i]; }
    int Qdgc(u32 i, float v) { int c = cur[i]; int g = (int)((float)dmg[i] * v); g = c - g; cur[i] = g; float a = acc[i]; a += v; acc[i] = a; if (IsFull(i)) { c = -start[i]; c += cur[i]; c += dmg[i]; Sub(i, c); } return cur[i]; }
    int TN(u32 i, float v) { int c = cur[i]; c -= (int)((float)dmg[i] * v); cur[i] = c; acc[i] += v; if (acc[i] > 0.999f) { c = -start[i]; c += cur[i]; c += dmg[i]; return cur[i] -= c; } return cur[i]; }
    void Tick(u32 i, const float& v) { cur[i] -= (int)((float)dmg[i] * v); acc[i] += v; if (acc[i] > 0.999f) cur[i] -= cur[i] - start[i] + dmg[i]; } int Step(u32 i, const float& v) { int old = cur[i]; cur[i] -= (int)((float)dmg[i] * v); acc[i] += v; if (acc[i] > 0.999f) cur[i] -= cur[i] - start[i] + dmg[i]; return cur[i] - old; } };
static inline void Tick(const int& dmg, int& cur, float& acc, const int& start, float v) {
    cur -= (int)((float)dmg * v);
    acc += v;
    if (acc > 0.999f) cur -= cur - start + dmg;
}
static inline int Step(const int& dmg, int& cur, float& acc, const int& start, float v) {
    int old = cur;
    cur -= (int)((float)dmg * v);
    acc += v;
    if (acc > 0.999f) cur -= cur - start + dmg;
    return cur - old;
}
struct Ev {
    int kind;
    int id;
    int b;
    float x, y;
    float dt;
};
extern Sys* DAT_006fbeec;
extern char* DAT_006fdc24;
extern float* DAT_006fbd00;
extern "C" bool FUN_005943f4(Obj*, int, u32*, int*);
extern "C" Scr* FUN_0013b44c(int);
extern "C" int FUN_003a1034(int, int);
extern "C" void FUN_003a1318(void*, int, const V2*, int, int, int);
extern "C" void FUN_00489a64(Sys*, int, int);
extern "C" int FUN_00170488(Item*);
extern "C" void FUN_004b80c8(float*, int, int, int);
static inline int Clamp(int v, int m) {
    return (v < m ? v : m) < 0 ? 0 : (v < m ? v : m);
}
struct Bd {
    int id;
    int b;
    float x, y;
    float dt;
};
struct Pw {
    void Pop4(V2 p, int r, int d) {
        bool z = false;
        FUN_003a1318(this, z, &p, r, d, z);
    }
    void Pop5(const V2& p, int r, int d, int k) {
        Pw* w = this;
        FUN_003a1318(w, k, &p, r, d, k);
    }
    void Pop2(const V2& p, int r, int d, const int& k = 0) {
        FUN_003a1318(this, k, &p, r, d, 0);
    }
    void Pop3(const V2& p, int r, int d, u8 k) {
        FUN_003a1318(this, k, &p, r, d, k);
    }
    void Pop(const V2& p, int r, int d, int k = 0) {
        FUN_003a1318(this, k, &p, r, d, 0);
    }
};
struct Gm {
    char p[0x7a6c];
    Pw pw;
    void Pop6(int k, const V2& p, int r, int d) {
        FUN_003a1318(&pw, k, &p, r, d, 0);
    }
    Pw* P() {
        return &pw;
    }
};
static inline void Pop(Pw* w, const V2& p, int r, int d) {
    FUN_003a1318(w, 0, &p, r, d, 0);
}
static inline void H1(Pw* w, int k, const V2& p, int r, int d, int z) {
    FUN_003a1318(w, k, &p, r, d, z);
}
static inline Pw* PwOf(char* g) {
    return &((Gm*)g)->pw;
}

// --- 0x4980C4: HP bar tick: subtract damage share, accumulate, number pop-up at the projected position, bar update
extern "C" void FUN_004980c4(Obj* o, int, const Ev* ev) { const Bd& ee = *(const Bd*)&ev->id; const Bd* e = &ee;
    u32 i;
    if (!FUN_005943f4(o, e->id, &i, 0)) return;
    Item* it = o->item[i]; if (it->Dead()) return;
    if (!DAT_006fbeec || !DAT_006fdc24) return;
    int old = o->cur[i]; int d = o->Qdab(i, e->dt) - old; s8 on = o->flag[i];
    Scr* s = FUN_0013b44c(DAT_006fbeec->scr);
    V2 k(Fl(s->w), Fl(s->h)); k *= 0.5f; V2 q(e->x, -e->y); V2 p(k.x + q.x * k.x, k.y + q.y * k.y);
    if (d) { int r = FUN_003a1034(d, o->max[i]); H1(PwOf(DAT_006fdc24), 0, p, r, d, 0); if (on) FUN_00489a64(DAT_006fbeec, d, 1); }
    if (o->show) { int c = Clamp(o->cur[i], o->max[i]); FUN_004b80c8(DAT_006fbd00, FUN_00170488(it), c, o->max[i]); }
}
