// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
extern "C" char* FUN_003033b8(void*);
extern "C" void FUN_003ed1c8(void*);
extern "C" void FUN_0037420c(void*, void*, int);
extern "C" void FUN_00373cc8(void*, int, void*, int);
extern "C" void* FUN_003f2f10(void*, u32);
extern "C" int FUN_0013cc54(void*, u32, int);
extern "C" char* FUN_0054cd80(void*, u32, int);
static inline char* C1(void* p) {
    return FUN_003033b8(p);
}
struct Buf {
    int w[36];
    Buf() {
        char* a = (char*)C1(w);
        a = (char*)C1(a + 4);
        a = (char*)C1(a + 4);
        a = (char*)C1(a + 4);
        a = (char*)C1(a + 4);
        a = (char*)C1(a + 4);
    }
};
static inline void Fill(Buf* b) {
    FUN_003ed1c8(b);
}
struct Nd {
    char p[0x64];
    int x64;
};
struct Fo {
    char p[0x60];
    float x60;
};
struct Rt {
    struct {
        void* e;
        char q[0x14];
    }
    a[9];
    int cur;
    void* Cur() {
        return a[cur].e;
    }
};
struct R6 {
    char p[0x430];
    Rt r;
};
extern R6* DAT_006fd868;
extern "C" int FUN_004f562c();
extern "C" u32 FUN_00594b4c(int);
extern "C" void FUN_004f5a50(int, u32, float, int, int, int);
extern "C" void FUN_004f563c(int, u32, float, int, int, int);
extern "C" void* FUN_0054cd88(Nd*, int, int);
extern char* DAT_006fd7e8;
extern "C" int FUN_00402d30(int, int);
extern int DAT_006fe9b8;
extern "C" void FUN_0013cc0c(void*, int, int, int, int);
extern "C" Fo* FUN_00501ee8(void*);
extern "C" Fo* FUN_00501e7c(void*);
extern "C" void FUN_00501f20(void*);
struct O {
    char p[0x34];
    int x34;
    char q[0x44e8-0x38];
    char m[0x374];
    int x485c;
    int x4860;
    int x4864;
};
static inline Fo* A(void* e) {
    return FUN_00501ee8(e);
}
static inline Fo* B(void* e) {
    return FUN_00501e7c(e);
}
static inline void P1(u32 id, int t, float v) {
    FUN_004f563c(FUN_004f562c(), id, v, t, -1, -1);
}
static inline void P0(u32 id, int t, float v) {
    FUN_004f5a50(FUN_004f562c(), id, v, t, -1, -1);
}

// --- 0x3C4C4C: fills the scene's info panel: jingle, layout buffer, level text, best-of-two gauge check
extern "C" void FUN_003c4c4c(O* o) { const float v = 1.0f; const u32 id = 0x9d58da6e; void* e; Fo* f; char* m; Nd* n; void* t; if (o->x34 == -1) goto neg; if (FUN_00594b4c(FUN_004f562c()) != id) P0(id, 0, v); on:
    FUN_0037420c(o->m, FUN_003f2f10(o, 0x1ed91fca), 0); m = o->m;  { Buf b; Fill(&b); FUN_00373cc8(m, 0, &b, 0); }
    n = *(Nd**)(FUN_0054cd80(FUN_003f2f10(o, 0x895f72a4), 0x13, -1) + 0x218); t = FUN_0054cd88(n, 0xc, n->x64);
    { int k = *(int*)(DAT_006fd7e8 + 0x27cc); o->x485c = k; FUN_0013cc0c(t, FUN_00402d30(k, 1), 1, 0, DAT_006fe9b8); }
    o->x4864 = FUN_0013cc54(FUN_003f2f10(o, 0x9c923779), 0x80caec45, -1); R6* g = DAT_006fd868; e = g->r.a[g->r.cur].e; if (FUN_00501ee8(e)->x60 > FUN_00501e7c(e)->x60) { f = A(e); goto T; } goto E; neg: P1(id, 0x1f4, v); goto on; E: f = B(e); T: if (f->x60 > 0.0f) FUN_00501f20(e); }
