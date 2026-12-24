// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
struct Node;
struct Child {
    virtual ~Child();
};
extern void* DAT_006fef00;
extern "C" void* FUN_001244e8(void*, const char*, int);
extern "C" void FUN_001180b4(void*, void*);
extern "C" void FUN_0010cb48(void*, void*);
extern "C" void FUN_005398e8(Node*);
extern "C" void FUN_00501040(void*);
extern "C" void FUN_003f85c4(void*);
extern "C" void FUN_0039c770(void*, int);
extern "C" void FUN_0039c8fc(void*);
static inline void Rel(Node* k) {
    FUN_005398e8(k);
}
static inline void Kill(Node*& k) {
    if (k) {
        FUN_005398e8(k);
        k = 0;
    }
}
struct Two01 { virtual void Unused(); char p[0x14]; Node* n[2]; char q[0x84 - 0x20];
    void Clear() { for (int i = 0; i < 2; i++) { if (n[i]) { FUN_005398e8(n[i]); n[i] = 0; } } } ~Two01() { Clear(); } };
struct Pan02 {
    virtual void Unused();
    char p[0x14];
    Node* n;
    char q[0x494];
    void Clear() {
        if (Node* k = n) {
            FUN_005398e8(k);
            n = 0;
        }
    }
    ~Pan02() {
        Clear();
    }
};
struct Pan03 {
    virtual void Unused();
    char p[0x14];
    Node* n;
    char q[0x420];
    void Clear() {
        if (Node* k = n) {
            FUN_005398e8(k);
            n = 0;
        }
    }
    ~Pan03() {
        Clear();
    }
};
struct Pan04 {
    virtual void Unused();
    char p[0x28];
    Node* n;
    char q[0x9c];
    void Clear() {
        Kill(n);
    }
    ~Pan04() {
        Clear();
    }
};
struct Pan05 {
    virtual void Unused();
    char p[0x14];
    Node* n;
    char q[0x2c];
    void Clear() {
        if (Node* k = n) {
            FUN_005398e8(k);
            n = 0;
        }
    }
    ~Pan05() {
        Clear();
    }
};
struct Pan06 {
    virtual void Unused();
    char p[0x28];
    Node* n;
    char q[0x18];
    void Clear() {
        Kill(n);
    }
    ~Pan06() {
        Clear();
    }
};
struct Pan07 { virtual void Unused(); char p[0x14]; Node* n; char q[0xc]; void* key; char r[0xec - 0x2c];
    void Clear() { if (n != 0) { Rel(n); n = 0; } if (key) { FUN_00501040(key); key = 0; } } ~Pan07() { Clear(); } };
struct Pan08 {
    virtual void Unused();
    char p[0x14];
    Node* n;
    char q[0x5c];
    void Clear() {
        Kill(n);
    }
    ~Pan08() {
        Clear();
    }
};
struct Pan09 {
    virtual void Unused();
    char p[0x14];
    Node* n;
    char q[0x28];
    void Clear() {
        if (n) {
            FUN_005398e8(n);
            n = 0;
        }
    }
    ~Pan09() {
        Clear();
    }
};
struct Sender {
    int w;
    ~Sender();
};
struct Own10 {
    virtual void Unused();
    Child* c;
    Sender s;
    char q[0x40 - 0xc];
    void Clear() {
        if (c != 0) {
            delete c;
            c = 0;
        }
    }
    ~Own10() {
        Clear();
    }
};
struct Own11 {
    virtual void Unused();
    Child* c;
    int x;
    void Clear() {
        if (c) {
            delete c;
            c = 0;
        }
    }
    ~Own11() {
        Clear();
    }
};
struct Pan12 {
    virtual void Unused();
    char p[0x14];
    Node* n;
    char q[0x12c];
    void Clear() {
        if (Node* k = n) {
            FUN_005398e8(k);
            n = 0;
        }
    }
    ~Pan12() {
        Clear();
    }
};
template <int N> struct Sub {
    int v;
    char p[0x14];
    Node* n;
    char q[N - 0x1c];
    void Clear() {
        Kill(n);
    }
};
struct Grp13 {
    char p[0x18];
    Node* n;
    char q[0x6c];
    ~Grp13();
    void Clear() {
        Kill(n);
    }
};
struct Link {
    Link* next;
    Link* prev;
    void Sp(Link* p) {
        prev = p;
    }
};
struct ItemB {
    virtual ~ItemB();
};
struct ItemL : ItemB, Link {
};
struct List { Link* tail; Link* head;
    bool Emp() const { return head == 0; } static void Tzz(Link** t, Link* const& h) { Link* k = h; if (k == 0) *t = 0; else k->Sp(0); }
    ItemL* Pop() { Link* h = head; ItemL* i = (ItemL*)((char*)h - 4); Link** t = &tail; head = h->next; Tzz(t, head); return i; }
    void Free() { while (head) delete Pop(); } };
