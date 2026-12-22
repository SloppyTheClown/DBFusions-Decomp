// Game functions matched by hand (batch c17o, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
#define AT(t, p, o) (*(t*)((char*)(p) + (o)))
extern "C" int FUN_00303144(const void* a, const char* b);
extern "C" char* FUN_0053bbd4(void* item);
extern "C" void FUN_003f2a54(void* o, u32 id, void* arg, bool c);
extern "C" void FUN_003f2b68(void* o, u32 id, int c, void* arg);
extern "C" void FUN_00372f08(void* b, int i, u32 id, ...);
extern "C" void _ZN9Obj3731945ResetEv(void* b);
struct Item {
    char p0[0x64];
    int index;
    char p1[0x1b0 - 0x68];
    char name[0x64];
    u8 flags;
    bool Is(const char* t) const {
        return FUN_00303144(name, t) == 0;
    }
};
struct L {
    int v;
    u8 k;
    int a, b, c;
    void S(u8 q, int x, int y, int w) {
        k = q;
        a = x;
        b = y;
        c = w;
    }
};
struct Ev {
    u8 kind;
    void K(u8 n) {
        kind = n;
    }
    char p[0x43e3];
    int one;
    char p2[8];
    L x, y;
    char pad[0x40];
};
#define RST(e) _ZN9Obj3731945ResetEv(e)
#define CLR(e) { u8 q = 0; int b = 0; int a = 0; (e)->x.S(q, a, b, -1); (e)->y.S(q, a, b, -1); }
static inline void Clr_(Ev* e) {
    CLR(e)
    }
extern "C" void FUN_003c6b84(void*, int);
static inline void Pick_(char* o, int k) {
    if (AT(int, o, 0x4820) != k) {
        AT(int, o, 0x4820) = k;
        FUN_003c6b84(o, k);
    }
}
static inline int Row_(Item* it) {
    char* t = FUN_0053bbd4(it);
    return (*(int (**)(char*, int))(*(int*)t + 0xa8))(t, it->index);
}

// --- 0x3C7138: menu handler: back, default01, row choice
extern "C" int FUN_003c7138(char* o, Item* it, int ev) {
    switch (ev) {
    case 2: {
            int k = Row_(it); Pick_(o, k);
            break; }
    case 0:
        if (it->Is("back")) FUN_003f2b68(o, 0x486438b1, 2, 0);
        else if (it->Is("default01")) {
            RST(o + 0x3b4);
            Clr_((Ev*)(o + 0x3b4));
            ((Ev*)(o + 0x3b4))->K(0x15);
            FUN_00372f08(o + 0x3b4, 0, 0xa62964a5);
            AT(u8, o, 0x4824) = 2;
            FUN_003f2a54(o, 0x3ff5896c, o + 0x3b4, true);
        }
        break;
    }
    return 1;
}
extern "C" char* DAT_006fdc08;
struct G {
    char p[0xac];
    Ev e;
};
static inline Ev* Evt() {
    return &(*(G**)&DAT_006fdc08)->e;
}
extern "C" void FUN_003bc7ac(void*, int);
extern "C" void FUN_003bcb7c(void*, int);
extern "C" void FUN_003beea4(void*);
#define C4 { Ev* e = Evt(); int i = 0; RST(e); e->K(0x11); FUN_00372f08(e, i, 0xc6adc386); e->one = 1; Clr_(e); FUN_003f2a54(o, 0x3ff5896c, e, true); }
#define C5 FUN_003bc7ac(o, 0); AT(int, o, 0xd78) = AT(int, o, 0xd80); FUN_003bcb7c(o, 0);
#define C6 FUN_003bc7ac(o, 1); AT(int, o, 0xd78) = AT(int, o, 0xd84); FUN_003bcb7c(o, 1);
#define C7 FUN_003bc7ac(o, 2); AT(int, o, 0xd78) = AT(int, o, 0xd88); FUN_003bcb7c(o, 2);
#define W(n) AT(u8, o, 0xd7c) = n;

