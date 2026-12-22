// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
struct V2 {
    float x, y;
};
struct V3 {
    V2 v;
    float z;
    V3() {
    }
    V3(const V2& a, float b) : v(a), z(b) {
    }
    V3(float a, float b, float c) {
        v.x = a;
        v.y = b;
        z = c;
    }
};
extern "C" void* FUN_00500d54(u32, int, int, const void*, const void*, const void*, int, int, int, int, int, int);
extern int DAT_006fed9c;
struct O {
    char p[0x9c];
    int x9c, xa0;
    u8 on;
    V2 a, b;
};

// --- 0x39CDFC: repeating timer that spawns an effect at a stored position and scale every few frames
extern "C" void FUN_0039cdfc(O* o) {
    if (o->on) {
        o->x9c += 60 / DAT_006fed9c;
        if (o->x9c >= o->xa0) {
            o->x9c = 0;
            V3 a(o->a, 1.0f);
            V3 b(o->b, 1.0f);
            V3 r(1.57079637f, 0.0f, 0.0f);
            FUN_00500d54(0x66e789fe, 0, 0x600020, &a, &r, &b, 1, 0, 1, 0, 0, -1);
        }
    }
}
#define AT(t, p, o) (*(t*)((char*)(p) + (o)))
struct Cm {
    char p[8];
    u8 kind;
    int c;
    u32 h;
    int x14;
};
extern "C" void FUN_003f2fc4(void*, Cm*, int);
extern "C" void FUN_003f2948(void*, int, int);
extern "C" void FUN_003f2b68(void*, u32, int, int);
static inline void Start(void* o, Cm* c, const int& f) {
    switch (c->kind) {
    case 0: FUN_003f2fc4(o, c, f);
        break;
    case 1: FUN_003f2948(o, c->x14, 1);
        break;
    case 2: FUN_003f2b68(o, c->h, f, c->c);
        break;
    }
}
extern "C" int FUN_00303144(const char*, const char*);
struct Ev {
    char p[0x1b0];
    char name[1];
    bool Is(const char* s) const {
        return FUN_00303144(name, s) == 0;
    }
};
extern char* DAT_006fd7e8;
extern "C" int FUN_0017fe60(void*);
extern "C" int Const0_Call(void*);
extern "C" void FUN_003a62f4(void*);

// --- 0x3A65C0: menu event handler: short_a starts the action when allowed, else runs the stored start command
extern "C" int FUN_003a65c0(char* o, Ev* e, int m) {
    switch (m) {
    case 0: break;
    case 1: if (e->Is("short_a")) {
            char* g = DAT_006fd7e8;
            if (g && FUN_0017fe60(g + 0x4714) && Const0_Call(g)) FUN_003a62f4(o);
            else Start(o, AT(Cm*, o, 0x24), 1);
        }
        break;
    }
    return 1;
}
struct Z {
    int n;
    int a, b;
    u8 on : 1;
    u8 m : 1;
    u8 hit : 1;
    void Clr() {
        hit = 0;
    }
    void Set() {
        on = 1;
        hit = 1;
    }
    int On() {
        return on;
    }
};
struct X {
    char p[0x18];
    u32 m18;
    bool m1c;
    char q[0x28-0x1d];
    int m28;
    u32 m2c;
};
struct Y {
    char p[0x1c];
    int id, a, k;
    u32 v;
    int mode;
    int lim;
};

// --- 0x408A2C: checks one mission/achievement condition by kind, updates its flag bits and counter, returns whether it changed
extern "C" int FUN_00408a2c(int, int id, X* x, Y* y, Z* z) {
    int r = 0;
    int was = z->On();
    z->Clr();
    if (y->id == id) {
        switch (y->k) {
        case 0: z->Set();
            break;
        case 1: break;
        case 2: if (x->m2c > y->v) break;
            z->Set();
            break;
        case 3: case 4: case 5: case 6: case 7: case 8: case 9: break;
        case 10: if (x->m1c) z->Set();
            break;
        case 11: if (y->v == x->m18) z->Set();
            break;
        case 12: z->Set();
            break;
        case 13: if (x->m28) z->Set();
            break;
        }
        switch (y->mode) {
        case 0: r = z->On() ^ was;
            break;
        case 1: z->n++;
            if (y->lim) z->n = z->n > y->lim ? y->lim : z->n;
            r = 1;
            break;
        }
    }
    return r;
}
struct Vf {
    float x, y, z;
};
struct E93b {
    int frame;
    u8 done;
    int kind;
    Vf pos;
    u8 flag;
};
struct O93b {
    char p0[0x80d8];
    int frame;
    char pdc;
    u8 locked;
    char pde[0xa];
    E93b e[8];
    int pad;
    int n;
};
struct In {
    u8 z, ty, id;
};
extern const Vf DAT_00771538, DAT_00771568, DAT_0077152c;
static inline const Vf* Col(int t) {
    if (t == 0) return &DAT_00771538;
    return t != 1 ? &DAT_00771568 : &DAT_0077152c;
}
static inline void Add(O93b* o, u8 b, int kind, const Vf* pos, u8 flag) {
    if (o->locked) return;
    o->e[o->n].frame = o->frame - 1;
    o->e[o->n].done = b;
    o->e[o->n].kind = kind;
    int i = o->n;
    float x = pos->x, y = pos->y, z = pos->z;
    Vf* d = &o->e[i].pos;
    d->x = x;
    d->y = y;
    d->z = z;
    o->e[o->n].flag = flag;
    o->n++;
}

