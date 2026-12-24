// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
struct Node {
    virtual void w0();
    virtual void w1();
    virtual void w2();
    virtual void w3();
    virtual void w4();
    virtual void w5();
    virtual void w6();
    virtual void w7();
    virtual void w8();
    virtual void w9();
    virtual void w10();
    virtual void w11();
    virtual void w12();
    virtual void w13();
    virtual void v38(int);
    char p[0x170 - 4];
    u8 f170;
    char q[0x1a4 - 0x171];
    u8 f1a4;
};
struct Seq {
    u8 a[20];
};
struct Snd {
    char p[0x10];
    u8 f10;
};
extern Snd* DAT_006fdc24;
extern "C" void FUN_00118ba8(Node*);
extern "C" void FUN_0011108c(void*);
extern "C" bool FUN_001258e0(Node*, int, int);
extern "C" void FUN_00118f94(Node*);
extern "C" void FUN_003f8b58(void*);
extern "C" void FUN_0010944c(void*);
extern "C" void FUN_003cd564(void*);
extern "C" void FUN_003b4c98(void*);
extern "C" void FUN_003bfb94(void*);
extern "C" void FUN_003973ac(void*);
extern "C" void FUN_003e70d4(void*);
extern "C" void FUN_00375a94(void*);
extern "C" void FUN_003de804(void*);
extern "C" void FUN_003dec14(void*);
static inline void Step(Node* n) {
    FUN_00118ba8(n);
}
static inline bool Pl(Node* n) {
    return n->f1a4 & 1;
}
static inline void Nz(Node* n) {
    if (n) FUN_00118ba8(n);
}
static inline void Run(void* s) {
    FUN_0011108c(s);
}
static inline void Auto(Node* n) {
    if (DAT_006fdc24->f10 == 0) FUN_00118f94(n);
}
static inline bool Done(Node* n) {
    return FUN_001258e0(n, 1, 1);
}
static inline void P15(void* p) {
    FUN_003dec14(p);
}
struct A1 { char p[0x18]; Node* n[2]; Seq s[2]; char q[0x7d - 0x48]; u8 f7d;
    void Upd() { if (n[0] == 0) return; for (int i = 0; i < 2; i++) { Node* k = n[i]; if ((k->f170 & 1) || (k->f1a4 & 1)) { if (k) FUN_00118ba8(k); } FUN_0011108c(&s[i]); }
        if (f7d) { Node* k = n[0]; if (k->f170 & 1) { if (s[0].a[4] == 3) { if (k) Auto(k); } } } } };
struct Cell {
    Node* n;
    char p[8];
    u8 on;
    char q[3];
};
struct Row {
    int x;
    Cell c[16];
};
struct A2 { char p[0x18]; Node* n; Row r[4]; char q[0x438 - 0x42c]; u8 st;
    bool Dn(int i, int j) { return FUN_001258e0(r[i].c[j].n, 1, 1); }
    void Upd() { if (n == 0) return; switch (st) { case 1: st = 2; case 0: FUN_00118ba8(n); }
        bool all = true; for (int i = 0; i < 4; i++) { for (int j = 0; j < 16; j++) { if (r[i].c[j].on) { if (Dn(i, j)) { r[i].c[j].on = 0; r[i].c[j].n->v38(0); } else all = false; } } }
        if (all) st = 1; } };
struct A3 { char p[0x18]; char s1[0x14]; Node* n; char q[0xac - 0x30]; char s2[0x1d]; u8 st;
    void Upd() { Node* k = n; if (n == 0 || st == 2) return; if (st == 1 && Done(k)) st = 2; FUN_0011108c(s1); Run(s2); if (n) FUN_00118ba8(n); } };
struct A5 { char p[0x18]; char s1[4]; u8 f1c; char q[0xf]; Node* n; int x30; u8 st;
    void Upd() { if (n == 0) return; FUN_0011108c(s1); switch (st) { case 1: if (f1c == 1) st = 2; case 0: if (n) FUN_00118ba8(n); } } };
