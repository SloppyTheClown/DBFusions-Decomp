// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
extern "C" int FUN_00402d88();
class Obj373194 {
public: void Reset();
    int w0;
    char q[0x42c];
    u32 h;
    char r[0x445c - 0x434];
    u8 kind;
};
struct Sl {
    u8 b0;
    char p[3];
    int id;
    char q[8];
};
struct Mq {
    char p[0x3f4];
    int w, h;
    int N() {
        return w * h;
    }
};
struct G {
    char p[0x268c];
    Sl z[2];
    char p1[4];
    Sl s[2];
    char q[0x27c0 - 0x26d0];
    bool b27c0;
    char p2[7];
    int x27c8;
    char p3[0x4740 - 0x27cc];
    int x4740;
    int Y() const {
        int d = x27c8;
        if (d == -1) d = FUN_00402d88();
        return d;
    }
    int X() const {
        return x4740;
    }
    char p4[0x4778 - 0x4744];
    bool b4778;
    bool F() const {
        return b4778;
    }
    bool U() const {
        return b27c0;
    }
    int W() const {
        if (U()) return 1;
        return 0;
    }
};
struct Ev {
    char p[0x64];
    int x64;
};
struct M88 {
    char p[0xc];
    void* t;
    Obj373194 e;
};
struct O3aa {
    char p[0x88];
    M88 m;
    char p2[0x4878 - 0x88 - sizeof(M88)];
    void* t;
    Mq* q;
};
struct Rq {
    bool b;
    int a;
    int x8;
    int xc;
    void S(int k) {
        b = true;
        if (k == 0) a = 1;
        else a = 2;
    }
    void S3(bool z) {
        b = true;
        a = z ? 1 : 2;
    }
    void S4(u8 z) {
        b = true;
        a = z ? 2 : 1;
    }
    void S5(const int& k) {
        b = true;
        a = k == 0 ? 1 : 2;
    }
    void S6(int k) {
        b = true;
        bool z = k == 0;
        __memory_changed();
        a = z ? 1 : 2;
    }
    void T(int p, const int& d) {
        x8 = p;
        xc = d == -1 ? FUN_00402d88() : d;
    }
    void S2(const int* k) {
        b = true;
        a = *k == 0 ? 1 : 2;
    }
};
struct Cl {
    char p[0x214];
    u8 b0 : 1, b1 : 7;
};
extern G* DAT_006fd7e8;
extern int DAT_006fe9b8, DAT_006fe910;
extern const int DAT_005e3b78[], DAT_005e3a30[];
extern const u32 DAT_005e3b60[];
extern char DAT_00771588[];
extern "C" void FUN_0013cc0c(void*, u32, int, int, int);
extern "C" int FUN_0056b2c0(void*);
extern "C" int FUN_00402d88();
extern "C" void FUN_005030c4(void*, void*);
extern "C" void FUN_003f49f0(void*, int);
extern "C" int FUN_00555634(void*);
extern "C" void FUN_003730f8(void*, int, u32);
extern "C" void FUN_003f2a54(void*, u32, void*, int);
extern "C" void FUN_003f2948(void*, int, int);
extern "C" Cl* FUN_0054cd88(void*, int, int);
static inline int Tab(G* g, int i) {
    const int* t = g->F() ? DAT_005e3a30 : DAT_005e3b78;
    return t[i];
}
static inline void Sb(Rq& t, int h, G* const& g, const int& f) {
    int k = f;
    t.x8 = h;
    int v = *(int*)((char*)k + (u32)g);
    t.xc = v == -1 ? FUN_00402d88() : v;
}
static inline bool Q5(G* g) {
    return FUN_00555634(g) != 0;
}
static inline void Pl(void* const& t, const u32& h) {
    FUN_0013cc0c(t, h, 1, 0, DAT_006fe9b8);
}
static inline void Of(void* o) {
    FUN_003f49f0(o, 0);
    __nop();
    __nop();
}
static inline void Sd(void* o, int a, int b) {
    FUN_003f2948(o, a, b);
    __nop();
    __nop();
}
static inline void Po(M88* m, u32 h) {
    m->e.Reset();
    m->e.kind = 5;
    FUN_003730f8(&m->e, 5, h);
    m->e.h = 0x29febdc1;
    FUN_003f2a54(m->t, 0x3ff5896c, &m->e, 1);
    __nop();
    __nop();
}

// --- 0x3AA104: menu event handler, switch on resolved table index 2,0,1; request block with key/value (scored with P=0)
extern "C" int FUN_003aa104(O3aa* o, Ev* ev, int n) {
    G* g = DAT_006fd7e8;
    switch (n) {
    case 2: if (ev->x64 != -1) { Pl(o->t, DAT_005e3b60[Tab(DAT_006fd7e8, ev->x64)]); } break;
    case 0: if (ev->x64 != -1) {  int k = Tab(DAT_006fd7e8, ev->x64); if (k == 0 || k == 1) { Rq r; r.b = true; { int kk[1]; kk[0] = k; r.a = kk[0] == 0 ? 1 : 2; }
                if (!g->U()) { r.x8 = 0; r.xc = 0; } else { Sb(r, FUN_0056b2c0(DAT_00771588), g, 0x27c8); }
                FUN_005030c4(g, &r); Of(o); } else if (k == 2) { if (Q5(g)) { Po(&o->m, DAT_006fd7e8->F() ? 0x63512aaf : 0x9da4f7e3); } else Sd(o, g->x4740, 2);  } }
        break;
    case 1: if (ev->x64 != -1) { int k = Tab(DAT_006fd7e8, ev->x64); if (k == 0 || k == 1) { Sl* z = &DAT_006fd7e8->z[DAT_006fd7e8->W()]; if (!z->b0) {
                    FUN_0013cc0c(o->t, 0x4d7de97e, 1, 0, DAT_006fe9b8); DAT_006fe910 = 0; int c = o->q->N(); for (u32 i = 0; i < c; i++) FUN_0054cd88(o->q, 1, i)->b0 = 0; } } }
        break;
    }
    return 1;
}
struct V3 { float x, y, z; void Zero() { x = y = z = 0.0f; } float L2() const { return x * x + y * y + z * z; } float Len() const { float l = L2(); return __sqrtf(l); }
    void Sub(const V3& b) { x -= b.x; y -= b.y; z -= b.z; } void Add(const V3& b) { x += b.x; y += b.y; z += b.z; } void Mul(float s) { x *= s; y *= s; z *= s; }
    void Norm() { float l = L2(); if (l != 0.0f) Mul(1.0f / __sqrtf(l)); } };