typedef unsigned char u8;
struct S {
    virtual void d0();
    virtual void d1();
    virtual int v0();
    virtual int v1();
    virtual int v2();
    virtual int v3();
    virtual int v4();
    virtual int v5();
    virtual int v6();
    virtual int v7();
    virtual int v8();
    virtual int v9();
    virtual int v10();
    virtual int v11();
    virtual int v12();
    virtual int v13();
    virtual int v14();
    virtual int v15();
    virtual int v16();
    virtual int v17();
    virtual int v18();
    virtual int v19();
    virtual int v20();
    virtual int v21();
    u8 b4, b5;
    u8 p[10];
    u8 b10;
    void Z() {
        b10 = 0;
    }
    u8 K() {
        return b5;
    }
};
extern "C" void FUN_003c2288(S*);

// --- 0x3C2380: state machine step: maps the requested state to a start state, then runs the state's virtual until no state change is pending
extern "C" void FUN_003c2380(S* o) { u8 t; if (o->b4 != 0 && o->b5 == 0) { switch (o->b4) { case 1: o->b5 = 1; break; case 2: o->b5 = 5; break; case 3: t = 8; goto set; case 4: t = 12; goto set; case 5: t = 15; goto set; case 6: t = 19; set: o->b5 = t; break; } o->b4 = 0; }
    top: do { *(volatile u8*)&o->b10 = 0; int r; switch (*(volatile u8*)&o->b5) {  case 0: r = o->v0(); break; case 1: r = o->v1(); break; case 2: r = o->v2(); break; case 3: r = o->v3(); break; case 4: r = o->v4(); break; case 5: r = o->v5(); break; case 6: r = o->v6(); break; case 7: r = o->v7(); break; case 8: r = o->v8(); break; case 9: r = o->v9(); break; case 10: r = o->v10(); break; case 11: r = o->v11(); break; case 12: r = o->v12(); break; case 13: r = o->v13(); break; case 14: r = o->v14(); break; case 15: r = o->v15(); break; case 16: r = o->v16(); break; case 17: r = o->v17(); break; case 18: r = o->v18(); break; case 19: r = o->v19(); break; case 20: r = o->v20(); break; case 21: r = o->v21(); break; default: continue; } if (r) FUN_003c2288(o); } while (o->b10); }
struct V3 {
    float x, y, z;
};
struct Rf {
    const int& n;
    const V3& v;
    Rf(const int& a, const V3& b) : n(a), v(b) {
    }
};
struct R {
    int n;
    V3 v;
    void Se(int a, V3 b) {
        n = a;
        v = b;
    }
    void Set(int a, const V3& b) {
        n = a;
        v = b;
    }
    void operator=(const Rf& f) {
        n = f.n;
        v = f.v;
    }
};
struct Out {
    char p0[0xc8];
    R r[17];
};
struct Gd {
    u32 p;
    u32 g;
};
extern int DAT_00741d60[16];
extern Gd DAT_006fc1b4;
extern u32 DAT_006fc1b8;
extern "C" int __cxa_guard_acquire(u32*);
extern "C" void Nop_Call(u32*);
extern const char FUN_0058b180[];
extern "C" int FUN_00128c5c(const char*);

