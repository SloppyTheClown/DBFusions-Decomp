// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <stdarg.h>
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
#define AT(t, p, o) (*(t*)((char*)(p) + (o)))
struct T {
};
struct Rec {
    char p0[0x54];
    int x54, x58;
};
struct Ev {
    char p0[0x1b0];
    char name[4];
};
struct O;
struct Hd {
    u32 id;
    int x4;
    u8 x8;
};
struct G868 {
    char p0[0x430];
    struct Sl {
        void* p;
        char q[20];
    }
    s[9];
    int cur;
};
struct Slot373194 { int a, b, c; u16 name[16]; u16 text[0x200];
};
struct Obj373194 {
    s8 kind;
    Slot373194 slot[16];
    void Reset();
};
extern G868* DAT_006fd868;
extern char* DAT_006fd7e8;
extern int DAT_006fe9b8;
extern int DAT_006fcdf4;
extern Hd DAT_0075c9c4;
extern char DAT_008ad53c[];
extern char DAT_008ad13c[];
extern const char DAT_007413e4[];
extern "C" int FUN_00303144(const void*, const char*);
extern "C" Rec* FUN_0017fe60(T*);
extern "C" int FUN_00505a84(T*, Rec*);
extern "C" const char* FUN_00158ee0(int, u32);
extern "C" void FUN_001005c0(char*, const char*, u32);
extern "C" void FUN_00176ad8(char*, u32, const char*, va_list);
extern "C" void FUN_001005b8(void*, const char*, u32);
extern "C" void FUN_003f2a54(O*, u32, void*, int);
extern "C" void FUN_00136cc0(int, int);
extern "C" void FUN_003f2948(O*, u32, bool);
extern "C" void FUN_00502070(void*);
extern "C" void FUN_0011ed10(u32, int, int, int, int, int, int);
extern "C" int FUN_00374cfc(void*);
extern "C" void FUN_003f2b68(O*, u32, int, void*);
struct O { char p0[0x8c]; int x8c; char p90[0x240]; int x2d0; char p2d4[0x424]; Obj373194 s;
    void Snd(u32 id, Obj373194* p, int k) { FUN_003f2a54(this, id, p, k); } };
static inline bool B1(int v) {
    return v != 0;
}
static inline void Copy(char* out, const char* s) {
    FUN_001005c0(out, s, 0x200);
}
static inline void Pn(u16* d, const char* s, const u32& n) {
    if (d) FUN_001005b8(d, s, n);
}
static inline void Lookup(char* out, u32 id) {
    const char* s = FUN_00158ee0(DAT_006fe9b8, id);
    if (s) Copy(out, s);
    else Copy(out, DAT_007413e4);
}
static inline void Load(u32 id) {
    Lookup(DAT_008ad53c, id);
}
static inline Slot373194* SlotAt(Obj373194* e, int i) {
    return &e->slot[i];
}
static inline const char* Fc(const u32& id, va_list a) {
    Load(id);
    FUN_00176ad8(DAT_008ad13c, 0x200, DAT_008ad53c, a);
    return DAT_008ad13c;
}
static inline void K1(Obj373194* e, const int& k) {
    e->kind = k;
}
static inline void Ev1(u32 id, int a, int b, int c, int d, int e, int f) {
    FUN_0011ed10(id, a, b, c, d, e, f);
}
static inline void M5(O* o, int k) {
    AT(u8, o, 0x4b54) = k;
}
static inline bool Eq(const void* a, const char* b) {
    return FUN_00303144(a, b) == 0;
}
static inline void Say2(Obj373194* e, const int& k, u32 id, ...) {
    va_list a;
    va_start(a, id);
    K1(e, k);
    Slot373194* s = SlotAt(e, 0);
    const char* t = Fc(id, a);
    Pn(s->text, t, 0x200);
}
static inline Obj373194* Rs(Obj373194* s) {
    s->Reset();
    return s;
}

// --- 0x3C9380: script event handler: "short_a" shows dialog text 18a82d5f or moves on, then sends 4575f1bd; "back" sends 7b486264
extern "C" int FUN_003c9380(O* o, Ev* const ev, int skip) {
    T* const t = (T*)(DAT_006fd7e8 + 0x4714);
    if (!skip) {
        int zero; if (FUN_00303144((char*)ev + 0x1b0, "short_a") == (zero = 0)) {
            Rec* r = FUN_0017fe60(t);
            if (!B1(FUN_00505a84(t, r)) && r->x54 != r->x58) {
                M5(o, 2);
                Rs(&o->s); Obj373194* s = &o->s; Say2(s, 0x11, 0x18a82d5f);
                o->Snd(0x3ff5896c, s, 1);
            } else {
                if (r->x54 >= 0) FUN_00136cc0(DAT_006fcdf4, r->x54);
                { int v = 1; O* q = o; FUN_003f2948(q, 0x20, v); } FUN_00502070(DAT_006fd868->s[DAT_006fd868->cur].p);
            }
            Ev1(0x4575f1bd, 0, 0, 0, zero, zero, -1);
            return 0;
        } else if (Eq(ev->name, "back")) {
            DAT_0075c9c4.id = 0x7b486264; DAT_0075c9c4.x4 = o->x2d0; DAT_0075c9c4.x8 = FUN_00374cfc(&o->x8c); FUN_003f2b68(o, 0x7b486264, 2, &DAT_0075c9c4);
        }
    }
    return 1;
}
struct Sound {
    char p[0x12];
    bool loops;
};
struct Entry {
    int handle;
    int id;
    int x8, xc;
    float volume;
    float fade;
};
extern void* DAT_006fef08;
extern "C" Sound* FUN_00156104(void*, int);
struct Queue { int x0; Entry e[4]; int n; Entry next[4]; u32 count; float start;
    bool Has() const { return n >= 0; } Sound* Cue() { if (Has()) return FUN_00156104(DAT_006fef08, e[n].handle); return 0; }
    int* IdOf(u32 i) { return &next[i].id; } bool Full() const { return count >= 4; } float Volume() const { return Has() ? e[n].volume : 1.0f; } };
