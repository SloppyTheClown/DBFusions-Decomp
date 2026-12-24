// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned int u32;
typedef unsigned char u8;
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
    void Set(const V3& v) {
        x = v.x;
        *(int*)&y = *(int*)&v.y;
        *(int*)&z = *(int*)&v.z;
    }
};
struct Ob { char p[0x18]; void* x18; char p2[0xc]; V3 pos; V3 rot; char q[0xf4 - 0x40]; u32 fl; char r[0x124 - 0xf8]; Nd n; char s[0x158 - 0x12c]; u8 st; char t[0x164 - 0x159]; int x164; char t2[0x260 - 0x168]; V3 b; float x26c, x270, x274; char t3[0x291 - 0x278]; u8 x291; char t4[0x12ec - 0x292]; void* x12ec;
    void Mark() { if (!(st & 6)) { DAT_006fe81c->Add(&n); st |= 4; } }
    const V3& B() const { return b; } void F(bool f) { x291 = f; } void Z3(float f) { x274 = f; x270 = f; x26c = f; }
    void SetP(const V3& v) { if (pos.x != v.x || pos.y != v.y || pos.z != v.z) { pos.x = v.x; ((I3&)pos).y = ((const I3&)v).y; ((I3&)pos).z = ((const I3&)v).z; fl |= 7; } if (fl & 7) Mark(); }
};
extern "C" void FUN_004f2b04(Ob*, int);
extern "C" void FUN_004e4650(void*);
extern "C" void FUN_005012f4(void*);
static inline void Rel2(void** q, int z) {
    if (*q) {
        FUN_005012f4(*q);
        *q = (void*)z;
    }
}
static inline void Rest(Ob* o, const V3& v, int z) {
    o->SetP(v);
    Rel2(&o->x12ec, z);
}

// --- 0x4E58BC: resets a scene object: clears its offsets, moves it back to the start position, marks it changed and drops its extra node
extern "C" void FUN_004e58bc(Ob* o) {
    if (o->x18) FUN_004f2b04(o, 1);
    o->x274 = 0; o->x270 = 0; o->x26c = 0;
    o->F(false);
    Rest(o, o->B(), 0);
    FUN_004e4650(&o->x164); }
struct N {
    N* a;
    N* b;
};
struct L {
    N* h;
    N* t;
    void Rm(N* n) {
        if (n->a) n->a->b = n->b;
        else h = n->b;
        if (n->b) n->b->a = n->a;
        else t = n->a;
    }
};
struct Ba {
    virtual void v0();
    virtual void v1();
};
struct T : public Ba, public N {
    char q[0xc];
    int x18;
    u8 x1c, x1d;
    void Rs(int v) {
        x18 = v;
    }
};
struct Mg {
    int x;
    L a, b;
};
static inline void Off(Mg* m, T* t, int z) {
    if (t->x1d) {
        t->Rs(0);
        if (t->x1d == 1) m->a.Rm(t);
        else m->b.Rm(t);
        t->x1d = z;
    }
}
struct G {
    char p[0x50c];
    Mg* m;
    char q[0x564 - 0x510];
    u8 x564;
    void F(bool f) {
        x564 = f;
    }
};
struct O {
    int* vt;
    char p[0x9c0 - 4];
    T* t;
};
extern int DAT_006dcd94[];
extern G* DAT_006fd868;
extern "C" void* FUN_001238a0(void*);
extern "C" void* FUN_0055bcfc(void*);
static inline void Dm(O* o) {
    G* g = DAT_006fd868;
    g->F(false);
    Off(g->m, o->t, 0);
    if (o->t) o->t->v1();
    o->t = 0;
}

// --- 0x4A8FB4: destructor of a menu object: takes its scene node out of the manager list, deletes it and tears down the two members
extern "C" O* FUN_004a8fb4(O* o) { T* t = o->t;
    o->vt = DAT_006dcd94; if (t) Dm(o); FUN_001238a0((char*)o + 0x1c); FUN_0055bcfc((char*)o + 4); return o; }