// --- 0x58B188: copy 17 named attach vectors (name hash table, lazy init); struct copied through two const V3 temporaries
extern "C" void FUN_0058b188(V3* in, Out* out) {  if (!(*(u8*)&DAT_006fc1b4.g & 1) && __cxa_guard_acquire(&DAT_006fc1b8)) { DAT_00741d60[0] = FUN_00128c5c("Head_Face"); DAT_00741d60[1] = FUN_00128c5c("hang"); DAT_00741d60[2] = FUN_00128c5c("Body_Pelvis"); DAT_00741d60[3] = FUN_00128c5c("R_Leg_Thigh"); DAT_00741d60[4] = FUN_00128c5c("R_Leg_Calf"); DAT_00741d60[5] = FUN_00128c5c("R_Foot_Heel"); DAT_00741d60[6] = FUN_00128c5c("L_Leg_Thigh"); DAT_00741d60[7] = FUN_00128c5c("L_Leg_Calf"); DAT_00741d60[8] = FUN_00128c5c("L_Foot_Heel"); DAT_00741d60[9] = FUN_00128c5c("Body_Chest"); DAT_00741d60[10] = FUN_00128c5c("R_Arm_Upper"); DAT_00741d60[11] = FUN_00128c5c("R_Arm_Fore"); DAT_00741d60[12] = FUN_00128c5c("R_Hand_Palm"); DAT_00741d60[13] = FUN_00128c5c("L_Arm_Upper"); DAT_00741d60[14] = FUN_00128c5c("L_Arm_Fore"); DAT_00741d60[15] = FUN_00128c5c("L_Hand_Palm"); Nop_Call(&DAT_006fc1b8); }
    V3* d; V3 t; int n; { int n = DAT_00741d60[0]; d = &out->r[0].v; out->r[0].n = n; const V3 t = in[0]; const V3 u = t; *d = u; }  { int n = DAT_00741d60[1]; d = &out->r[2].v; out->r[2].n = n; const V3 t = in[1]; const V3 u = t; *d = u; }  { int n = DAT_00741d60[2]; d = &out->r[3].v; out->r[3].n = n; const V3 t = in[2]; const V3 u = t; *d = u; }  { int n = DAT_00741d60[3]; d = &out->r[4].v; out->r[4].n = n; const V3 t = in[3]; const V3 u = t; *d = u; }  { int n = DAT_00741d60[4]; d = &out->r[5].v; out->r[5].n = n; const V3 t = in[4]; const V3 u = t; *d = u; }  { int n = DAT_00741d60[5]; d = &out->r[6].v; out->r[6].n = n; const V3 t = in[5]; const V3 u = t; *d = u; }  { int n = DAT_00741d60[6]; d = &out->r[7].v; out->r[7].n = n; const V3 t = in[6]; const V3 u = t; *d = u; }  { int n = DAT_00741d60[7]; d = &out->r[8].v; out->r[8].n = n; const V3 t = in[7]; const V3 u = t; *d = u; }  { int n = DAT_00741d60[8]; d = &out->r[9].v; out->r[9].n = n; const V3 t = in[8]; const V3 u = t; *d = u; }  { int n = DAT_00741d60[9]; d = &out->r[10].v; out->r[10].n = n; const V3 t = in[9]; const V3 u = t; *d = u; }  { int n = DAT_00741d60[10]; d = &out->r[11].v; out->r[11].n = n; const V3 t = in[10]; const V3 u = t; *d = u; }  { int n = DAT_00741d60[11]; d = &out->r[12].v; out->r[12].n = n; const V3 t = in[11]; const V3 u = t; *d = u; }  { int n = DAT_00741d60[12]; d = &out->r[13].v; out->r[13].n = n; const V3 t = in[12]; const V3 u = t; *d = u; }  { int n = DAT_00741d60[13]; d = &out->r[14].v; out->r[14].n = n; const V3 t = in[13]; const V3 u = t; *d = u; }  { int n = DAT_00741d60[14]; d = &out->r[15].v; out->r[15].n = n; const V3 t = in[14]; const V3 u = t; *d = u; }  { int n = DAT_00741d60[15]; d = &out->r[16].v; out->r[16].n = n; const V3 t = in[15]; const V3 u = t; *d = u; }  out->r[1].n = FUN_00128c5c(FUN_0058b180); out->r[1].v = in[17]; }
