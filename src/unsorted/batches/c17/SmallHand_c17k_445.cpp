// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned char u8;
typedef unsigned int u32;
typedef short s16;
struct Ent {
    char p[0x40];
    u32 key;
    char p44[0xe0 - 0x44];
};
struct Flg {
    u8 on;
    u8 p[3];
};
struct O453 {
    char p0[0x24];
    void* f24;
    s16 st;
    u8 x2a;
    char x2b;
    int h2c;
    int h30;
    int h34;
    int h38;
    Ent* d;
    u32 n;
    char p44[0x348 - 0x44];
    u32 cnt;
    char p34c[0x62c - 0x34c];
    int a[32];
    int b[32];
    char p72c[0x110c - 0x72c];
    int x110c;
    char p1110[4];
    int x1114;
    u32 SetN(u32 v) {
        n = v;
        return n;
    }
    Ent* At(u32 i) {
        return d + i;
    }
};
struct Q724 {
    char p[0x2a];
    u8 x2a;
};
extern void* DAT_006fef00;
extern void* DAT_006fd720;
extern Q724* DAT_006fd724;
extern void* DAT_006fcdf4;
extern void* DAT_006fced8;
extern void* DAT_006fd740;
extern "C" int FUN_001188b0(void*, int);
extern "C" int FUN_0045180c(void*);
extern "C" int FUN_00454ff0(int);
extern "C" int FUN_0046e8f4(void*);
extern "C" u32 FUN_00124698(void*, int);
extern "C" void* FUN_001245ac(void*, int, int);
extern "C" void FUN_00136cc0(void*, u32);
extern "C" void FUN_00470aec(void*, u32);
extern "C" void FUN_0046ecf0(void*);
extern "C" void FUN_004604e4(O453*, Ent*, int, int);
extern "C" void FUN_00457344(void*, Ent*, u32, int);
extern "C" void FUN_004698f8(void*);
static inline bool IsReady(int h) {
    return FUN_001188b0(DAT_006fef00, h) != 0;
}
static inline bool Loaded() {
    return FUN_0046e8f4(DAT_006fcdf4) != 0;
}
static inline void On(void* g, u32 i) {
    FUN_00136cc0(g, i);
}
static inline void Off(void* g, u32 i) {
    FUN_00470aec(g, i);
}
static inline u32 EntryCount(const int& v) {
    return v / sizeof(Ent);
}
static inline int LoadedSize(int h) {
    return FUN_00124698(DAT_006fef00, h);
}
static inline void BuildEntries(O453* o, u32 s, s16 nx) {
    if (s != 0xffffffff && s != 0 && o->SetN(EntryCount(s))) {
        o->d = (Ent*)FUN_001245ac(DAT_006fef00, o->h2c, 0);
        if (!o->d) { o->st = 0; return; }
        o->cnt = 0;
        o->x1114 = 0;
        int found = 0;
        for (u32 i = 0; i < o->n; i++) {
            if (o->cnt >= 0xc0) continue;
            if (o->d[i].key == 0xac71054d) found++; else FUN_004604e4(o, &o->d[i], 0, 1);
        }
        FUN_00457344(DAT_006fced8, o->d, o->n, found);
        void* q = DAT_006fd740;
        if (q) FUN_004698f8(q);
    }
    o->st = nx;
}