static inline void Tz(Link** t, Link* const& h) {
    Link* k = h;
    if (k == 0) *t = 0;
    else k->Sp(0);
}
struct Pan14 { virtual void Unused(); char p[0x14]; Node* n; char q[0x14]; List l; char r[0x50 - 0x38];
    ItemL* Pop2(Link* h) { ItemL* i = (ItemL*)((char*)h - 4); Link** t = &l.tail; l.head = h->next; Tz(t, l.head); return i; }
    void Clear() { while (Link* h = l.head) { ItemL* i = Pop2(h); if (i) delete i; } if (Node* k = n) { FUN_005398e8(k); n = 0; } } ~Pan14() { Clear(); } };
struct Pan15 {
    virtual void Unused();
    char p[0x14];
    Node* n;
    char q[0x14];
    void Clear() {
        if (Node* k = n) {
            FUN_005398e8(k);
            n = 0;
        }
    }
    ~Pan15() {
        Clear();
    }
};
struct Holdr {
    int w[4];
    ~Holdr();
};
struct Sub51F7E8 {
    int w[(0xd28 - 0x74) / 4];
    ~Sub51F7E8();
};
struct Recs {
    Holdr a, b;
    int pad;
    Holdr c, d, e, f, g;
    Sub51F7E8 s;
    void Clear() {
        FUN_0039c770(this, -1);
        FUN_0039c8fc(this);
    }
    ~Recs() {
        Clear();
    }
};
struct Bx1 {
    Sender s;
    int w[(0x2b4 - 4) / 4];
};
struct Bx2 {
    Sender s;
    int w[(0x74 - 4) / 4];
};
struct Big64 {
    char p[0x64d4];
    void Clear() {
        FUN_003f85c4(this);
    }
    ~Big64() {
        Clear();
    }
};
static inline void* Mgr() {
    return DAT_006fef00;
}
static inline void Drop(void* m, void*& p) {
    if (p) {
        FUN_001180b4(m, p);
        FUN_0010cb48(m, p);
        p = 0;
    }
}
struct RowPan {
    virtual ~RowPan();
    char p[0x14];
    Node* n;
    void Clear() {
        if (n != 0) {
            Rel(n);
            n = 0;
        }
    }
};
struct Scene399450 { int x0, x4; void* p8; void* pc; int x10; Recs recs; Bx1 m1; Bx2 m2; Big64 big; Two01 t1; Pan02 t2; Pan03 t3; Pan04 t4; Pan05 t5; Pan06 t6; Pan07 t7; Pan08 t8; Pan09 t9; RowPan* rows[10]; Own10 t10; Own11 t11; Pan12 t12; Grp13 t13; Sub<0x48> b; Sub<0x4c> c; Sub<0x38> d; Sub<0x394> e; Sub<0x84> f; Pan14 t14; Pan15 t15;
    ~Scene399450(); };
Scene399450::~Scene399450() {
    { void* m = Mgr(); FUN_001180b4(m, FUN_001244e8(m, "ui/common/ui_camera01.jmdl", 0)); }
    t1.Clear(); t2.Clear(); t3.Clear(); t4.Clear(); t5.Clear(); t6.Clear(); t8.Clear(); t9.Clear();
    for (u32 i = 0; i < 10; i++) { if (rows[i]) { rows[i]->Clear(); if (rows[i]) delete rows[i]; rows[i] = 0; } }
    t10.Clear(); t11.Clear(); t12.Clear(); t13.Clear(); b.Clear(); c.Clear(); d.Clear(); e.Clear(); f.Clear(); t14.Clear(); big.Clear(); t15.Clear(); recs.Clear();
    void* m = DAT_006fef00; Drop(m, p8); Drop(m, pc);
}
struct Ent {
    int x[5];
    Node* n;
    int y;
    void Clear() {
        if (Node* k = n) {
            FUN_005398e8(k);
            n = 0;
        }
    }
};
struct TwoEn { virtual void Unused(); Ent e[2];
    void Clear() { for (int i = 0; i < 2; i++) { if (e[i].n) { FUN_005398e8(e[i].n); e[i].n = 0; } } }
    ~TwoEn() { Clear(); } };