extern "C" int FUN_004f8518(int, int, int, int, int, int, int, int, int, int);
extern "C" void FUN_0016e598(Sound*, int, float);
static inline bool Near(float a, float b, float eps) {
    float d = a - b;
    if (d < 0.0f) d = -d;
    return d <= eps;
}
static inline bool Differs(float a, float b, float eps) {
    return !Near(a, b, eps);
}

// --- 0x4F5348: queues a sound: starts it with the given volume and fade, notes its handle, sets the start volume for the first one and applies the fade to the running sound when it is not 1; returns the handle or -1 when four are waiting (extra function, not on the list)
extern "C" int FUN_004f5348(Queue* o, int id, int a, float volume, float fade) {
    if (o->Full()) return -1;
    int h = FUN_004f8518((o->next[o->count].id = id), 0, 2, 0, a, -1, -1, 0, 0, -1);
    o->next[o->count].handle = h;
    o->next[o->count].fade = fade;
    o->next[o->count].volume = volume;
    Sound* t = FUN_00156104(DAT_006fef08, o->next[o->count].handle);
    if (t) FUN_0016e598(t, a, volume);
    if (o->count == 0) o->start = o->Volume();
    if (Differs(fade, 1.0f, 1.1920929e-07f)) {
        Sound* c = o->Cue();
        if (c) FUN_0016e598(c, a, fade);
    }
    o->count++;
    return h;
}
struct In {
    int p[45];
    int b4;
};
struct Out {
    int m0;
    In* inner;
    int m8;
    int Ok() const {
        return inner != 0;
    }
    int V() const {
        return m8;
    }
};
extern "C" int FUN_004c65b4(Out* o, int value);
struct Big {
    int p[0xec0];
    Out out;
    Out* O() {
        return &out;
    }
};

// --- 0x4C8FAC: returns the stored value of the sub-object when it has data and passes check 2, otherwise 0
extern "C" int FUN_004c8fac(Big* o) {
    if (o->out.Ok() && FUN_004c65b4(o->O(), 2)) return o->O()->V(); return 0;
}
struct P2 {
    float a, b;
    void Push(float v) {
        b = v;
        a = 0.0f;
    }
    void Mx(float dt) {
        float v = dt;
        if (!(a < v)) v = a;
        b = v;
        a = 0.0f;
    }
};
struct E2 {
    int p0, m4, p8;
    float mc;
    int p10;
    float m14;
    P2 m18;
    u8 kind, p21, m22, p23;
    char rest[0x48 - 0x24];
};
struct O2 {
    E2 e[8];
};
static inline float Mx(float const a, float b) {
    if (a < b) return b;
    return a;
}
extern "C" float FUN_004af4b8(O2* o, int v);
static inline void Body_4afa58(int i, O2* o) {
    E2* const& e = &o->e[i];
    float dt; dt = FUN_004af4b8(o, e->m4);
    u8 kind = e->kind; e->m22 = 0; switch (kind) {
    case 1: e->mc += dt; break;
    case 2: e->m14 += dt; break;
    case 3: case 4: e->m18.Push(Mx(e->m18.a, dt)); break;
    }
}

// --- 0x4AFA58: state step of a timeline entry: adds the elapsed time to one of two timers, or stores the larger of the wait time and the elapsed time
extern "C" void FUN_004afa58(O2* o, int i_) {
    int i = i_;
    Body_4afa58(i, o);
}
extern "C" void FUN_003ead9c(void* a, void* b);
struct C3v {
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
    virtual void v14();
    virtual bool v15(void* a, void* b);
};
struct Ob {
    int m;
    void Go(void* b) {
        FUN_003ead9c(this, b);
    }
    void Go2(void* const& b) {
        FUN_003ead9c(this, b);
    }
};
static inline int Tst(void* const& b, C3v* const c, void* const& a) {
    return c->v15(a, b);
}
static inline void Body_3f3164(void* const& b, void* a, void* c) {
    if (Tst(b, (C3v*)c, a)) ((Ob*)a)->Go(b);
}

// --- 0x3F3164: asks an object (virtual call) whether the action is allowed and then performs it
extern "C" void FUN_003f3164(void* a, void* b, void* c_) {
    void* c = c_;
    Body_3f3164(b, a, c);
}
struct Q;
extern "C" Q* FUN_0013cc5c(Q*, u32, int);
extern "C" __softfp void FUN_003eb09c(Q*, int, int, int, float, float, float);
extern "C" void FUN_001257f4(Q*, int, int);
struct Q {
    char p[0x64];
    int g;
};
static inline void Sh(float y, float z, Q* const& q, int const& b, float x, int const& a, int c) {
    FUN_003eb09c(q, a, b, c, z, x, y);
    FUN_001257f4(q, 0, 0);
}

// --- 0x3D3D2C: finds the child layout with a fixed id, passes it three numbers and a position, and starts its animation
extern "C" __softfp void FUN_003d3d2c(void* t, Q* n, int a, int b, int c, float x, float y, float z) {
    Q* q = FUN_0013cc5c(n, 0x16dd9ce5, n->g);
    Sh(y, z, q, b, x, a, c);
}
