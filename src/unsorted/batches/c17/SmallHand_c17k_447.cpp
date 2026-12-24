// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef const char* NT;
struct Q;
extern "C" void FUN_00378418(void*);
extern "C" void FUN_0039c5dc(Q*, NT, u32, int);
extern "C" char* FUN_00100050(char*, u32, const char*, ...);
extern const char DAT_0074144e[];
struct Derived3F4B94 {
    virtual ~Derived3F4B94();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    int w[(0x88 - 4) / 4];
};
struct Sender {
    int w;
    ~Sender();
};
struct Sx8 {
    Sender s;
    int x;
};
struct Sx14 {
    Sender s;
    int x[4];
};
struct Sx20 {
    Sender s;
    int x[7];
};
struct Member388004 {
    int w[(0x64c - 0x24) / 4];
    ~Member388004();
};
struct Member378A70 {
    int w[(0x25b8 - 0x3c) / 4];
    ~Member378A70();
};
struct Q { int w;
    void L1(NT n, const int m) { FUN_0039c5dc(this, n, m, 0); } };
struct Big {
    char p[0xf54];
    Q q;
};
struct Rs {
    Big* mgr;
    int mask;
    Big* O() const {
        return mgr;
    }
};
struct Pic { virtual void Unused(); Rs* rs; char name[0x40]; int h; int id;
    void Remove(Q* w, const int k) { FUN_00100050(name, 0x40, DAT_0074144e, id); { NT n = name; w->L1(n, k); } }
    void Free() { Rs* r = rs; Remove(&r->O()->q, r->mask); }
    void Rel() { int z = 0; if (h) { Free(); h = z; id = -1; } }
    ~Pic() { Rel(); } };
struct G {
    Sx8 a, b;
    Sx14 c;
    Member388004 m;
    Pic pic;
};
extern "C" G* DAT_006fdd78;
struct Mem95 {
    virtual void Unused();
    int w[6];
    Sx20 s;
    Member378A70 m;
    static void Off(Mem95* const& p) {
        FUN_00378418(&p->m);
    }
    ~Mem95() {
        Off(this);
    }
};
struct Sub384AE4 : Derived3F4B94 {
    int w[7];
    Mem95 q;
    Sx8 a;
    Sender b;
    virtual ~Sub384AE4();
    virtual void v9();
};
inline Sub384AE4::~Sub384AE4() {
    G*& g = DAT_006fdd78;
    if (g) {
        delete g;
        g = 0;
    }
}
void Sub384AE4::v9() {
    Derived3F4B94::v9();
}
typedef unsigned char u8;
typedef unsigned short u16;
struct Ea {
    u8 p[9];
    u8 on;
    u8 q[0x12];
};
struct Eb {
    u8 p[9];
    u8 on;
    u8 q[0xea];
};
extern Ea DAT_00741d30;
extern Eb DAT_00741bcc;
extern int DAT_006fc1cc;
struct TEa { Ea* p; int n;
    const void* Get(u16 i, int c) const { if ((!c || p[i].on) && i != 0xffff) return &p[i]; return &DAT_00741d30; } };
struct TEb { Eb* p; int n; bool On(u16 i) const { return p[i].on; } const Eb* At(u16 i) const { if (i == 0xffff) return &DAT_00741bcc; return &p[i]; }
    const void* Get(u16 i, u8 c) const { if (!c || On(i)) return At(i); return &DAT_00741bcc; } };
static inline const u16& Key(const u16& id) {
    return id;
}
struct Db {
    u8 p[0x7c];
    TEa a[7];
    TEb b[7];
};

