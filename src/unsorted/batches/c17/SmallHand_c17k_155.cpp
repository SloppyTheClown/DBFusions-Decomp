// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned char u8;
struct B2 {
    virtual void z0();
};
struct T {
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
    virtual int v22();
    virtual int v23();
    virtual int v24();
    virtual int v25();
    virtual int v26();
    virtual int v27();
    virtual int v28();
    virtual int v29();
    virtual int v30();
    virtual int v31();
    virtual int v32();
    virtual int v33();
    virtual int v34();
    virtual int v35();
    virtual int v36(int, int);
};
struct T2 : T, B2 {
};
struct O;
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
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    B2* x4;
    char p[0x5c];
    int x64;
    char q[0x48];
    int xb0;
    int xb4;
    int xb8;
    int* xbc[14];
    int xf4[31];
    char r1;
    u8 f0 : 1;
    u8 f1 : 1;
    u8 f2 : 1;
    u8 f3 : 1;
};
extern "C" void FUN_00513cb4(int*);
extern "C" void FUN_005138b4(int*, float);
extern "C" void FUN_005128ec(int*);

// --- 0x539984: adds a virtual bonus to a value, picks a slot and plays it
extern "C" int FUN_00539984(O* o, int i, int n) { T2* t = static_cast<T2*>(o->x4); if (t && t->v9() && o->x64 != -1) { T2* q = t; n += q->v36(i, o->x64); }  if (i) o->v33();
    if (!o->xbc[i]) { switch (i) { case 3: if (o->xbc[2]) i = 2; break; case 5: if (o->xbc[4]) i = 4; break; } }
    int m = o->xf4[i] + n; if (o->xbc[i]) { if (m) { if (i == 0) { o->f1 = 1; o->xb4 = m; } else { o->f2 = 1; o->xb8 = m; } } FUN_00513cb4(o->xbc[i]); FUN_005138b4(o->xbc[i], 0.0f); FUN_005128ec(o->xbc[i]); if (i) o->xb0 = i; }
    if (o->f3) return m; return n; }
