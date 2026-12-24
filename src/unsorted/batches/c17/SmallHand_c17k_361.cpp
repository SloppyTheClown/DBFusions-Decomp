// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;
struct V3 {
    float x, y, z;
    V3() {
    }
    V3(float a, float b, float c) : x(a), y(b), z(c) {
    }
};
struct Un {
    char p[0x28];
    V3 pos, rot;
};
struct Dt {
    char p[0x90];
    int id;
    inline bool Is(int h) const {
        return id == h;
    }
    inline int Id() const {
        return id;
    }
};
struct En {
    char p[0x14];
    Dt* d;
    inline bool Has() const {
        return d != 0;
    }
    inline int Id() const {
        return d->id;
    }
};
struct Fs {
    char p[9];
    u8 x9;
    char p1[2];
    u8 xc;
    inline bool A() const {
        return x9 != 0;
    }
    inline bool C() const {
        return xc != 0;
    }
    inline u8 A8() const {
        return x9;
    }
    inline u8 C8() const {
        return xc;
    }
};
struct Fl {
    char p[0x900];
    Fs s;
    char p2[0x92c-0x90d];
    int x92c;
};
struct O { char p[0x44]; u8 x44, x45; char p1[0xd08-0x46]; int xd08; char p2[0xd80-0xd0c]; En* xd80[192]; u32 x1080; char p3[0x1360-0x1084]; u8 x1360, x1361; bool x1362; inline bool Flag1362() const { return x1362; }
    inline s8 B(int i) const { return ((const s8*)this)[i]; }
    inline int Any() const { return ((B(0xa48) | B(0xa71)) | (B(0xa58) | B(0xa1c)) | B(0x72c) | B(0xa38) | B(0xcfc) | B(0xa90) | B(0xd18) | B(0xd30) | B(0xa11) | B(0xd41) | B(0xd6d)) != 0; }
};
extern volatile int DAT_006fed9c;
extern Fl* DAT_006fcdf4;
extern void* DAT_006fcea0;
extern "C" s8 FUN_0043aad4();
extern "C" Un* FUN_0041a3c0(void*, int);
extern "C" void FUN_0046e428(Fl*);
extern "C" void FUN_0045a30c(O*, V3*, V3*);
extern "C" void FUN_0045c6ac(O*, V3*, V3*, int);
extern "C" bool FUN_0046cd38(Fl*);
extern "C" int FUN_0046ccf8(Fl*, int);
extern "C" u8 FUN_0046d160(Fl*, int);
extern "C" void FUN_0046c7ec(Fl*, int);
extern "C" void FUN_0045dfd8(O*);
static inline int Fps() {
    int rv = 60 / DAT_006fed9c;
    return rv;
}
static inline bool Id7(En* e, int h) {
    if (!e) return false;
    Dt* d = e->d;
    if (!d) return false;
    int id = d->id;
    return id == h;
}
static inline bool Has(O* o, const int& h) {
    for (u32 j = 0; j < o->x1080; j++) {
        if (Id7(o->xd80[j], h)) return true;
    }
    return false;
}

