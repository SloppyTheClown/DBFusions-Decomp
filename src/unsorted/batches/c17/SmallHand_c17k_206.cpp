// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned int u32;
struct E {
    int a, b;
    int d;
};
struct H {
    int x0;
    int a, b;
    int l;
    int c, d;
    void (*fn)(void*, int);
};
struct O {
    u32 fl;
    char p[0xe0];
    float t;
    int e8;
    float ec;
};
extern "C" E* FUN_0050984c(void*, float, float);
extern "C" E* FUN_005097fc(void*, E*, float, float);

// --- 0x396600: `const float& n = o->ec; float d = s - n; s = n; d += dt; dt = d;` (no __memory_changed needed)
extern "C" void FUN_00396600(O* o, H* h_, float u_, float dt) {
    float s;
    float u = u_;
    H* h = h_; if (dt == 0.0f) return; s = o->t; if ((o->fl & 1) && (o->fl & 2)) { const float& n = o->ec; float d = s - n; s = n; d += dt; dt = d; } for (E* e = FUN_0050984c(&h->l, s, dt); e; e = FUN_005097fc(&h->l, e, s, dt)) h->fn(&e->d, h->x0); }
typedef void (*Destructor)(void*);
extern char DAT_00100000[];
extern "C" int FUN_003033b8(void* object, Destructor destructor, void* dso);
extern "C" void Nop_Call(void* object, Destructor destructor, void* dso);
extern "C" void* __aeabi_vec_ctor_nocookie_nodtor(void* array, void* constructor, u32 size, u32 count);
struct IndexPair {
    int first, second;
    IndexPair() : first(0), second(-1) {
    }
};
struct List {
    volatile int count;
    IndexPair index;
    List() : count(0) {
    }
    List* Init() {
        count = 0;
        index.first = 0;
        index.second = -1;
        return this;
    }
};
struct PairI {
    int first, second;
    PairI* Init() {
        first = 0;
        second = -1;
        return this;
    }
};
extern "C" char DAT_006dd2f4[];
struct Ob {
    void* table;
    int a, b;
    int pad[11];
    List list;
};
static inline Ob* Make(Ob* p) {
    p->table = DAT_006dd2f4;
    p->a = 0;
    p->b = 0;
    p->list.count = 0;
    PairI* t = ((PairI*)&p->list.index)->Init();
    return (Ob*)((char*)t - 0x38 - 4);
}
extern Ob DAT_00741a94;
extern "C" void FUN_004c4d20(void*);
extern char DAT_007417d8[], DAT_004c4cf4[];
extern "C" void FUN_001fedc8(void*);

// --- 0x59D554: static object with an embedded list; count is `volatile int`, as in the repo's EmbeddedList (59db18)
extern "C" void FUN_0059d554() {
    __aeabi_vec_ctor_nocookie_nodtor(DAT_007417d8, DAT_004c4cf4, 0x64, 7);
    Nop_Call(0, FUN_001fedc8, DAT_00100000);
    FUN_003033b8(Make(&DAT_00741a94), FUN_004c4d20, DAT_00100000);
}

// --- 0x4C4CF4: constructor of the array element of the same class
extern "C" Ob* FUN_004c4cf4(Ob* p) {
    p->table = DAT_006dd2f4;
    p->a = 0;
    p->b = 0;
    p->list.count = 0;
    PairI* t = ((PairI*)&p->list.index)->Init();
    return (Ob*)((char*)t - 0x38 - 4);
}
typedef unsigned char u8;
typedef unsigned char u8;
struct N {
    char p[0x218];
    N* up;
    N* next;
    char q[4];
    u8 on;
};
extern "C" void FUN_005453dc(N*, int);
static inline void Cl(N* p) {
    N* n = p->up;
    if (n) {
        do {
            p = n;
            n = n->up;
        }
        while (n);
        if (!p) return;
    }
    do {
        p->on = 0;
        p = p->next;
    }
    while (p);
}

