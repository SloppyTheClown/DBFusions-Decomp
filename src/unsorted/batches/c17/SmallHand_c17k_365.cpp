// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned char u8;
struct V2 {
    float x, y;
};
struct R4 {
    V2 a, b;
};
struct Nd {
    virtual void v00();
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
    virtual void Show(bool);
    char p[0x60];
    int m64;
    char q[0x10];
    V2 size;
    char p80[0x98];
    u8 b118;
};
struct Sx {
    u8 m0;
    Nd* m4;
    Nd* m8;
    u8 bc;
    inline int Nt();
    inline void Ini(Nd* a, Nd* b);
    int Nu(const int* t) {
        return t[bc];
    }
};
struct Cm {
    int m0;
    int m4;
};
struct O {
    char p0[0x18];
    char* m18;
    char p1[8];
    Cm* m24;
    char p2[0x60];
    int m88, m8c, m90;
    Nd* m94;
    V2 m98;
    int ma0;
    Nd* ma4;
    int ma8;
    char p3[0x14];
    float fc0;
    char p4[0xc];
    int md0;
    char p5[4];
    Sx s;
    int Get();
};
extern "C" void FUN_003f1e3c(void*, int, int*);
extern "C" int FUN_003f2bd4(O*);
extern "C" int FUN_0058fff4(int, int);
extern "C" Nd* FUN_003f2f10(O*, int);
extern "C" Nd* FUN_0013cc54(Nd*, int, int);
extern "C" void FUN_0053c874(R4*, Nd*, void*);
extern "C" int FUN_00552fc4(Nd*, int);
extern "C" void FUN_003d6494(O*, Nd*, Nd*);
extern "C" void FUN_003d4c5c(O*, int);
extern "C" void FUN_003d4b78(O*, int);
extern "C" Nd* FUN_0013cc5c(Nd*, int, int);
extern "C" void FUN_003d6854(O*, int, Nd*);
extern "C" void FUN_003d4d6c(O*, int);
extern "C" void FUN_003d4fdc(O*, int);
extern "C" void FUN_003d4ee0(O*);
extern "C" void FUN_003acc2c(void*, Nd*, Nd*, int, int);
extern "C" void FUN_003b00b8(void*, Nd*, int, int, int, int, int, int, int, int);
extern "C" void FUN_003d7858(void*, Nd*);
extern "C" void FUN_003cdcd0(void*, Nd*, int);
extern "C" void FUN_003eb5f8(Nd*, int, int, int, int, int);
extern "C" void FUN_003d52c4(O*);
extern "C" void FUN_003730f8(void*, int, int);
extern "C" void FUN_003f2a54(O*, int, void*, bool);
struct Obj373194 {
    void Reset();
};
extern "C" char DAT_006fec30[];
extern "C" int DAT_005e3640[];
inline int O::Get() {
    Cm* c = m24;
    if (c) {
        return c->m4;
    }
    else {
        int h = FUN_003f2bd4(this);
        return FUN_0058fff4(h, 0x20);
    }
}
static inline void Su(Sx* s, Nd* a, Nd* b) { int k = *(int*)(*(char**)a + 0x2a14);
    FUN_003acc2c((char*)s + 0x1c, s->m4, s->m8, 0, 1);
    FUN_003b00b8((char*)s + 0x28, s->m4, k, 0, 0, 0, 0, 0, 1, 1);
    FUN_003d7858((char*)s + 0x66c, s->m8); }
inline int Sx::Nt() {
    return DAT_005e3640[bc];
}
static inline bool F1(float a) {
    float b = 1.0f, z = 0.0f;
    a = a - b;
    if (a < z) a = -a;
    return *(int*)&a <= 0x34000000;
}
static inline void Nm(O* o) {
    float d = o->fc0;
    if (F1(d)) FUN_003eb5f8(o->m94, o->s.Nt(), 0, 1, 2, 1);
    else FUN_003eb5f8(o->m94, o->s.Nt(), 0x2bbaa8d, 0, 0, 1);
}
inline void Sx::Ini(Nd* a, Nd* b) {
    m8 = b;
    m4 = a;
    Su(this, a, b);
}