// --- 0x45364C: per-frame update of the enemy group: fps countdown, wait for the fusion fighter, position/rotation, five-way activity flags, spawn missing handles
extern "C" void FUN_0045364c(O* o) {
    if (!o->x44 || o->x45) return;
    if (o->xd08) o->xd08 -= Fps();
    Fl* f = DAT_006fcdf4; __schedule_barrier();
    if (f) {
        Fs* const& s = &f->s; if (s->x9) { if (f->x92c == 0) f->x92c = 1; return; }
        if (s->xc && !FUN_0043aad4()) { if (f->x92c == 0) f->x92c = 3; return; }
    }
    V3 pos(0.0f, 0.0f, 0.0f); V3 rot(0.0f, 0.0f, 0.0f);
    if (DAT_006fcea0) { Un* u = FUN_0041a3c0(DAT_006fcea0, -1); if (!u) return; pos = u->pos; rot = u->rot; }
    FUN_0046e428(DAT_006fcdf4);
    o->x1362 = o->Any();
    FUN_0045a30c(o, &pos, &rot);
    FUN_0045c6ac(o, &pos, &rot, 0);
    FUN_0045a30c(o, &pos, &rot);
    o->x1360 = 0;
    if (!o->Any()) FUN_0045c6ac(o, &pos, &rot, 1);
    if (FUN_0046cd38(DAT_006fcdf4) && !o->x1362 && o->Any()) {
        for (u32 i = 0; i < 0x40; i++) {
            int h = FUN_0046ccf8(DAT_006fcdf4, i); if (!h) break;
            if (!FUN_0046d160(DAT_006fcdf4, i)) { if (!Has(o, h)) FUN_0046c7ec(DAT_006fcdf4, h); }
        }
    }
    o->x1360 = 1;
    FUN_0045dfd8(o);
}
struct W {
    int v;
};
struct Obj1AD728;
struct Obj1AD728 {
    char p[8];
    Obj1AD728(const char* s);
    ~Obj1AD728();
};
struct Sub {
    char p0[0x10];
    u8 b10;
};
struct Bx {
    char p0[8];
    const char* f8;
};
struct Ent;
struct G {
    char p0[5];
    u8 b5, b6;
    char p7[9];
    void* f10;
    void* f14;
    char p18[0x10];
    Sub* f28;
    char p2c[0x1c];
    void* f48;
    char p4c[0x1c];
    void* f68;
    char p6c[8];
    int f74;
    char p78[8];
    Bx* f80;
    char p84[0xc];
    int f90;
    void Hide();
};
struct M8 {
    char p[8];
    u8 b8;
    char p9[7];
    u8 b10;
};
struct Ent {
    int a, b;
    char p8[0xc8];
    int d0, d4, d8, dc;
};
struct Cur {
    int a, b;
    char p8[0xc8];
    int d0, d4, d8, dc;
    char pe0[0x14];
    u8 f4;
    char pf5[0x23];
    int f118;
    void Clr() {
        memset(p8, 0, 0xc8);
        d0 = 0;
    }
    void Clr2() {
        d0 = 0;
        memset(p8, 0, 0xc8);
    }
    void Set(int v) {
        f118 = v;
        f4 = 0;
    }
};
struct Tab {
    Ent e[16];
    Cur cur;
};
extern "C" int FUN_003005e4(const char*);
struct Msg { int id; char s[0xff]; u8 len; Msg() : id(0), len(0) { memset(s, 0, sizeof(s)); }
    void S1(const char* p, u8 n) { memcpy(s, p, n); len = n; }
    void S2(const char* p, int n) { memcpy(s, p, (u8)n); len = n; }
    void S3(const char* p, const u8& n) { memcpy(s, p, n); len = n; } };
extern M8 DAT_0079c508;
extern G DAT_006ff0a8;
extern void* DAT_006ffcb0;
extern Tab DAT_0079c900;
extern "C" void FUN_00161730(void*);
extern "C" void FUN_00179fcc(void*, void*, void*, int);
extern "C" void FUN_00557d30();
extern "C" int FUN_0011c818(void*);
extern "C" void FUN_0030e094(void*);
extern "C" void FUN_00145d94(void*);
extern "C" void FUN_002e53c4(void*, void*, int, W, const Obj1AD728&);
extern "C" int FUN_003005e4(const char*);
extern "C" int FUN_0030e36c(void*, Msg*);
extern "C" int FUN_001275c8(int, int);
inline void G::Hide() {
    if (b5) {
        if (f28->b10 == 1) FUN_00161730(f28);
        b5 = 0;
    }
}
static inline int Ma(Ent* e, G* g, int two = 2) {
    Msg k;
    int l = FUN_003005e4(g->f80->f8);
    k.S1(g->f80->f8, l + 1);
    k.id = e->a;
    int r = FUN_0030e36c(DAT_006ffcb0, &k);
    if (!(r & 0x80000000)) DAT_0079c508.b10 = two;
    return FUN_001275c8(r, 0x1e);
}
static inline int Mb(Ent* e, G* g, int two = 2) {
    FUN_00145d94(g->f48);
    FUN_00161730(g->f14);
    FUN_00179fcc(g->f14, (void*)FUN_00557d30, g->f10, 1);
    DAT_0079c508.b10 = two;
    FUN_002e53c4(g->f68, g->f14, e->b, *(W*)&g->f48, Obj1AD728(""));
    g->f74 = e->b;
    return 0;
}

// --- 0x5587E8: starts a lobby request for slot i: stops the running session, copies the slot id, sends a name message (mode 3) or opens the wait dialog; no size entry (0x1a8)
extern "C" int FUN_005587e8(int i) { {} if (DAT_0079c508.b8 == 3 || DAT_0079c508.b8 == 4) {
        G* g = &DAT_006ff0a8; if (g->b6) { void* s = DAT_006ffcb0; if (s) { if (FUN_0011c818(s) == 0) FUN_0030e094(s); } g->b6 = 0; }
        if (g->b5) { if (g->f28->b10 == 1) FUN_00161730(g->f28); g->b5 = 0; }
        Ent* e = &DAT_0079c900.e[i]; Cur* c = &DAT_0079c900.cur; c->d8 = e->d8; c->d4 = e->d4; c->Clr(); c->Set(g->f90);
        if (DAT_0079c508.b8 == 3) return Ma(e, g); Mb(e, g); return 0; } return 1; }
