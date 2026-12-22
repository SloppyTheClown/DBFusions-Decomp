// Game functions matched by hand (batch c17o, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
#define AT(t, p, o) (*(t*)((char*)(p) + (o)))
extern "C" int FUN_00303144(const void* a, const char* b);
extern "C" void FUN_003f2a54(void* o, u32 id, void* arg, bool c);
extern "C" void FUN_003f2b68(void* o, u32 id, int c, void* arg);
extern "C" void FUN_00372f08(void* b, int i, u32 id, ...);
extern "C" void _ZN9Obj3731945ResetEv(void* b);
extern "C" char* DAT_006fdc08;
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
struct G {
    char p[0xac];
    Ev e;
};
static inline Ev* Evt() {
    return &(*(G**)&DAT_006fdc08)->e;
}
#define RST(e) _ZN9Obj3731945ResetEv(e)
#define CLR1(e) { u8 q = 0; int b = 0; int a = 0; L* l = &(e)->x; l->S(q, a, b, -1); l = &(e)->y; l->S(q, a, b, -1); }
extern "C" void FUN_0037a5f0(void*);
extern "C" void FUN_0037a5d8(void*, int, u32, int);
#define Clr_(e) CLR1(e)
extern "C" void StoreWord_18(void*, u32);

// --- 0x361DC0: menu handler: back, short_a and others
extern "C" int FUN_00361dc0(char* o, Item* it, int ev) {
    switch (ev) {
    case 0:
        if (it->Is("back")) {
            char* d = DAT_006fdc08 + 0x4934;
            FUN_0037a5f0(d);
            StoreWord_18(d, 0x911c0dc); AT(u8, d, 0x28) = 1;
            FUN_0037a5d8(d, 2, 0x9bc832be, 0);
            FUN_003f2b68(o, 0x1236d4c4, 2, d);
        } else if (it->Is("short_a")) {
            int ei = (int)Evt(); Ev* e = (Ev*)ei;
            int i = 0;
            RST(e);
            e->K(0x11);
            FUN_00372f08(e, i, 0x6c538d00);
            e->one = 1; Clr_(e);
            FUN_003f2a54(o, 0x3ff5896c, e, true);
        } else if (it->Is("short_x")) FUN_003f2b68(o, 0xf2ed8689, 1, 0);
        break;
    }
    return 1;
}
extern "C" void FUN_0011ed10(u32 hash, int a, int b, int c, int d, int e, int f);
extern "C" void FUN_003eb1f8(void* s, int kind, int x);
struct P {
    char p[0x38];
    u8 a, b;
    char q[0xe];
    u8 lock;
    bool L() {
        return lock;
    }
    bool L2() const {
        return lock != 0;
    }
    void SB(u8 v) {
        b = v;
    }
    void SA(u8 v) {
        a = v;
    }
};
static inline void Pl(u32 h) {
    FUN_0011ed10(h, 0, 0, 0, 0, 0, -1);
}

// --- 0x3757A8: list callback with a lock flag
extern "C" void FUN_003757a8(void* s, int kind, int x, P* p) {
    switch (kind) {
    case 0: if (!p->lock) Pl(0x2815c90d); return;
    case 1: p->a = 1; p->b = 0; break;
    case 2: break;
    case 3: p->b = 1; break;
    case 4: p->b = 0; break;
    }
    if (*(volatile u8*)&p->lock) return; FUN_003eb1f8(s, kind, x);
}
struct St {
    int s, t;
    void Set(int k) {
        s = k;
        t = 0;
    }
};
struct S4e {
    char p[0x2ec];
    int l, r;
    char z[0x40];
    St st;
    int h;
};
struct O {
    char p[0x288];
    char* w1;
    char* w2;
    char q[0x1000 - 0x290];
    S4e s;
};
extern "C" void FUN_004c4de8(int, void*);
extern "C" int FUN_00128c5c(const char*);
extern "C" char* FUN_0042ea74(char*);
extern "C" int FUN_0010e2e4(char*, int);
extern "C" int FUN_004e9d20(char*, void*, void*, void*, float, float, float);
extern "C" bool FUN_004e6afc(O*, int, char*);
extern "C" void FUN_004e69d4(O*);
extern "C" int DAT_006fbeec;
extern "C" char* DAT_006fc118;
extern "C" inline void FUN_004e6ecc(O* o, char* a) {
    o->s.l = FUN_0010e2e4(FUN_0042ea74(a), FUN_00128c5c("L_Hand_Palm"));
    o->s.r = FUN_0010e2e4(FUN_0042ea74(a), FUN_00128c5c("R_Hand_Palm"));
    o->s.h = FUN_004e9d20(DAT_006fc118, o, a, a, 0.0f, 99999.9f, 360.0f);
}
#pragma arm section
static inline void On2(char* g, bool b) {
    AT(bool, g, 0x60) = b;
}

// --- 0x4E70C4: five-step opening; inlines 0x4E6ECC
extern "C" int FUN_004e70c4(O* o, char* w) {
    St& s = o->s.st;
    switch (o->s.st.s) {
    case 0: FUN_004c4de8(DAT_006fbeec, w); FUN_004c4de8(DAT_006fbeec, o); s.Set(1); break;
    case 1: if (o->s.st.t >= 8) s.Set(2); break;
    case 2: FUN_004e6ecc(o, w); s.Set(3); break;
    case 3: if (FUN_004e6afc(o, s.t, w)) s.Set(4); break;
    case 4: o->w2 = w; o->w1 = w; FUN_004e69d4(o); s.Set(0); On2(DAT_006fc118, true); return true;
    }
    s.t++;
    return 0;
}