// --- 0x453330: loading step of an effect table: waits for its files, marks the used entries, then builds the entry list and tells the owner
extern "C" void FUN_00453330(O453* o) {
    switch (o->st) {
    case 2:
        if (DAT_006fd720) o->x110c = FUN_0045180c(DAT_006fd720);
        o->st = 0;
        o->f24 = (void*)FUN_00454ff0;
        o->x2a = 1;
        return;
    case 0:
        if (o->h34 && !IsReady(o->h34)) return;
        if (o->h38 && !IsReady(o->h38)) return;
        if (!o->h30 || !IsReady(o->h30)) return;
        if (!Loaded()) {
            if (o->h30) {
                u32 n = 0;
                u32 s = FUN_00124698(DAT_006fef00, o->h30);
                if (s != 0xffffffff && s != 0) n = s >> 2;
                Flg* p = (Flg*)FUN_001245ac(DAT_006fef00, o->h30, 0);
                if (p) {
                    for (u32 i = 0; i < n; i++) {
                        if (p[i].on) On(DAT_006fcdf4, i); else Off(DAT_006fcdf4, i);
                    }
                }
            }
            FUN_0046ecf0(DAT_006fcdf4);
        }
        if (o->h2c && !IsReady(o->h2c)) return;
        o->st = 1;
        break;
    case 1: {
            if (DAT_006fd724 && !DAT_006fd724->x2a) return;
            for (u32 i = 0; i < 32; i++) {
                if (o->a[i]) {
                    if (!IsReady(o->a[i])) return;
                    if (o->b[i] && !IsReady(o->b[i])) return;
                }
            }
            BuildEntries(o, LoadedSize(o->h2c), 2);
            break;
        }
    }
}
typedef unsigned short u16;
typedef unsigned short u16;
struct Plane {
    void* data;
    int a;
    u16 w;
    int s;
    int h;
};
struct Pic {
    char p[0x48];
    Plane pl[3];
    char q[0xb8 - 0x48 - 0x3c];
};
struct Cmd {
    u8 a, b, c, d;
    u16 w, h;
    u8 e;
    u16 f;
    void A(u8 v) {
        a = v;
    }
    void B(bool v) {
        b = v;
    }
    void C(u8 v) {
        c = v;
    }
    void D(u8 v) {
        d = v;
    }
    void W(const u16& v) {
        w = v;
    }
    void E(u8 v) {
        e = v;
    }
};
struct Tex {
    char p[0x128];
};
struct Sz {
    int w, h;
};
struct Mov {
    char p0[0x850];
    bool on;
    int cur;
    int p858;
    Sz sz;
    void* dec;
    int st;
    int p86c;
    Pic pic;
    char p928[0x10];
    int state;
    Tex tex[2];
};
extern "C" int FUN_0017ea04();
extern "C" void FUN_0017e9e8();
extern "C" void FUN_001a3afc(void*, Pic*);
extern "C" int FUN_005b0374(void*, Pic*);
extern "C" int FUN_005b01a8(void*, Pic*);
extern "C" void FUN_0033e7f4(Cmd*);
extern "C" void FUN_0033e3a0(void*, u32, s16, s16);
extern "C" void FUN_0033e230(void*, u32, s16, s16);
extern "C" void FUN_0033e2e8(void*, u32, s16, s16);
extern "C" void* FUN_00158df0(Tex*);
extern "C" void FUN_0033e458(void*, u32, s16, s16);
extern "C" void FUN_0033e6c4();
static inline bool Busy() {
    return FUN_0017ea04() != 0;
}
static inline void Wait() {
    while (Busy()) ;
}
static inline void Go() {
    FUN_0017e9e8();
}
static inline void End() {
    FUN_0033e6c4();
}
static inline bool Get(void* d, Pic* p) {
    return FUN_005b0374(d, p) != 0;
}
static inline bool Dec(void* d, Pic* p) {
    return FUN_005b01a8(d, p) != 0;
}
static inline void Y(const Plane& p) {
    FUN_0033e3a0(p.data, p.s * p.h, p.s, p.w - p.s);
}
static inline void U(const Plane& p) {
    FUN_0033e230(p.data, p.s * p.h, p.s, p.w - p.s);
}
static inline void V(const Plane& p) {
    FUN_0033e2e8(p.data, p.s * p.h, p.s, p.w - p.s);
}
static inline int Times3(u32 v) {
    return v * 3;
}
static inline void DrawSize(void* d, u32 n, s16 a, u32 b) {
    FUN_0033e458(d, n, a, b);
}
static inline void DrawFrame(void* d, const Sz& z) {
    int h = z.h, w = z.w;
    DrawSize(d, Times3(w * h), Times3(w) * 8, Times3(512 - w) * 8);
}

// --- 0x554980: video player step: waits for the converter, decodes the next picture and converts its three planes into the current texture
extern "C" void FUN_00554980(Mov* o) {
    if (o->st == 1) return;
    if (o->st == 2) return;
    if (o->state == 1) { Wait();
        o->state = 2;
        FUN_001a3afc(o->dec, &o->pic);
    }
    if (o->state != 0 && o->state != 2) return;
    Pic pic;
    if (!Get(o->dec, &pic)) return;
    if (!Dec(o->dec, &pic)) return;
    o->on = 1;
    o->cur = 0;
    o->state = 1;
    memcpy(&o->pic, &pic, sizeof(pic));
    Go();
    Wait();
    Cmd c;
    c.A(1);
    c.B(1);
    c.C(0);
    c.D(1);
    c.W(o->sz.w);
    c.h = o->sz.h;
    const int& k = 0xff;
    c.E(2);
    c.f = k;
    FUN_0033e7f4(&c);
    const Plane* p = o->pic.pl;
    Y(p[0]);
    U(p[1]);
    V(p[2]);
    DrawFrame(FUN_00158df0(&o->tex[o->cur]), o->sz);
    End();
}
