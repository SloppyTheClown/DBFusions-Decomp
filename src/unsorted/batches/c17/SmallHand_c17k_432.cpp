// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
struct Tx;
extern "C" void FUN_0013787c(Tx* a, int s, Tx* t);
extern "C" void FUN_00155658(void*, void*);
extern "C" void FUN_00139980(void*);
struct Mat { char p0[0x80]; u32 used; Tx* tex[4];
    void SetTexture(int slot, Tx* t) { Tx* self = t; tex[slot] = t; if (t) { used |= 1 << slot; FUN_0013787c(self, slot, t); } else { used &= ~(1 << slot); } } };
struct Q {
    char p[0x98c];
    Mat* mat;
    char p990[0x9a4 - 0x990];
    char x9a4[0x1c];
    Tx* t9c0;
};

// --- 0x138B58: (not in the list, relative of 55477c) binds the sprite's own texture, or else the given one, to slot 0 of its material and refreshes it; returns 1
extern "C" int FUN_00138b58(Q* o, int, Tx* t) {
    if (o->t9c0) { o->mat->SetTexture(0, o->t9c0); FUN_00155658(o->t9c0, o->x9a4); }
    else if (t) o->mat->SetTexture(0, t);
    FUN_00139980(o); return 1; }
typedef unsigned char u8;
typedef unsigned short u16;
struct E34 {
    u8 b0, b1, b2, b3, b4;
    char p5[3];
    int x8, xc;
    char q[0x10];
    float x20;
    char r[8];
    float x2c;
    char s[0x50];
    u8 x80;
    void Start(const float& v) {
        x20 = v;
    }
};
struct T34 {
    char p[0x38];
    int k[5];
    char q[0x74 - 0x4c];
    u16 h[5];
    char r[0x9c - 0x7e];
};
struct O34 {
    char p[0x44];
    E34* e[(0x1f4 - 0x44) / 4];
    u32 n;
    char q[8];
    T34* t;
    char r[0x34c - 0x204];
    int x34c;
};
struct S34 {
    char p[0xe0];
    float xe0;
    float End() const {
        return xe0;
    }
};
struct G34 {
    char p[0x1784];
    S34 s;
};
extern "C" int FUN_00451c40(void*, int);
extern "C" bool FUN_0047061c(void*, u32);
extern G34* DAT_006fcb78;
extern void* DAT_006fd720;
extern void* DAT_006fcdf4;
static inline const int& Count(const int& n) {
    return n;
}
static inline S34* Sc() {
    return &DAT_006fcb78->s;
}

// --- 0x4434B0: per-frame step of a timed entry list: wraps the time, starts every entry whose time has come and whose item counts and bits are fulfilled
extern "C" void FUN_004434b0(O34* o, float t_) {
    E34* e; float t = t_; int id; int ok; u32 i;
    float lim = Sc()->End();
    t = t_; if (t > lim) t = 0.0f;
    void* volatile h = DAT_006fd720;
    for (i = 0; i < o->n; i++) {
        if (!o->e[i]->b0) continue;
        if (t < 1.0f) o->e[i]->x8 = 0;
        e = o->e[i];
        if (e->b1) continue;
        if (e->x2c > t || e->x2c > lim || e->x8 != 0) continue;
        if (e->b4) { e->b1 = 1; continue; }
        id = e->xc;
        ok = 1;
        if (o->x34c == 1) { if (!e->x80) ok = 0; }
        else for (u32 k = 0; k < Count(5); k++) if (FUN_00451c40(h, k) < o->t[id].h[k]) { ok = 0; break; }
        for (u32 k = 0; k < 5; k++) if (!(o->t[id].k[k] == 0 || o->t[id].k[k] == -1) && !FUN_0047061c(DAT_006fcdf4, o->t[id].k[k])) goto next;
        if (ok) { o->e[i]->x20 = 0.0f; o->e[i]->b1 = 1; o->e[i]->b2 = 1; o->e[i]->x8++; }
        next:;
    }
}
struct Owner3F4B94;
class Base5169C0 {
public:
    Base5169C0(int id_10, const char* name, int arg_0c);
    virtual ~Base5169C0();
    int unknown_04, unknown_08, arg_0c, id_10, one_14; Owner3F4B94* owner_18; unsigned char flag_1c, flag_1d;
};
class Mid3F4B94 : public Base5169C0 {
public:
    Mid3F4B94(int a, const char* name, int c);
    virtual ~Mid3F4B94();
    unsigned char flag_1e; int arg_20, zero_24;
};
class Derived3F4B94 : public Mid3F4B94 {
public:
    Derived3F4B94(int arg_10, int arg_20, bool flags_bit5);
    virtual ~Derived3F4B94();
    int data_28[23]; unsigned int bits;
};
struct Obj373264 {
    Obj373264();
    int w[0x445c / 4];
};
extern "C" void StoreWord_04(void*, int);
struct Member387270 {
    Member387270();
    int f0;
    int grp;
    int w[0xc2];
};
extern "C" char* DAT_006fd7e8;
class Bs2ab { public:
    Bs2ab(Derived3F4B94* o, int k1) : f4(0), f8(0), own(o) { b = 0; k = k1; k2 = 0x8f4b61ef; Clr(); }
    void Clr() { c = 0; d = 0; e = 0; }
    virtual ~Bs2ab(); int f4; u8 f8; Derived3F4B94* own; Obj373264 ev; u8 b; int k, k2; u8 c, d, e; };