struct Pan13 { virtual void Unused(); int x[5]; Node* n; int y[6]; TwoEn m; int z[6];
    void Nz() { if (Node* k = n) { FUN_005398e8(k); n = 0; } }
    void Clear() { m.Clear(); Nz(); }
    ~Pan13(); };
Pan13::~Pan13() {
    Clear();
}
typedef unsigned char u8;
struct Mo { char p0[0x2c]; int* m2c; char p30[0x5c - 0x30]; int (*get)(Mo* y, int a, int cur, int b); int Id() const { return *m2c; } int G1(const int& a, const int& id, int f) { if (get) return get(this, a, id, 1); return id; }
    int Conv4(int a, int id) { return G1(a, id, 1); } };
struct U {
    char p[0x13c];
    Mo* m;
    char q[0x3bc0 - 0x140];
    char r[0x3bf8 - 0x3bc1];
    int x3bf8;
    int S() const {
        return x3bf8;
    }
};
struct Ow {
    char p[0x50c];
    U* u;
};
struct St {
    float x, y;
};
struct O {
    char p[0x18];
    Ow* volatile w;
    U* Un() const {
        return w->u;
    }
};
extern char DAT_00743c40[];
extern const char DAT_005e00dc[];
extern const char DAT_005e01dd[];
extern const int DAT_005e0028[], DAT_005e0030[], DAT_005e0038[], DAT_005e0050[], DAT_005e0060[], DAT_005e0070[], DAT_005e0080[], DAT_005e0090[];
extern "C" u32 FUN_005024a8(void*, const char*, const char*, int);
extern "C" bool FUN_00592e1c(U*, int);
#define RF "Z:\\DOF\\program\\src\\battle\\BattleActionBattleState.cpp"
#define RS(l) FUN_005024a8(Rg(), RF, DAT_005e01dd, l)
static inline void* Rg() {
    return DAT_00743c40;
}
inline bool Odd(u32 r) {
    return r & 1;
}
inline bool B1(bool b) {
    return b;
}
static int Stick(const St* s, bool f) {
    int id = 0x48;
    if (s->x <= -0.6f) { if (RS(0x4c) % 2 == 0) id = DAT_005e0050[RS(0x4d) % 4]; else id = DAT_005e0028[RS(0x4f) % 2]; }
    else if (s->x >= 0.6f) { if (RS(0x52) % 2 == 0) id = DAT_005e0060[RS(0x53) % 4]; else id = DAT_005e0030[RS(0x55) % 2]; }
    else if (s->y >= 0.6f) { if (RS(0x58) % 2 == 0) id = DAT_005e0070[RS(0x59) % 4]; else id = DAT_005e0080[RS(0x5b) % 4]; }
    else if (s->y <= -0.6f) { if (RS(0x5e) % 2 == 0) id = DAT_005e0090[RS(0x5f) % 10]; else id = DAT_005e0038[RS(0x61) % 2]; }
    else if (f) { id = 0x48 + RS(0x65) % 3; if (!Odd(RS(0x66))) id = 0x5d + RS(0x67) % 5; }
    return id;
}
static inline int Has(U* o) {
    u32 at = 0x3bc0;
    return *(u8*)(at + (u32)o);
}
static inline bool Kind2(U* o, int k) {
    u32 at = 0x3bf8;
    return *(int*)(at + (u32)o) == k;
}

// --- 0x4B05EC: picks the motion id of a normal attack: keeps or alternates the current one by state, otherwise chooses by stick direction with random numbers
extern "C" int FUN_004b05ec(O* o, bool b, const St* st, bool f) {
    U* u = o->Un();
    int zero = 0; int id = u->m->Conv4(zero, o->Un()->m->Id());
    if (B1(FUN_00592e1c(u, 1))) {
        if (!b) { id = id != 0x48 ? 0x48 : 0x49; } else if (id != 0x92) id = 0x92; else id = 0x93;
    } else if (Kind2(u, 0x3830)) { if (b) return 0xff; id = id != 0x48 ? 0x48 : 0x49; }
    else {
        int s2 = o->Un()->S(); if (s2 == 0x1040 || s2 == 0x2000) { if (b) return 0x100; id = id != 0xfd ? 0xfd : 0xfe; } else
            if (Has(u)) { u32 r = FUN_005024a8(Rg(), RF, DAT_005e00dc, 0xc5); if (r & 1) { id = (r & 2) == 0 ? 0x49 : 0x48; } else id = r & 2 ? 0x5d : 0x5e; } else
            if (b) { id = id == 0x92 ? 0x93 : 0x48; } else
            id = Stick(st, f);
    }
    return id;
}