struct M4 {
    char p[0x28];
    V3 v;
    void Set(float a) {
        v.x = v.y = v.z = a;
    }
};
struct N4 { char p[0x30]; V3 a, b; float x48; char q[0x68 - 0x4c]; u8 fl; char r[7]; M4* m; void On() { fl |= 0x80; } void T(float f) { x48 = f; }
    void Stop() { a.Zero(); b.Zero(); if (m) m->Set(0.0f); } };
struct Cam {
    char p[0x28];
    V3 pos;
};
extern void* DAT_006fcea0;
extern char* DAT_006fcb78;
extern "C" Cam* FUN_0041a3c0(void*, int);
struct S4 {
    char p[0x2b0];
    float dt;
    float D() const {
        return dt;
    }
};
struct G4 {
    char p[0x1784];
    S4 s;
    S4* S() {
        return &s;
    }
};
static inline float Dt() {
    return ((G4*)DAT_006fcb78)->S()->D();
}
struct O4 { char p[0x28]; V3 pos; char q[0x138 - 0x34]; N4* n; char r[0x184 - 0x13c]; int st; char s[4]; int cnt; char t[8]; float y; char u[4]; float sp;
    void St(int v) { if (st == 3) n->On(); st = v; } };
extern "C" void FUN_005157bc(O4*, V3*);

// --- 0x44AE60: mode 3: stop the effect node below the floor height and count down; mode 2: move towards the camera with growing speed
extern "C" void FUN_0044ae60(O4* o, int mode) {
    if (o == 0) return;
    V3& pos = o->pos;
    switch (mode) {
    case 3:
        if (o->pos.y < o->y) {
            o->n->On(); o->n->T(0.0f); o->n->Stop();
            o->St(0);
        }
        if (o->cnt != 0) o->cnt--;
        o->sp = 0.0f;
        break;
    case 2: {
            V3 t; Cam* c = FUN_0041a3c0(DAT_006fcea0, -1); t.x = 0.0f; t.y = 0.0f; t.z = 0.0f;
            if (c) t = c->pos;
            t.Sub(pos);
            float len = t.Len();
            t.Norm();
            float s = o->sp + 0.001f * Dt(); if (s > len) s = len; o->sp = s;
            t.Mul(o->sp);
            t.Add(pos);
            FUN_005157bc(o, &t);
            break; }
    }
}
struct Sk {
    char p[0x10];
    int kind;
};
struct Ent {
    Sk* s;
    char p[0x14];
};
struct O { char p[0x430]; Ent e[9]; int idx; void* w; char q[0x524 - 0x510]; int mode;
    bool Is() const { Sk* s = e[idx].s; return s && s->kind == 2 && (mode == 2 || mode == 8); } };
struct Pm {
    char p[0x164];
    float k;
    float K() const {
        return k;
    }
};
struct Gb {
    char p[0x10c4];
    Pm s;
    const Pm& P() const {
        return s;
    }
    const Pm* Pp() const {
        return &s;
    }
};
struct Rg {
    int a;
};
extern Gb* DAT_006fbeec;
extern Rg DAT_00743c40;
extern const char DAT_005e01bb[];
extern "C" int FUN_005024a8(Rg*, const char*, const char*, int);
extern "C" void FUN_0042ea28(void*, int, int, int, int, int, int);
extern "C" void FUN_00486094(Gb*, void*, float);
extern "C" void FUN_004b8784(void*, int);
extern "C" float FUN_004b9700(O*, void*, int, bool, float, float);
static inline float Pos(float v) {
    return v < 0.0f ? 0.0f : v;
}
static inline Rg* Rs() {
    return &DAT_00743c40;
}
static inline void Hit(void* const& a, void* w, float v) {
    FUN_00486094(DAT_006fbeec, w, v);
    FUN_004b8784(a, (int)v);
}

// --- 0x4B87AC: applies battle damage: clamps, scales and passes it on, with effect 0x39/0x41 when the target is guarding (4b87a0 +0xC, the function its forwarder falls into)
extern "C" float FUN_004b87ac(O* o, void* a, int b, bool c, float v, float k) {
    v = -(Pos(v) * k);
    if (o->Is() && !c) {
        if (b) { FUN_005024a8(Rs(), "Z:\\DOF\\program\\src\\battle\\BattleActionBattleState.cpp", DAT_005e01bb, 0x100e); FUN_0042ea28(o->w, 0, 0x39, 0, 0, 1, 1); }
        else FUN_0042ea28(o->w, 0, 0x41, 2, 0, 0, 1);
        v *= DAT_006fbeec->P().k;
        Hit(a, o->w, v);
        return v;
    }
    Hit(a, o->w, v);
    return FUN_004b9700(o, a, b, c, v, k);
}