// --- 0x3BC840: leaves the current edit state (4 to 7) for the state before it
extern "C" void FUN_003bc840(char* o) {
    u8 s = AT(u8, o, 0xd7c); if (s == 4) { C4 W(2) } else if (s == 5) { C5 W(4) } else if (s == 6) { C6 W(5) } else if (s == 7) { C7 W(6) }
    FUN_003beea4(o);
}
extern "C" char* FUN_0041ece8();
extern "C" int* FUN_0058d38c(char*, u32);
extern "C" char* FUN_003eca44(int);
extern "C" void FUN_00100094(char*, int, char*);
extern "C" int LoadWord_454(char*);
#define Cnt_ LoadWord_454

// --- 0x3C0058: opens the event for the entry of the owner's id
extern "C" void FUN_003c0058(char* o) {
    RST(o + 0x3a0);
    { Ev* e = (Ev*)(o + 0x3a0); u8 q = 0; int b = 0; int a = 0; L* l = &(e)->x; l->S(q, a, b, -1); l = &(e)->y; l->S(q, a, b, -1); }
    ((Ev*)(o + 0x3a0))->K(5);
    int id = AT(int, AT(char*, o, 0x24), 0x18);
    char* m = FUN_0041ece8();
    char buf[0x100] = {0};
    #define BODY { int* r = FUN_0058d38c(m, i); if (r && r[0] == id) { FUN_00100094(buf, 0x80, FUN_003eca44(r[2])); break; } }
    char* mm = m; int n = Cnt_(mm); u32 i = 0; if (n != 0) do BODY while (++i < (u32)n);
    FUN_00372f08(o + 0x3a0, 0, 0xdc065b91, buf);
}
extern "C" void FUN_00373044(void* t, int i, u32 a, int b, int c, u32 name, u32 fmt, ...);
extern "C" void FUN_003f4580(void*);
struct Fl {
    char p[0xe0];
    u8 on;
    bool On() const {
        return on;
    }
};
struct G2 {
    char p[0xac];
    char e[0x4300];
    Fl f;
};
static inline u8 On_(Fl* f) {
    return f->on;
}
static inline Fl* Fl_() {
    return &(*(G2**)&DAT_006fdc08)->f;
}
static inline void Sx2(Ev* e, u8 q, u32 b) {
    e->x.S(q, 0, b, -1);
    e->y.S(q, 0, b, -1);
}

// --- 0x362180: first step: opens the event of the global object unless its flag is on
extern "C" void FUN_00362180(char* o) {
    FUN_003f4580(o);
    Ev* e = Evt();
    if (!On_(Fl_())) {
        RST(e);
        e->K(10);
        FUN_00373044(e, 0, 0x7e80d1e0, 0, 0, 0x560ff6c, 0x853a3d56);
        Sx2(e, 2, 0xdafe5d35);
        FUN_003f2b68(o, 0x3ff5896c, 1, e);
    }
}
extern "C" void FUN_0011ed10(u32 hash, int a, int b, int c, int d, int e, int f);
extern "C" void FUN_003eb1f8(void* s, int kind, int x);
struct P {
    char p[0x3c];
    int id;
    u8 a, on;
    u8 z[2];
    char* q;
    bool Is(char* s) {
        return q && s && q == s;
    }
    void Set(int i) {
        id = i;
        on = 0;
    }
};