struct Fg {
    char q[0x78];
    bool v;
};
struct Gx {
    char p[0x4700];
    Fg s;
};
class Sub388298 : public Derived3F4B94, public Bs2ab { public:
    Sub388298(int g); virtual ~Sub388298(); virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3(); virtual void w4(); virtual void w5(); virtual void w6(); virtual void w7(); virtual void w8(); virtual void w9(); virtual void w10(); virtual void w11(); virtual void w12(); virtual void w13();
    Member387270 m[2]; int x; };
Sub388298::Sub388298(int g) : Derived3F4B94(0xde4884d2, g, false), Bs2ab(this, ((Gx*)DAT_006fd7e8)->s.v ? 0x3cb6f538 : 0xc38a745d), x(0) {
    u32 i = 0; do { StoreWord_04(&m[i], g); } while (++i < 2); }
struct Nd { Nd* a; Nd* b; char p[0x2f0 - 8]; u8 x2f0; char* x2f4; u8 x2f8; int x2fc;
    void Sb(Nd* v) { b = v; } Nd* Zab2(Nd* v) { a = v; return b = v; }
    void S2fc(int v) { x2fc = v; } };
struct Ls {
    Nd* f;
    Nd* l;
};
static inline bool Has(Ls* l, Nd* o) {
    for (Nd* n = l->f; n; n = n->b) if (n == o) return true;
    return false;
}
static inline void Rem(Ls* l, Nd* o) {
    if (Has(l, o)) {
        if (o->a) o->a->b = o->b;
        else l->f = o->b;
        if (o->b) o->b->a = o->a;
        else l->l = o->a;
    }
}
static inline void Add(Ls* l, Nd* n) { if (l->f == 0) { l->f = n; l->l = n; n->Zab2(0); }
    else { l->l->b = n; n->a = l->l; n->Sb(0); l->l = n; } }
struct Ent {
    int k;
    Nd* v;
};
struct Mp {
    Ent* e;
    int n;
};
static inline Nd* Find(Mp* t, int k) {
    if (k == 0 || k == -1) return 0;
    int i = (t->n - 1) & k;
    if (t->e[i].k != k) return 0;
    return t->e[i].v;
}
static inline void Del(Mp* t, int k, const int& z) {
    if (k != 0 && k != -1) {
        int i = (t->n - 1) & k;
        Ent* e = &t->e[i];
        if (e->k == k) e->k = z;
    }
}
struct O {
    char p[0x3fa4];
    Mp m;
    char p1[0x6fb4 - 0x3fac];
    Ls a;
    Ls b;
    Nd* x6fc4;
    char p2[0x7e94 - 0x6fc8];
    void* x7e94;
};
extern "C" void FUN_005c89a8(void*, u32);
extern "C" void FUN_0013eac0(void*);
static inline Nd* Cur(O* o) {
    u32 k = 0x6fc4;
    return *(Nd**)(k + (u32)o);
}
static inline void Snd(Nd* n, int on) {
    FUN_005c89a8(n->x2f4 + 0xe6c, on);
}