// --- 0x58B914: looks up an entry by its 16-bit id: the upper 5 bits pick one of 14 tables, the rest is the index; optionally only if the entry is enabled
extern "C" const void* FUN_0058b914(Db* d, u16 id, u8 c) {
    if (id == 0xffff) return &DAT_006fc1cc;
    switch (id >> 11) {
    case 1: return d->a[0].Get(id - 0x800, c);
    case 2: return d->a[1].Get(id - 0x1000, c);
    case 3: return d->a[2].Get(Key(id - 0x1800), c);
    case 4: { u16 i = id - 0x2000; return d->a[3].Get(i, c); }
    case 5: return d->a[4].Get(id - 0x2800, c);
    case 6: return d->a[5].Get(id - 0x3000, c);
    case 7: return d->a[6].Get(id - 0x3800, c);
    case 8: return d->b[0].Get(id - 0x4000, c);
    case 9: { u16 i = id - 0x4800; return d->b[1].Get(i, c); }
    case 10: { u16 i = id - 0x5000; return d->b[2].Get(i, c); }
    case 11: return d->b[3].Get(id - 0x5800, c);
    case 12: return d->b[4].Get(id - 0x6000, c);
    case 13: { u16 i = id - 0x6800; return d->b[5].Get(i, c); }
    case 14: return d->b[6].Get(id - 0x7000, c);
    }
    return &DAT_006fc1cc;
}
struct Flag3a43 {
    bool on;
    bool Set(bool x) {
        bool v = x;
        on = v;
        return v;
    }
};
struct List3a43 {
    u8 p[0x18];
    int n;
    int id[10];
    Flag3a43 flag[10];
};
struct O3a43 {
    u8 p[0x33a7c];
    List3a43 list;
};
static inline void Clear3a43(const int& i, Flag3a43* f) {
    f[i].Set(false);
}

// --- 0x3A436C: adds a value to the end of a ten-entry list and clears the entry's flag byte (values below 0 are ignored)
extern "C" void FUN_003a436c(O3a43* o, int x) {
    if (x >= 0) {
        List3a43* l = &o->list;
        int* q = &l->id[l->n];
        *q = x;
        Flag3a43* f = l->flag;
        Clear3a43(l->n, f);
        l->n = l->n + 1;
    }
}
struct Texture;
struct Quad;
extern "C" void FUN_0013787c(Texture* a, int slot, Texture* t);
extern "C" void FUN_00139890(Quad*, u32);
extern "C" int FUN_00139980(Quad*);
extern "C" void FUN_0013b118(int a, int b, void* target, int c, int d);
struct Material {
    char p0[0x80]; u32 used; Texture* tex[4];
    void SetTexture(int slot, Texture* t) {
        Texture* const& u = t;
        tex[slot] = t;
        if (t) { used |= 1 << slot; FUN_0013787c(u, slot, t); } else { used &= ~(1 << slot); }
    }
};
struct Quad {
    char p[0x98c];
    Material* mat;
    char p990[0x9a4 - 0x990];
};
struct Entry513 {
    char p[0xc];
    void* target;
    char p10[0x2b5 - 0x10];
    u8 ready;
    char p2b6[0x3e4 - 0x2b6];
    Texture* tex;
    char p3e8[0x20d8 - 0x3e8];
    Quad quad;
    char pe[0x2a90 - 0x20d8 - sizeof(Quad)];
};
extern "C" Entry513 DAT_00764340[];
static inline void Bind(void* t, int a, bool d, const int& c, int b) {
    FUN_0013b118(a, b, t, c, d);
}
static inline void Bind0(void* t, int a, int b, bool c, bool d) {
    Bind(t, a, d, c, b);
}

// --- 0x513F5C: prepares entry i for drawing once: resets the binding of its target, starts the quad's material, sets the texture and finishes the quad
extern "C" void FUN_00513f5c(int i) {
    Entry513* o = &DAT_00764340[i];
    if (o->tex && !o->ready) {
        o->ready = 1;
        Bind0(o->target, 0, 0, 0, 0);
        FUN_00139890(&o->quad, 0x2017154e);
        Quad* q = &o->quad;
        q->mat->SetTexture(0, o->tex);
        FUN_00139980(&o->quad);
    }
}
struct Pair53b {
    int a, b;
};
struct Src53b {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual int IsOn();
};
struct O53b {
    int p0;
    char* src;
    char p8[0x64 - 8];
    int id;
    char p68[0x80 - 0x68];
    float stick[2];
    char p88[0x98 - 0x88];
    u8 b98, b99, b9a, b9b;
    char p9c[0xbc - 0x9c];
    int slot[14];
    char pf4[0x164 - 0xf4];
    Pair53b cb;
    char p16c[4];
    u8 bits;
};
extern "C" const Pair53b DAT_005e4cf0[];
static inline int Centered(const float* p) {
    int r = 1;
    if (p[0] != 0.0f || p[1] != 0.0f) r = 0;
    return r;
}
static inline int NoBits(int f) {
    int r = 1;
    if (f & 0x18) r = 0;
    return r;
}
static inline int NoSource(O53b* o) {
    int r = 1;
    char* p = o->src;
    if (p != 0 && p != (char*)4) {
        Src53b* s = (Src53b*)(p - 4);
        if (s->IsOn() && o->id != -1) r = 0;
    }
    return r;
}
static inline int Slot(O53b* o, int i) {
    return o->slot[i];
}