// --- 0x493580: queues an effect entry with the colour picked by the input's type in the ring at +0x80E8
extern "C" void FUN_00493580(O93b* o, In* p, u8 f) {
    int id = p->id;
    const Vf* c = Col(p->ty);
    Add(o, 0, id, c, f);
}
struct Nd {
    Nd* p;
    Nd* n;
    void SP(Nd* v) {
        p = v;
    }
    void SN(Nd* v) {
        n = v;
    }
};
struct Ls {
    Nd* first;
    Nd* last;
    void Push(Nd* e) {
        if (!first) {
            first = e;
            last = e;
            e->SP(0);
            e->SN(0);
        }
        else {
            last->SN(e);
            e->SP(last);
            e->SN(0);
            last = e;
        }
    }
    void Rm(Nd* n) {
        if (n->p) n->p->n = n->n;
        else first = n->n;
        if (n->n) n->n->p = n->p;
        else last = n->p;
    }
};
struct A {
    int z;
};
struct Ob : A, Nd {
    char q[0x1d - 0xc];
    unsigned char st;
};
struct M {
    int z;
    Ls a, b;
};

// --- 0x51C24C: moves an active task from the first list to the second and sets its state to 2
extern "C" void FUN_0051c24c(M* m, Ob* o) {
    if (o->st == 1) {
        m->a.Rm(o);
        m->b.Push(o);
        o->st = 2;
    }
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
struct Slots {
    int count;
    u8 ids[0x150];
    u8 used[12];
    Slot1103d8 slots[12];
    Mark110390 marks[12];
    Slots() {
        Clear();
    }
    void ClearSlot(int i) {
        slots[i].Clear();
    }
    void Clear() {
        count = 0;
        __aeabi_memclr4(ids, sizeof(ids));
        for (u32 i = 0; i < 12; i++) {
            used[i] = 0;
            ClearSlot(i);
            marks[i].Clear();
        }
    }
};
struct Triple {
    int x0, x4;
    u8 x8;
    Triple() : x0(0), x4(0), x8(0) {
    }
};
struct Obj {
    u8 p[0x10];
    Triple t;
    Slots s;
};
inline void* operator new(u32, void* p) throw() {
    return p;
}
extern char DAT_007719c0[];

// --- 0x59BEA0: static constructor of the object at 7719c0 (12-slot table, same classes as SmallHand_c17f_2.cpp)
extern "C" void FUN_0059bea0() {
    new (DAT_007719c0) Obj;
}
extern Obj DAT_00780410;
extern char DAT_00780d68[];
extern char DAT_00780fb8[];
extern "C" void* __aeabi_vec_ctor_nocookie_nodtor(void*, void(*)(), u32, u32);
extern "C" void FUN_00117b7c();
extern "C" void* FUN_001001c4(void*, void(*)(), u32, u32);

// --- 0x5A0AE8: static constructor of the 12-slot table object at 780410 plus two arrays of 0x128-byte elements
extern "C" void FUN_005a0ae8() {
    new (&DAT_00780410) Obj;
    __aeabi_vec_ctor_nocookie_nodtor(DAT_00780d68, FUN_00117b7c, 0x128, 2);
    FUN_001001c4(DAT_00780fb8, FUN_00117b7c, 0x128, 6);
}
typedef unsigned short u16;
struct E5 {
    char p[4];
    int m4;
    char q[0x34];
    int M() const {
        return m4;
    }
};
struct D5 {
    char p[0xc0];
    E5* t;
    E5* At(u32 i) const {
        return &t[i];
    }
};
struct G6 {
    char p[0x1c];
    D5* d;
};
extern "C" G6 DAT_006fc1b4;
static inline E5* F3(u16 v) {
    return DAT_006fc1b4.d->At(v);
}
struct Id {
    u16 v;
    bool Bad() const {
        return v == 0xffff;
    }
    u16 V() const {
        return v;
    }
};

// --- 0x591728: reads a value of a 60-byte table entry by id, 0 for id 0xffff
extern "C" int FUN_00591728(const Id* id) {
    u16 v = id->v;
    int r;
    if (v == 0xffff) r = 0;
    else {
        E5* e = F3(v);
        r = e->m4;
    }
    return r;
}
struct R12A {
    int m0, m4;
    char* m8;
};
struct E94 {
    u8 b0;
    char p[0x93];
};
extern char* DAT_006fd854;
extern "C" char* FUN_003033b8(void*);
extern "C" R12A* FUN_0012abf0(void*, unsigned, int);
extern "C" void FUN_002fef5c(void*, const void*, u32);
static inline void Ct(E94* t) {
    char* at = (char*)t + 4;
    at = FUN_003033b8(at);
    at = FUN_003033b8(at + 4);
    at = FUN_003033b8(at + 4);
    at = FUN_003033b8(at + 4);
    at = FUN_003033b8(at + 4);
    at = FUN_003033b8(at + 4);
}
static inline void Get(int i, void* dst) {
    char* g = DAT_006fd854;
    R12A* r = FUN_0012abf0(g + 0x5b0, 0x234bb7b4u, 0);
    E94* t = (E94*)(r->m8 + 0x58c);
    FUN_002fef5c(dst, &t[i], 0x94);
}

// --- 0x505C5C: copies the i-th entry to dst (counter-initialised loop)
extern "C" int FUN_00505c5c() {
    E94 t;
    Ct(&t);
    int n = 0;
    for (u32 i = 0; i < 5; i++) {
        Get(i, &t);
        if (t.b0 == 1) n++;
    }
    return n;
}
struct R {
    void* h;
    char p[0x3e];
    u16 rc;
    char q[0x48];
    int x8c;
    char r[0x18];
    void* a8;
    int ac;
    u16 b0;
    u8 b2;
    R* up;
};
struct E {
    int k;
    R* r;
};
struct T {
    E* e;
    int n;
    int I(int k) {
        return (n - 1) & k;
    }
};
extern "C" void* FUN_0013f120(void*, int);
extern "C" void FUN_0050fe48(void*, int, int, int, void*);
extern "C" void FUN_00510f80(void*, int, int, void*);
static inline R* Root(R* r) {
    while (r->up) r = r->up;
    return r;
}
static inline void* Us(R* r, int a, int b) {
    if (!r->a8) {
        r->a8 = FUN_0013f120(r->h, 0x6c);
        if (a) FUN_0050fe48(r->a8, r->x8c, a, b, r->h);
        else FUN_00510f80(r->a8, r->x8c, b, r->h);
        r->ac = b;
        r->b2 = 1;
    }
    r->rc++;
    R* q = Root(r);
    if (q != r) q->rc++;
    return r->a8;
}

// --- 0x522948: finds a resource by key in a masked table, creates its data on first use, raises its and its root's use count
extern "C" void* FUN_00522948(T* t, int k, int a, int b) {
    if (k != 0 && k != -1) {
        int i = t->I(k);
        if (t->e[i].k == k) {
            R* r = t->e[i].r;
            if (r) {
                return Us(r, a, b);
            }
        }
    }
    return 0;
}
struct Ex4a70 {
    u8 p[0x68];
    float x, y;
};
struct Nd4a70 {
    int p0;
    Nd4a70* child;
    Nd4a70* next;
    int pc;
    Ex4a70* ext;
};
static inline float Mn(float a, float b) {
    return a > b ? b : a;
}
static inline float Mx(float a, float b) {
    return a > b ? a : b;
}

// --- 0x3D4A70: Min/Max as float inline helpers 'a > b ? b : a' / 'a > b ? a : b' called with (new, *old)
extern "C" void FUN_003d4a70(void* ctx, Nd4a70* n, float* minx, float* maxx, float* miny, float* maxy_) {
    float* maxy = maxy_;
    if (n->ext) {
        float x = n->ext->x;
        float y = n->ext->y;
        *minx = Mn(x, *minx);
        *maxx = Mx(x, *maxx);
        *miny = Mn(y, *miny);
        *maxy = Mx(y, *maxy);
    }
    for (Nd4a70* c = n->child; c; c = c->next)
        FUN_003d4a70(ctx, c, minx, maxx, miny, maxy);
}