// --- 0x545394
extern "C" void FUN_00545394(N* o, int a) {
    Cl(o);
    o->on = 1;
    FUN_005453dc(o, a);
}
typedef signed char s8;
class L9 {
public: virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void SetVisible(int visible);
    char p[0x16c];
    u8 on : 1, r : 7;
};
struct Nd {
    char p0[8];
    L9* layer;
};
struct Pn {
    char p0[4];
    Nd* node;
};
struct G9 {
    char p0[4];
    Nd* a;
    char p8[4];
    Nd* b;
    char p10[0x650 - 0x10];
    Nd* c;
    char p654[0x6a0 - 0x654];
    Nd* d;
};
struct Cf {
    char p0[0x1e];
    s8 style;
};
struct O9 {
    char p0[8];
    Cf* cfg;
    char pc[8];
    Pn* tabs;
    Pn* list;
};
extern G9* DAT_006fdd78;
extern const u32 DAT_005e357c[];
extern const u32 DAT_005e3598[];
extern "C" void FUN_00118f38(L9*);
extern "C" void FUN_0038bce0(Pn*, int);
extern "C" void FUN_0038bed0(Pn*, u32);
extern "C" void FUN_0038bc8c(Pn*, u32);
extern "C" void FUN_00387ed4(Pn*);
extern "C" void FUN_0039a07c(O9*, int);
extern "C" void FUN_0039a964(O9*);
extern "C" void FUN_00387aa8(Pn*, int);
extern "C" void FUN_0038be78(Pn*, int);
extern "C" void FUN_0035ef44(Nd*, int, int);
static inline void One(Nd*& n, int v) {
    FUN_00118f38(n->layer);
    n->layer->SetVisible(v);
}
static inline void Shared(const int& v) {
    G9* g = DAT_006fdd78;
    One(g->a, v);
    One(g->b, v);
    One(DAT_006fdd78->c, v);
    One(DAT_006fdd78->d, v);
}
static inline void Show(Pn* p, int visible) {
    int v = visible;
    p->node->layer->SetVisible(v);
}
static inline void Anim(Pn* p, int a, int b) {
    FUN_0035ef44(p->node, a, b);
}
static inline void Bd(O9* o) {
    u32 s = o->cfg->style;
    if (s < 7) {
        FUN_0038bce0(o->tabs, s);
        FUN_0038bed0(o->tabs, DAT_005e357c[s]);
        FUN_0038bc8c(o->tabs, DAT_005e3598[s]);
    }
    FUN_00387ed4(o->list);
    FUN_0039a07c(o, o->cfg->style);
    FUN_0039a964(o);
}

// --- 0x39A274: shows the tab bar and the list, hides the shared menu nodes, applies the page style
extern "C" int FUN_0039a274(O9* o) {
    if (!o->tabs->node->layer->on) {
        Show(o->tabs, 1);
        Anim(o->tabs, 2, 0);
        Anim(o->tabs, 0, 0);
    }
    Shared(0);
    Show(o->list, 1);
    Bd(o);
    FUN_00387aa8(o->list, 10);
    FUN_0038be78(o->tabs, 10);
    return 1;
}

// --- 0x39A9E4: same as 39a274 with show animations for list and tabs
extern "C" int FUN_0039a9e4(O9* o) {
    Shared(0);
    Show(o->list, 1);
    Show(o->tabs, 1);
    Bd(o);
    Anim(o->list, 2, 0);
    Anim(o->list, 0, 0);
    Anim(o->tabs, 2, 0);
    Anim(o->tabs, 0, 0);
    return 1;
}
#define AT(t, p, o) (*(t*)((char*)(p) + (o)))
extern "C" int FUN_00303144(const char*, const char*);
struct Ev {
    char p[0x64];
    int id;
    char q[0x148];
    char name[1];
    bool Is(const char* s) const {
        return FUN_00303144(name, s) == 0;
    }
};
struct D {
    u32 h;
    int a, b;
    void Set(const u32& x, const int& y, const int& z) {
        h = x;
        a = y;
        b = z;
    }
};
extern D DAT_00756388;
extern "C" int FUN_003800ec(void*, void*, int, int);
extern "C" int FUN_0037ffc4(void*, void*);
extern "C" void FUN_003f2b68(void*, u32, int, void*);
extern "C" int FUN_00591540(void*);
extern "C" int FUN_0058f264(void*, int);
extern "C" void _ZN9Obj3731945ResetEv(void*);
extern "C" void FUN_003730f8(void*, int, u32);
extern "C" void FUN_003f2a54(void*, u32, void*, bool);
static inline bool Bad(const int& m) {
    return m == 0 || m == 0x44c;
}
static inline u32 G(void* p, int n) {
    return FUN_0058f264(p, n);
}
static inline u32 Fr(char* o) {
    u32 n = FUN_00591540(AT(void*, o, 0x88));
    return G(AT(void*, o, 0x88), n);
}
static inline void Msg(char* o, char* m) {
    char* q = m;
    _ZN9Obj3731945ResetEv(m);
    FUN_003730f8(q, 0x12, 0xe58974ec);
    FUN_003f2a54(o, 0x3ff5896c, q, 1);
}
static inline void Bk(char* o_) {
    char* o = o_;
    if (Fr(o) < 5) {
        Msg(o, o + 0xe34);
        AT(u8, o, 0x5290) = 2;
    }
    else FUN_003f2b68(o, 0xcb73326, 2, 0);
}

// --- 0x3D44E0: message callback: on "char" opens the notice when the bag is full, or goes to the list
extern "C" int FUN_003d44e0(char* o, Ev* e, int k, int x) {
    if (k == 0) {
        if (e->Is("char")) {
            int m = FUN_0037ffc4(o, e);
            if (!Bad(m)) {
                DAT_00756388.Set(0x376a86ac, m, -1);
                FUN_003f2b68(o, 0x376a86ac, 1, &DAT_00756388);
                return 1;
            }
            FUN_003f2b68(o, 0xd8ea73b5, 1, 0);
            return 1;
        }
        if (e->Is("back")) {
            Bk(o);
            return 1;
        }
    }
    return FUN_003800ec(o, e, k, x);
}