struct A7 { char p[0x18]; Node* n; char s1[0x28]; char s2[0x30]; u8 st;
    void Upd() { if (n == 0 || st == 2) return; if (st == 1 && FUN_001258e0(n, 1, 1)) st = 2; FUN_0011108c(s1); Run(s2); if (n) FUN_00118ba8(n); } };
struct A8 { char p[0x18]; Node* n; char s1[0x24]; u8 st;
    void Upd() { Node* k = n; if (n == 0 || st == 2) return; if (st == 1 && Done(k)) st = 2; Nz(n); Run(s1); } };
struct A10 { char p[0x18]; Node* n; char q[0xc]; char s1[4]; u8 st; char q2[0x41 - 0x2d]; u8 f41;
    bool Mv() const { return st == 2 || st == 3 || st == 4 || st == 5; }
    void Upd() { Node* k = n; if (n == 0) return; if (Mv() || Pl(n)) { Step(k); if (f41 && n) Auto(n); } FUN_0011108c(s1); } };
struct A11 { char p[0x18]; Node* n; char s1[4]; u8 st; char q2[0x49 - 0x21]; u8 f49;
    bool Mv() const { return st == 2 || st == 3 || st == 4 || st == 5; }
    void Upd() { Node* k = n; if (n == 0) return; if (Mv() || Pl(n)) Step(k); FUN_0011108c(s1); Node* t = n; if (n != 0 && Mv()) { if (f49) Auto(t); FUN_00375a94(this); } } };
struct A12 { char p[0x18]; Node* n; char s1[4]; u8 st; char q2[0x36 - 0x21]; u8 f36;
    bool Mv() const { return st == 2 || st == 3 || st == 4 || st == 5; }
    void Upd() { Node* k = n; if (n == 0) return; if (Mv() || Pl(k)) Step(n); FUN_0011108c(s1); Node* t = n; if (t != 0 && Mv()) { if (f36) Auto(t); }  } };
struct A14 { char p[0x18]; Node* n; char s1[0x3c]; char s2[0x18]; char s3[0x18];
    void Upd() { if (n == 0) return; FUN_00118ba8(n); Run(s1); Run(s2); Run(s3); } };
struct A15 { char p[0x18]; Node* n; char q[0x10]; u8 st;
    void Upd() { if (n == 0 || st == 0) return; if (Done(n)) { st = 0; n->v38(0); } if (n) FUN_00118ba8(n); P15(this); } };
struct Obj {
    virtual void a();
    virtual void b();
    virtual void c();
};

// --- 0x398440: per-frame update of a large scene: steps every panel's animation, sound and state, updates the ten list rows and calls the active child (scored with P=0)
extern "C" void FUN_00398440(char* o) {
    FUN_003f8b58(o + 0x1064); ((A1*)(o + 0x7538))->Upd(); FUN_0010944c(o + 0x75bc); ((A2*)(o + 0x7a6c))->Upd(); ((A3*)(o + 0x7ea8))->Upd(); FUN_003cd564(o + 0x7f74); ((A5*)(o + 0x7fbc))->Upd(); FUN_003b4c98(o + 0x8004); ((A7*)(o + 0x80f0))->Upd(); ((A8*)(o + 0x8168))->Upd();
    for (u32 i = 0; i < 10; i++) { void* k = ((void**)(o + 0x81ac))[i]; if (k) FUN_003bfb94(k); }
    FUN_003973ac(o + 0x8220); FUN_003e70d4(o + 0x8368); ((A10*)(o + 0x83f0))->Upd(); ((A11*)(o + 0x8438))->Upd(); ((A12*)(o + 0x8484))->Upd(); FUN_003de804(o + 0x84bc); ((A14*)(o + 0x8850))->Upd(); ((A15*)(o + 0x8924))->Upd();
    Obj* k = *(Obj**)(o + 0x8218); if (k) k->c();
}
