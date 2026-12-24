// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
struct K7 {
    char p[0xc3e];
    u8 b;
    void S(u8 v) {
        b = v;
    }
};
extern "C" K7* DAT_006fd724;
extern "C" void* DAT_006fcf14;
extern "C" volatile int DAT_006fed9c;
extern "C" void* DAT_006fcea0;
static inline K7* G7() {
    return DAT_006fd724;
}
struct M {
    char p[0x61b1];
    u8 x61b1;
    void OnU(u8 v) {
        x61b1 = v;
    }
};
struct G {
    char p0[0x33000];
    char p1[0xfcc];
    M* m;
    M* Get() {
        return m;
    }
};
extern "C" G* DAT_006fde94;
struct Sub {
    char p[0x2dc];
    int x2dc;
    float x2e0;
};
struct CB {
    char p[0x1784];
    Sub s;
};
extern "C" CB* DAT_006fcb78;
struct Un {
    char p[0x2e84];
    int** x2e84;
};
struct O { char p0[0x34d]; u8 x34d; char p1[0x72c-0x34e]; u8 x72c; char p2[0xa24-0x72d]; int xa24; char p3[0xa90-0xa28]; u8 xa90; bool xa91; int xa94, xa98; u8 xa9c; int xaa0, xaa4; u8 xaa8;
    char p4[0xcf0-0xaa9]; int xcf0, xcf4, xcf8; char p5[0x1084-0xcfc]; u8 x1084, x1085;
    void St(int s) { xa94 = s; }
    void B(u8 v) { xaa8 = v; }
    void A(u8 v) { x1084 = v; }
    void Clr(u8 v) { xaa0 = v; xa94 = v; xa90 = v; xa98 = v; xa24 = v; }
};
extern "C" void FUN_00356a64(M*, int, int);
extern "C" void FUN_0038fd8c(G*);
extern "C" void FUN_0035d820(M*, int);
extern "C" int FUN_0045b860(O*, int);
extern "C" void FUN_0045ddfc(O*);
extern "C" void FUN_0045dac8(O*);
extern "C" void FUN_0045d124(O*);
extern "C" void FUN_0043ffa4(CB*, int);
extern "C" void FUN_00356cd0(M*, int);
extern "C" void FUN_0045077c(void*, int);
extern "C" void FUN_0038fe08(G*, int, int, int);
extern "C" Un* FUN_0041a3c0(void*, int);
extern "C" void FUN_004f0f1c(int*, int, int, int, float);
extern "C" void Nop_Call(void*);
static inline bool Ge(u32 s, const u32& a) {
    return s >= a;
}
static inline bool Lt(u32 s, const u32& a) {
    return s < a;
}
static inline void Sd(Sub* q) {
    Un* u = FUN_0041a3c0(DAT_006fcea0, -1);
    if (u) FUN_004f0f1c(u->x2e84[1], q->x2dc, 0, 0, q->x2e0);
}

// --- 0x458348: per-frame state machine of the screen at +0xa94: runs the step for each state, counts the +0xcf4 delay down in 1/60 s units and moves to the next state
extern "C" void FUN_00458348(O* o) {
    CB*& c0 = DAT_006fcb78; CB* cb = c0; u32 s = o->xa94; u32 n;
    switch (s) {
    case 0x68:
        if (DAT_006fde94->m) { FUN_00356a64(DAT_006fde94->m, 0, 1); DAT_006fde94->Get()->OnU(1); }
        goto next;
    case 0x72:
        o->B(1); o->A(0); o->x1085 = 0;
        FUN_0038fd8c(DAT_006fde94);
        if (DAT_006fde94->m) FUN_0035d820(DAT_006fde94->m, o->xaa4);
        n = 0x73; goto set;
    case 0x73:
        if (FUN_0045b860(o, 0)) goto next;
        if (o->x1085) { Nop_Call(DAT_006fde94); n = 0xba; set: o->St(n); }
        return;
    case 0x9b: FUN_0045ddfc(o); return;
    case 0xa5: FUN_0045dac8(o); return;
    case 0xaf: {
            int d = 60 / (int)DAT_006fed9c;
            if (o->xcf4 == 0) return;
            if (o->xcf4 <= d) o->xcf4 = 0;
            else if ((o->xcf4 -= d) != 0) return;
            FUN_0043ffa4(cb, 1);
            if (DAT_006fde94->m) FUN_00356cd0(DAT_006fde94->m, o->xcf8);
            o->xa94 = s + 1;
            return; }
    case 0xb9: FUN_0045d124(o); return;
    case 0xba: next: n = s + 1; goto set;
    case 0xc4:
        if (o->xa91) { o->xa91 = 0; o->x34d = 0; }
        if (DAT_006fde94->m) { FUN_00356a64(DAT_006fde94->m, 1, 1); DAT_006fde94->Get()->OnU(0); }
        FUN_0045077c(DAT_006fcf14, 1);
        n = 0x2328; goto set;
    case 0x2328:
        if (DAT_006fd724) G7()->S(0);
        if (!o->x72c) FUN_0038fe08(DAT_006fde94, 1, 1, 0);
        o->Clr(0);
        o->xa9c = 0;
        return;
    default:
        if (!o->xa91) {
            if (Ge(s, 0x9c) && Lt(s, 0xa5)) {
                int c = 60 / (int)DAT_006fed9c + o->xcf0; o->xcf0 = c; if (c == 10) Sd(&cb->s);
            }
        }
        goto next;
    }
}
template <class T> static inline T Id(T x) {
    return x;
}
template <class T> static inline const T& IdR(const T& x) {
    return x;
}
#define AT(T, p, o) (*(T*)((char*)(p) + (o)))
extern "C" char* FUN_0013cc5c(char*, u32, int);
extern "C" void FUN_001257f4(char*, int, int);
extern "C" int FUN_0035ef9c(char*);
extern "C" void FUN_003dfbb8(char*);
struct F1 {
    u8 on : 1;
};
static inline char* Nd(char* o, u32 h) {
    char* n = AT(char*, AT(char*, o, 4), 8);
    return FUN_0013cc5c(n, h, AT(int, n, 0x64));
}
static inline void St(char* o, int s) {
    AT(u8, o, 0x229) = s;
}
#define p AT(char*, o, 4)
static inline bool Done(char*& o) {
    return FUN_0035ef9c(p) || !AT(F1, Id(AT(char*, p, IdR(8))), 0x170).on;
}

// --- 0x3DFD8C
extern "C" void FUN_003dfd8c(char* o_) {
    char* o = o_; char* n; u8 s;
    switch (AT(u8, o, 0x229)) {
    case 0: FUN_003dfbb8(o);
        AT(u8, o, 0x229) = IdR(1); break;
    case 1: if (Done(o)) { s = 2;
            St(o, s); }  break;
    case 3: { int k = IdR(0xb);
            n = Nd(o, 0x82a2a7d7);
            FUN_001257f4(n, k, 0); } St(o, 4); break;
    case 4: if (Done(o)) St(o, 5); break;
    case 5: FUN_003dfbb8(o); { int k = 0xa;
            n = Nd(o, 0x82a2a7d7);
            FUN_001257f4(n, k, 0); } { s = 2;
            St(o, s); }  break;
    } }