// --- 0x39FAC8: list callback with the "same item" case
extern "C" void FUN_0039fac8(char* s, int kind, int x, P* p) {
    if (p->Is(s)) {
        if (kind == 1) { p->id = 0xc; p->on = 0; }
    } else switch (kind) {
    case 0: FUN_0011ed10(0x2d58c230, 0, 0, 0, 0, 0, -1); return;
    case 1: p->id = AT(int, s, 0x16c); p->on = 0; break;
    case 2: if (p->a) p->a = 0; else FUN_0011ed10(0x2815c90d, 0, 0, 0, 0, 0, -1); return;
    case 3: case 4: break;
    }
    FUN_003eb1f8(s, kind, x);
}
extern "C" char* DAT_006fd868;
extern "C" void FUN_004fce34(int g, int t);
extern "C" void FUN_0047af50(char*);
struct Q {
    u32 h;
    bool on;
};
static inline void Start(Q* q, u32 h, int t) {
    if (h == 0) return;
    if (q->on) return;
    FUN_004fce34(AT(int, DAT_006fd868, 0x448), t);
    q->h = h;
    q->on = true;
}

// --- 0x47A42C: steps the start sequence when it is at step `k`
extern "C" bool FUN_0047a42c(char* o, int k) {
    if (AT(int, o, 0x1c) != k) return false;
    u32 h = 0; int t = 0;
    switch (k) {
    case 0: h = 0xbcb2139; break;
    case 1: h = 0x92c27083; t = 0x14; break;
    case 2: FUN_0047af50(o); break;
    case 3: h = 0x95afb49a; AT(bool, o, 0x31) = true; t = 0x14; break;
    case 4: case 5: return false;
    }
    AT(int, o, 0x1c)++;
    Start((Q*)(o + 8), h, t);
    return true;
}
extern "C" char* FUN_0013cc5c(char* n, u32 hash, int key);
struct Pr {
    u32 a, b;
};
extern "C" const Pr DAT_005e3468[];
extern "C" int DAT_006fe9b8;
extern "C" void FUN_0013cc0c(char*, u32, int, int, int);
static inline char* Find(char* n, u32 h) {
    return FUN_0013cc5c(n, h, AT(int, n, 0x64));
}
static inline void Play(char* c, u32 h) {
    FUN_0013cc0c(c, h, 1, 0, DAT_006fe9b8);
}
static inline int Kind(int s) {
    int k; switch (s) { case 4: k = 2; break; case 1: case 6: k = 1; break; case 3: case 8: k = 3; break; case 2: case 7: k = 4; break; case 0: case 5: default: k = 0; break; } return k;
}

// --- 0x3FDC1C: plays the two pictures of the current edit state
extern "C" void FUN_003fdc1c(char* o, char* w) {
    int k = Kind(AT(int, o, 0x404));
    char* n = Find(AT(char*, w, 8), 0xc0bc3de7);
    if (n) {
        char* c = Find(n, 0xe6811a21);
        if (c) Play(c, DAT_005e3468[k].a);
        c = Find(n, 0x7f884b9b);
        if (c) Play(c, DAT_005e3468[k].b);
    }
}
struct V {
    float x, y, z;
    V& operator=(const V& b) {
        x = b.x;
        y = b.y;
        z = b.z;
        return *this;
    }
    void Set(float a, float b, float c) {
        x = a;
        y = b;
        z = c;
    }
    void Mul(float k) {
        x *= k;
        y *= k;
        z *= k;
    }
};
struct Cell {
    int a, b;
};
struct O {
    V lo, hi;
    int depth;
    V step;
    Cell* cells;
    int count;
};
extern "C" Cell* FUN_0013f120(int heap, int size);
extern "C" void __aeabi_memclr(void*, u32);
static inline int Total(int d) {
    switch (d + 1) {
    case 0: return 0;
    case 1: return 1;
    case 2: return 9;
    case 3: return 0x49;
    case 4: return 0x249;
    case 5: return 0x1249;
    case 6: return 0x9249;
    case 7: return 0x49249;
    case 8: return 0x249249;
    case 9: return 0x1249249;
    }
    return 0;
}