// --- 0x3D618C: screen init: looks up nodes, measures a slot node, links the tree, sets up the window sub-object and the name (0x5e3640 table), sends the first message
extern "C" void FUN_003d618c(O* o) {
    char* cx = o->m18 + 0x15bc;
    FUN_003f1e3c(cx, 0x39bf3be4, &o->m88);
    FUN_003f1e3c(cx, 0xd874110f, &o->m8c);
    FUN_003f1e3c(cx, 0x56d1539a, &o->m90);
    o->md0 = 0;
    Cm*& c = o->m24; if (c) o->md0 = c->m4; else o->md0 = FUN_0058fff4(FUN_003f2bd4(o), 0x20);
    o->m94 = FUN_003f2f10(o, 0x895f72a4);
    o->m94->b118 |= 0x40;
    o->ma4 = FUN_0013cc54(o->m94, 0x0bf063a5, -1);
    Nd* n = FUN_0013cc54(o->m94, 0xbf93d31d, -1);
    R4 r;
    FUN_0053c874(&r, n, DAT_006fec30);
    o->m98.x = r.b.x * n->size.x;
    o->m98.y = r.b.y * n->size.y;
    o->ma0 = FUN_00552fc4(n, 1) + 0x1600000;
    FUN_003d6494(o, o->m94, n);
    n->Show(false);
    FUN_003d4c5c(o, o->ma8);
    FUN_003d4b78(o, o->ma8);
    n = FUN_0013cc5c(o->ma4, 0x1d2b0a44, o->ma4->m64);
    FUN_003d6854(o, o->ma8, n);
    n->Show(false);
    FUN_003d4d6c(o, o->ma8);
    FUN_003d4fdc(o, o->ma8);
    FUN_003d4ee0(o);
    Nd* a = FUN_003f2f10(o, 0x2cfdcf90);
    o->s.m8 = FUN_003f2f10(o, 0xc21db032);
    o->s.m4 = a;
    Su(&o->s, a, o->s.m8);
    FUN_003cdcd0((char*)o + 0x81c, o->m94, o->md0);
    Nm(o);
    FUN_003d52c4(o);
    ((Obj373194*)((char*)o + 0x910))->Reset();
    FUN_003730f8((char*)o + 0x910, 0x12, 0x7e6f244b);
    FUN_003f2a54(o, 0x3ff5896c, (char*)o + 0x910, true);
}
typedef unsigned int u32;
#define W(p,o) (*(int *)((char *)(p) + (o)))
extern "C" int LoadByte_00(int);
extern "C" unsigned LoadWord_04(int);
extern "C" int LoadWord_f4(int);
extern "C" void StoreWord_f20(int, int);
extern "C" u32 FUN_00588cc4(int, int);
extern "C" int FUN_00588a28(int, u32, int);
extern "C" int FUN_0058752c(int);
extern "C" void FUN_0042b444(int, int);
extern "C" void FUN_0042b95c(int, int);
extern "C" int FUN_005879a8(int);
extern "C" int FUN_0058ecb8(int, u32, u32);
extern "C" void FUN_0042ca88(int, int*, u32, int, int);
extern "C" void FUN_0042d804(int, u32, int);
extern "C" void FUN_0042d9a4(int, u32, int*, u32, int);
#define P W(o, 0xc2c)
#define Q W(o, 0xc30)
static inline bool IsT(const unsigned& id, unsigned t) {
    int same = (id >> 28) == t;
    return same;
}
static inline bool Is0(unsigned id, unsigned t) {
    if (!IsT(id, t)) return false;
    unsigned n = id & 0xffffff;
    return n == 0 || n == 0x30000 || n == 0x40000;
}
static inline bool Is1(unsigned id) {
    unsigned k[1] = { 0 };
    if (k[0] != (id >> 28)) return false;
    unsigned n = id & 0xffffff;
    return n == 1 || n == 0x60000;
}
static inline bool Is4(unsigned id) {
    unsigned n = id & 0xffffff;
    return n == 0x400000 || n == 0x400001;
}
#define GET(e, a, n) for (u32 i = 0; i < FUN_00588cc4(e, 1); i++) a[n++] = FUN_00588a28(e, i, 1); for (u32 j = n; j < 3; j++) a[n++] = 0;