// --- 0x41ECF8: removes object 'id': stops its sounds when it is the current one, moves it from the active list to the free list (state 13) and clears its table entry
extern "C" void FUN_0041ecf8(O* o, int id) {
    const int& z = 0;
    Nd* n = Find(&o->m, id); if (n) {
        if (Cur(o) == n && n->x2f0 != 12 && o->x7e94) { Snd(n, 1);
            FUN_0013eac0(o->x7e94); operator delete(o->x7e94); o->x7e94 = (void*)z;
            FUN_005c89a8(n->x2f4 + 0xe6c, z); }
        const int& one = 1; Rem(&o->a, n); n->x2f0 = 13; n->S2fc(0); n->x2f8 = one;
        Add(&o->b, n);
        Del(&o->m, id, z); }
}
struct Task755b10 {
    char p0[0x18];
    u32 next;
    char p1c[12];
    u8 changed;
};
struct Resource;
struct Holder {
    char p0[0x20];
    u32 resourceKey;
};
extern "C" void* FUN_003a0bdc(void*, int, u32);
extern "C" void* FUN_003a0c70(void*);
extern "C" void StoreWord_18(void*, u32);
extern Task755b10 DAT_00755b10;
extern "C" void FUN_0037a5f0(void*);
extern "C" void FUN_0037a5d8(void*, int, u32, int);
extern "C" Resource* FUN_0058799c(void*);
extern "C" void FUN_003d7c48(void*, void*);
extern "C" void FUN_003f2b68(void*, u32, int, void*);
struct ResourceRef {
    void* p;
    int z[2];
    ~ResourceRef() {
        FUN_003a0c70(this);
    }
    Resource* Get() {
        return FUN_0058799c(p);
    }
};
struct Answer {
    bool ready;
    int z;
};
static inline void SetFlag(bool& flag, u8 v) {
    flag = v;
}
static inline u8 IsReady(const u32& key) {
    ResourceRef ref;
    FUN_003a0bdc(&ref, 0, key);
    Answer answer;
    Resource* resource = ref.Get();
    SetFlag(answer.ready, false);
    FUN_003d7c48(resource, &answer.ready);
    return answer.ready;
}
static inline void SetNext(bool ready) {
    if (ready) StoreWord_18(&DAT_00755b10, 0x6adbfe72);
    else StoreWord_18(&DAT_00755b10, 0xf3d2afc8);
}

// --- 0x3E2AAC: page step: resets the task, tests if the resource is ready and picks the next step by it
extern "C" void FUN_003e2aac(Holder* o) {
    FUN_0037a5f0(&DAT_00755b10);
    FUN_0037a5d8(&DAT_00755b10, 2, 0x486438b1, 0);
    bool ready = IsReady(o->resourceKey);
    SetNext(ready);
    DAT_00755b10.changed = 1;
    FUN_003f2b68(o, 0x1236d4c4, 1, &DAT_00755b10);
}
#define AT(t, p, o) (*(t*)((char*)(p) + (o)))
struct S {
    u16 h;
    char p[0x82];
    u16 x84, x86;
    char q[0x40];
    u16 c8[12];
    char r[0x11c - 0xe0];
};
struct R {
    int x0, x4;
    S* v;
};
extern "C" R* FUN_0012abf0(int, u32, int);
extern int DAT_006fd854;
extern "C" void* Nop_Call(void*);
static inline void Ct(S* s) {
    int* p = (int*)Nop_Call(s->c8);
    p = (int*)Nop_Call(p + 1);
    p = (int*)Nop_Call(p + 1);
    p = (int*)Nop_Call(p + 1);
    p = (int*)Nop_Call(p + 1);
    Nop_Call(p + 1);
}
static inline R* Fd() {
    int g = DAT_006fd854;
    return FUN_0012abf0(g + 0x5b0, 0x234bb7b4, 0);
}
static inline S* Tb() {
    return Fd()->v;
}
static inline void Gt(S* s, u32 i) {
    S* t = Tb();
    *s = t[i];
}
static inline void Rm(u32 i) {
    S* p = Tb() + i;
    if (i < 4) { int n = 5 - i; for (int j = 1; j < n; j++) { const S& s = p[1]; *p = s; p++; } }
    memset(p, 0, sizeof(S));
}

