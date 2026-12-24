// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
template <class T> static inline T Id(T x) {
    return x;
}
template <class T> static inline const T& IdR(const T& x) {
    return x;
}
struct Ls {
    int n;
    int e[10];
};
struct O {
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
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual float Ds(int);
    virtual int Ok(int);
    char p[0x258 - 4];
    float r;
    char q[0x26c - 0x25c];
    float x, y, z;
    char s[0x28c - 0x278];
    int t;
    char u[0x12f4 - 0x290];
    Ls l;
};
extern "C" int FUN_0048d890(int);
extern "C" int* FUN_00136d00(int);
static inline bool Hs(const Ls& l, int e) {
    for (int i = 0; i < l.n; i++) if (l.e[i] == e) return true;
    return false;
}
static inline void Ad(Ls& l, int e) {
    if (l.n < 10) l.e[l.n++] = e;
}

// --- 0x4E6D64
extern "C" int FUN_004e6d64(O* o, int e) { if (!o->Ok(e)) return 0;
    if (IdR(Id(o->x)) == 0.0f && o->y == 0.0f && o->z == 0.0f && !FUN_0048d890(e) && Id(*FUN_00136d00(e) > 0)) { int rv = 0; return rv; } if (o->t == e) return 0;
    if (Hs(o->l, e)) return 0; float k = 1.0f;
    float d = o->Ds(e);
    k += o->r * 0.5f; if (!(d >= k)) {  Ad(o->l, e); return 1;  } return 0;}