// --- 0x4236F0: selects an entry: collects its three textures, then updates the panels by id kind (placeholder ids get special pages)
extern "C" void FUN_004236f0(int o, int e) {
    if (LoadByte_00(e) == 2) return;
    unsigned id = LoadWord_04(e);
    if (id & 0xf0000000) return;
    int a[3]; u32 n = 0; GET(e, a, n)
        if (Is0(id, 0)) {
        FUN_0042b444(P, FUN_0058752c(e));
        FUN_0042b95c(P, LoadWord_f4(e));
        if (FUN_005879a8(e)) {
            int r = FUN_0058ecb8(o, 0x30000, 0xffffff); int b[3]; u32 m; m = 0; GET(r, b, m)
                FUN_0042ca88(P, b, m, o, 0);
            FUN_0042ca88(P, a, n, o, 1);
        } else FUN_0042ca88(P, a, n, o, 0);
        StoreWord_f20(P, 0x11); FUN_0042b444(P, FUN_0058752c(e));
        StoreWord_f20(P, 0x12); FUN_0042b444(P, FUN_0058752c(e));
        StoreWord_f20(P, 0);
        return;
    }
    if (Is0(id, 1)) return;
    if (Is1(id)) {
        StoreWord_f20(P, 1); FUN_0042b444(P, FUN_0058752c(e));
        FUN_0042ca88(P, a, n, o, -1);
        FUN_0042b95c(P, LoadWord_f4(e));
        StoreWord_f20(P, 0);
        return;
    }
    if (Is4(id)) return;
    FUN_0042d804(Q, id & 0xffffff, FUN_0058752c(e));
    FUN_0042d9a4(Q, id & 0xffffff, a, n, o);
}
struct Bits {
    u32 v;
    bool Any(Bits b) const {
        return (v & b.v) != 0;
    }
};
struct Cb4f { void* ctx; void (*fn)(void*, int, int, int); int arg;
    void Call(int a, int b) { if (fn) fn(ctx, a, b, arg); } };
struct Pad4f {
    int f0, f4;
    u32 f8, fc;
    Bits f10;
};
extern Pad4f* DAT_006fec3c;
struct O4f { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void Hold(int a); virtual void Fire(int a, int b);
    u8 p4[0xa8]; u8 mode; u8 pad[0xf7]; u8 fl; u8 p1a5[7]; u8 st; u8 p1ad[0x27]; Cb4f cb; u8 p1e0[0x28]; Bits mask; u8 p20c[8]; u8 f214; };
struct G4f {
    u8 p[0x2c];
    O4f* cur;
    int f30;
    int f34;
};
extern G4f DAT_006fe8e4;
extern Pad4f* DAT_006fec3c;
extern "C" void FUN_00544814(O4f*);
extern "C" void FUN_0013d0fc(O4f*, int);
extern "C" void FUN_001257f4(O4f*, int, int);
extern "C" void FUN_00544f00(O4f*);
static inline void Press4f(O4f* o) {
    FUN_0013d0fc(o, 0xb);
    FUN_001257f4(o, 6, 0);
    o->cb.Call(3, 1);
}

// --- 0x54FFFC: touch button update for modes 7-11 (claim/release the shared pointer, press callbacks)
extern "C" void FUN_0054fffc(O4f* o) {
    if (!(o->fl & 1)) return;
    u8 mode = o->mode;
    FUN_00544814(o);
    int now = o->mode; if (mode != now) return;
    O4f* cur = DAT_006fe8e4.cur; int busy = DAT_006fe8e4.f34;
    switch (o->mode) {
    case 7:
        if (!busy && !cur) {
            if ((o->st & 1) && (o->st & 2)) {
                DAT_006fe8e4.cur = o;
                if ((o->f214 & 0x40)) { o->Fire(1, 0); Press4f(o); }
                else if ((o->f214 & 0x20)) Press4f(o);
                else o->Fire(1, 0);
            }
        } else if (cur == o && !(o->st & 4)) DAT_006fe8e4.cur = 0;
        break;
    case 8:
        if (!cur && !busy && !(o->f214 & 0x20)) { if ((o->st & 1) && (o->st & 2)) { DAT_006fe8e4.cur = o; o->Fire(1, 0); } }
        break;
    case 9:
        if (!busy && !cur) {
            if ((o->st & 1) && (o->st & 2)) { Press4f(o); DAT_006fe8e4.cur = o; }
            else if (o->mask.Any(DAT_006fec3c->f10)) { DAT_006fe8e4.cur = o; o->Hold(2); }
            else FUN_00544f00(o);
        } else if (cur == o && !(o->st & 4)) DAT_006fe8e4.cur = 0;
        break;
    case 10:
        if (!cur && !busy) {
            if ((o->st & 1) && (o->st & 2)) o->cb.Call(5, 1);
            if (o->mask.Any(DAT_006fec3c->f10)) o->cb.Call(5, 2);
            else FUN_00544f00(o);
        }
        break;
    case 11:
        if ((o->st & 1)) { if (!(o->st & 4)) o->Hold(1); }
        else { FUN_0013d0fc(o, 0xc); FUN_001257f4(o, 7, 0); o->cb.Call(4, 1); }
        break;
    }
}