// --- 0x56AF78: octree set-up from two corners and a depth
extern "C" void FUN_0056af78(O* o, const V* lo, const V* hi, int d, int align) {
    AT(int, o, 0) = AT(int, lo, 0); AT(int, o, 4) = AT(int, lo, 4); AT(int, o, 8) = AT(int, lo, 8); AT(int, o, 12) = AT(int, hi, 0); AT(int, o, 16) = AT(int, hi, 4); AT(int, o, 20) = AT(int, hi, 8);
    if (d >= 8) d = 8; else if (d < 1) d = 1; o->depth = d;
    o->step.x = hi->x - lo->x; o->step.y = hi->y - lo->y; o->step.z = hi->z - lo->z;
    o->step.Mul(1.0f / (float)(1 << d));
    o->count = Total(d);
    o->cells = FUN_0013f120(align, o->count * 8);
    __aeabi_memclr(o->cells, o->count * 8);
}
typedef signed char s8;
extern "C" char* DAT_006fcdf4;
extern "C" char DAT_006fcb74[];
extern "C" char DAT_006fcbac[];
extern "C" u32 DAT_00742a50[16];
extern "C" u32 DAT_00742a90[16];
extern "C" u32 FUN_00128c5c(const char*);
extern "C" int __cxa_guard_acquire(void*);
extern "C" void __cxa_guard_release(void*);
#define H(i, s) DAT_00742a50[i] = FUN_00128c5c(s)
#define J(i, s) DAT_00742a90[i] = FUN_00128c5c(s)

// --- 0x43D668: field music name by map, from two guarded static tables
extern "C" u32 FUN_0043d668(void* o, bool force) {
    int i = AT(int, AT(char*, DAT_006fcdf4, 0x4988), 0x33a4);
    if (!(DAT_006fcb74[0x3c] & 1) && __cxa_guard_acquire(DAT_006fcb74 + 0x3c)) { H(0, "CRI_BGM_FIELD_BASE"); H(1, "CRI_BGM_FIELD_CUPSULCORP"); H(2, "CRI_BGM_FIELD_CAP_A"); H(3, "CRI_BGM_FIELD_PROLOGUE"); H(5, "CRI_BGM_FIELD_CAP_A"); H(6, "CRI_BGM_FIELD_CAP_A"); H(8, "CRI_BGM_FIELD_CAP_B"); H(9, "CRI_BGM_EVT_BUDOHKAI"); H(11, "CRI_BGM_FIELD_CAP_B"); H(12, "CRI_BGM_FIELD_CAP_A"); H(14, "CRI_BGM_ENV_WKG1"); H(15, "CRI_BGM_FIELD_CAP_B"); __cxa_guard_release(DAT_006fcb74 + 0x3c); }
    if (!(DAT_006fcb74[0x38] & 1) && __cxa_guard_acquire(DAT_006fcbac)) { J(4, "CRI_BGM_FIELD_B"); J(7, "CRI_BGM_FIELD_C"); J(10, "CRI_BGM_FIELD_F"); J(13, "CRI_BGM_FIELD_G"); __cxa_guard_release(DAT_006fcbac); }
    if (AT(s8, DAT_006fcdf4, 0x90a) | force) { AT(s8, DAT_006fcdf4, 0x90a) = 0; if (DAT_00742a50[i] == 0) return DAT_00742a90[i]; }
    return DAT_00742a50[i];
}
struct S {
    int a;
    int b;
    int c;
    int d;
};
extern "C" S* FUN_002ffd2c();
extern "C" int FUN_001916d8(int, int);
extern "C" int FUN_001e2740(int, int);
extern "C" void Nop_Call(int, int);
extern "C" char DAT_04000000[];

// --- 0x1040C8: start-up: two empty calls with version-like numbers, then two values
extern "C" void FUN_001040c8() {
    Nop_Call(0, (int)DAT_04000000);
    Nop_Call(0, 0x4000027);
    S* s = FUN_002ffd2c();
    s->b = FUN_001916d8(0, 0) + 1;
    s->d = FUN_001e2740(0, 0);
}
