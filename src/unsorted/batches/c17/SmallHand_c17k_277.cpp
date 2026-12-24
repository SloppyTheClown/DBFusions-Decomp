// armcc: 4.1
// Game functions matched by hand (batch c17u, 2026-12-22, armcc 4.1).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
struct Pr {
    int a;
    u8 b;
};
struct T4 {
    Pr e[4];
};
extern const T4 DAT_005e4828;
struct Nd;
struct Rw {
    Nd* m430;
    int r[5];
};
struct Ow {
    char p[0x430];
    Rw t[9];
    int m508;
    Nd* Cur() const {
        return t[m508].m430;
    }
};
extern Ow* DAT_006fd868;
struct Nd {
    char p[0x20];
    int m20;
};
extern "C" Nd* FUN_00111e04(int);
extern "C" void FUN_00108658(Nd*);
extern "C" int FUN_005973ac(Nd*);
extern "C" int FUN_00597304(Nd*);
extern "C" Nd* FUN_00501e54(Nd*);
extern "C" Nd* FUN_0013f068();
extern "C" Nd* FUN_0010e070();
extern "C" Nd* FUN_0013f05c();
extern "C" Nd* FUN_0010e07c();
extern "C" int FUN_0059726c(Nd*);
extern "C" Nd* FUN_0056c0b8();
static inline void Trim(Nd* n) {
    if (n) {
        FUN_00108658(n);
        FUN_005973ac(n);
        FUN_00597304(n);
    }
}
extern "C" int LoadWord_20(void*);
static inline int T3(Nd* n) {
    return FUN_0059726c(n);
}
static inline void Tr2(Nd* n) {
    if (n) {
        LoadWord_20(n);
        T3(n);
    }
}

// --- 0x4075C8: frees the four preset resource heaps, the current scene's heap and the shared heaps (trim, compact, release each). needs row LoadWord_20 'ldr r0,[r0,#0x20]' if there is none
extern "C" void FUN_004075c8() {
    T4 t = DAT_005e4828;
    const Pr* e = t.e;
    for (u32 i = 0; i < 4; i++) Trim(FUN_00111e04(e[i].b));
    if (DAT_006fd868) {
        Nd* c = DAT_006fd868->Cur();
        if (c) Trim(FUN_00501e54(c));
    }
    Trim(FUN_0013f068());
    if (FUN_0013f068() != FUN_0010e070()) Trim(FUN_0010e070());
    Trim(FUN_0013f05c());
    Tr2(FUN_0010e07c());
    Tr2(FUN_0056c0b8());
}
typedef wchar_t W;
struct Al {
    virtual void* A(u32 n, int al);
    virtual void F(void* p);
};
struct Hp {
    Al* al;
};
struct St {
    char p[0x28];
};
struct Nm {
    char p[4];
};
extern "C" bool FUN_0057d634(void*);
extern "C" bool FUN_00598f88(void*);
extern "C" W* FUN_00599034(void*);
extern "C" int FUN_00100958(const W*);
extern "C" void FUN_0057db78(void*, const W*);
extern "C" bool FUN_0057cbec(void*);
extern "C" void FUN_0057d7b8(void*);
extern "C" void FUN_0057dcb8(void*, const W*);
extern "C" void FUN_0057d8c0(void*, const W*);
extern "C" int FUN_0057bfd8(W*, int, int, int);
extern "C" void FUN_00100914(W*, const W*);
extern "C" void FUN_00599250(void*, W*, int);
extern "C" void* FUN_0057d77c(void*);
extern "C" void FUN_0057d5c8(St*, Hp*, u8, W*, int);
static inline void Del(Hp* h, St* s) {
    FUN_0057d7b8(s);
    h->al->F(s);
}
static inline St* New(Hp* h) {
    u32 n = 0x28;
    int a = 4;
    void* p = h->al->A(n, a);
    if (p) FUN_0057d77c(p);
    return (St*)p;
}
static inline int Bf(W* b, const int& n, int l, int k) {
    return FUN_0057bfd8(b, n, l, k);
}
struct T {
    Hp* h;
    u8 lang;
    void* it;
    St* s;
    Nm nm;
    void Rst(int n) {
        St* q = s;
        Hp* g = q ? h : 0;
        if (q) {
            Del(g, q);
            s = (St*)n;
        }
    }
};

// --- 0x57454C: next search result: build path, delete old stream, create new one (0/1/2)
extern "C" int FUN_0057454c(T* o) { if (!FUN_0057d634(o->it)) return 0; if (FUN_00598f88(o->it)) { W* n = FUN_00599034(o->it); if (FUN_00100958(n) == 8) { FUN_0057db78(&o->nm, n); if (FUN_0057cbec(&o->nm)) { o->Rst(0); FUN_0057dcb8(&o->nm, L""); FUN_0057d8c0(&o->nm, L"");
                W b[0x1e]; int k = Bf(b, 0x1e, o->lang, 0); FUN_00100914(b + k, L"/"); int j = k + 1; FUN_00599250(&o->nm, b + j, 0x1e - j); o->s = New(o->h); FUN_0057d5c8(o->s, o->h, o->lang, b, 0x1770); return 1; } } } return 2; }