// --- 0x53BFD4: picks the state callback of an object from five conditions (no slot used, no button flag, stick centred, no bits set, no source active)
extern "C" void FUN_0053bfd4(O53b* o) {
    o->cb = DAT_005e4cf0[4]; int empty = 1;
    for (int i = 0; i < 14; i++) if (Slot(o, i) != 0) empty = 0;
    int noButton = 1;
    if (o->b9a != 0 || o->b9b != 0 || o->b98 != 0 || o->b99 != 0) noButton = 0;
    int c1 = Centered(o->stick);
    int c2 = NoBits(o->bits);
    int c3 = NoSource(o);
    int both = empty & noButton;
    if (both & c1 & c2 & c3) o->cb = DAT_005e4cf0[5];
    else if (both) o->cb = DAT_005e4cf0[6];
    else if (empty) o->cb = DAT_005e4cf0[7];
    else if (noButton) o->cb = DAT_005e4cf0[8];
}
struct Rec3f6a {
    u8 p0[0x51];
    u8 b51;
};
struct Global3f6a {
    u8 p0[0x430];
    struct {
        void* f;
        u8 p[0x14];
    }
    e[9];
    int cur;
};
struct Vec3f6a {
    float x, y, z;
    Vec3f6a(float a, float b, float c) : x(a), y(b), z(c) {
    }
};
struct Focus3f6a {
    u8 p0[0x28];
    Vec3f6a pos, rot;
};
extern Global3f6a* DAT_006fd868;
extern void* DAT_006fbd34;
extern void* DAT_006fcea0;
extern void* DAT_006fbeec;
extern char DAT_00771538[];
extern "C" Rec3f6a* FUN_00501ee8(void* p);
extern "C" void FUN_00493650(void* g, int a, char* s, int b);
extern "C" void FUN_00499fb0(void* g, int a, char* s);
extern "C" Focus3f6a* FUN_0041a3c0(void* g, int i);
extern "C" Focus3f6a* FUN_0049b3cc(void* g, int i);
extern "C" void FUN_00496c70(void* g, u8* name);
extern "C" int FUN_005941f0(void* g);
extern "C" void FUN_004936f4(void* o, int a, u8* name, Vec3f6a* pos, float scale, Vec3f6a* rot, int, int, int, int, int, int, int);
struct O3f6a {
    u8 p0[0xd54]; u8 state, first; u8 pd56[0xa0]; u8 name[0x53eb - 0xdf6]; u8 b53eb; u16 h53ec;
    void SetState(u8 s) { state = s; first = 1; b53eb = 0; memset(&h53ec, 0, sizeof(h53ec)); }
};

// --- 0x3F6A28: starts the field camera focus on the current object (or resets it), then sets state 0x13 and clears the two flags
extern "C" void FUN_003f6a28(O3f6a* o) {
    if (DAT_006fbd34) {
        if (!FUN_00501ee8(DAT_006fd868->e[DAT_006fd868->cur].f)->b51) FUN_00493650(DAT_006fbd34, 0xf, DAT_00771538, 1);
        FUN_00499fb0(DAT_006fbd34, 0xf, DAT_00771538);
        Focus3f6a* f = 0;
        if (DAT_006fcea0) f = FUN_0041a3c0(DAT_006fcea0, -1);
        else if (DAT_006fbeec) f = FUN_0049b3cc(DAT_006fbeec, 0);
        Vec3f6a pos(0.0f, 0.0f, 0.0f), rot(0.0f, 0.0f, 0.0f);
        if (f) { pos = f->pos; rot = f->rot; }
        FUN_00496c70(DAT_006fbd34, o->name);
        if (!FUN_005941f0(DAT_006fbd34)) FUN_004936f4(DAT_006fbd34, 0, o->name, &pos, 1.0f, &rot, 0, 0, 0, 0, -1, 0, 0);
        FUN_00493650(DAT_006fbd34, 0xf, DAT_00771538, 0);
    }
    o->SetState(0x13);
}