// --- 0x506EBC: goes through the five records of the shared table and removes every record that is used but has no value: the later ones move up, the last place is cleared
extern "C" void FUN_00506ebc() {
    for (u32 i = 0; i < 5;) {
        S s; Ct(&s); Gt(&s, i);
        if (s.h != 0 && AT(int, &s, 0x84) == 0) { Rm(i); continue; } i++;
    }
}
template <class T> static inline T Id(T x) {
    return x;
}
struct V3 {
    float x, y, z;
};
struct I3 {
    int x, y, z;
};
struct Part {
    char p[0x28];
    V3 pos;
};
struct Model {
    char p[0xb4];
    int* matrix;
};
struct Unit { virtual void f0(); virtual void f4(); virtual void f8(); virtual void fc(); virtual void f10(); virtual void f14(); virtual void f18(); virtual void f1c(); virtual void f20(); virtual void f24(); virtual void f28(); virtual void f2c(); virtual void f30(); virtual void f34(); virtual int f38();
    char p[0x142]; u16 flags; Model* model; Model* GetModel() { u32 at = 0x146; return (*(u16*)(at + (u32)this) & 0x200) ? model : 0; } };
struct Req {
    bool a, b, attached, d, e, f, g;
    u8 h;
    int kind;
    int bone;
};
struct Eff {
    char p[0x1e0];
    int v;
};
extern void* DAT_006fbd74;
extern void* DAT_006fd810;
extern "C" int FUN_005940ec(void*, Req*, Unit*);
extern "C" int FUN_004056b8(void*, Req*, int);
extern "C" Part* FUN_00478878(Unit*);
extern "C" Eff* FUN_00405578(void*, Unit*, V3*, Req*, u32);
extern "C" Model* FUN_0010e2e4(Model*, int);
extern "C" int FUN_00405234(void*, int);
extern "C" int FUN_0040553c(void*, Unit*);
extern "C" void FUN_004067d4(Eff*, V3*, int, int);
extern "C" void FUN_004928b8(void*, Unit*, Req*, int);
inline void SetBit(u32& f, int n) {
    f |= 1 << (n + 0x18);
}
inline u32 Flags(u8 a, u8 b, u8 c, const u8& d, const u8& h) {
    u32 f = 0;
    if (a) f |= 1;
    if (b) f |= 2;
    if (c) f |= 4;
    if (d) f |= 8;
    f |= 0x800000;
    SetBit(f, h);
    return f;
}
inline I3 Column3(const int* t) {
    I3 r = { t[3], t[7], t[11] };
    return r;
}
inline Eff* Make(Unit*& o, V3* v, Req* e, u32 f) {
    return FUN_00405578(DAT_006fd810, o, v, e, f);
}
inline bool PartPos(Unit* o, V3& v) {
    if (o->f38()) return false;
    Part* w = FUN_00478878(o);
    if (!w) return false;
    v = w->pos;
    bool rv = true;
    return rv;
}
inline void UnitPos(Unit*& o, V3& v) {
    if (!PartPos(o, v)) v.x = v.y = v.z = 0.0f;
}
static inline void Place(Eff* r, Unit* o, Req* e) {
    if (!r) return;
    Model* m;
    if (!e->bone) m = o->GetModel(); else m = FUN_0010e2e4(o->GetModel(), e->bone);
    r->v = FUN_00405234(DAT_006fd810, e->kind);
    const int& q = FUN_0040553c(DAT_006fd810, o);
    I3 a = Column3(m->matrix);
    FUN_004067d4(r, (V3*)&a, q, 0);
    if (e->attached) FUN_004928b8(DAT_006fbd74, o, e, 4);
}

// --- 0x4A90C8: starts an effect on a unit: skips it when an attached one already exists, takes the unit's part position (or zero), builds the option flags, makes the effect and places it at the model or bone matrix
extern "C" void FUN_004a90c8(Unit* o, Req* e_) {
    Req* e = e_;
    if (e->attached) { if (FUN_005940ec(DAT_006fbd74, e, o)) return; if (Id(FUN_004056b8(DAT_006fd810, e, 0))) return; }
    V3 v;
    UnitPos(o, v);
    u32 f = Flags(e->d, e->e, e->f, e->g, e->h);
    Place(Make(o, &v, e, f), o, e);
}
