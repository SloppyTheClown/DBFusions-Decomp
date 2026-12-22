// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned long long u64;
struct W {
    virtual void u00();
    virtual void u04();
    virtual void u08();
    virtual void u0c();
    virtual void u10();
    virtual void u14();
    virtual void u18();
    virtual void u1c();
    virtual void u20();
    virtual void u24();
    virtual void u28();
    virtual void u2c();
    virtual void u30();
    virtual void u34();
    virtual void u38();
    virtual void u3c();
    virtual void u40();
    virtual void u44();
    virtual void u48();
    virtual void u4c();
    virtual void u50();
    virtual void u54();
    virtual void u58();
    virtual void u5c();
    virtual void u60();
    virtual void u64();
    virtual void u68();
    virtual void u6c();
    virtual void u70();
    virtual void u74();
    virtual void u78();
    virtual void En(int);
};
struct Rc;
struct T {
    char p[0x2fc];
    int* m;
    int* M() {
        return m;
    }
};
struct Pq {
    char p[0x2a14];
    T* t;
};
struct Eb {
    int* a;
    W* b;
};
struct O {
    int z;
    Pq** p;
    int b, c;
    char q[0x6c];
    Eb e[5];
    W* all;
};
extern "C" int* LoadWord_2fc(T*);
extern "C" int FUN_0058fe18(T*, int);
extern "C" Rc* FUN_0042ff08(int*, int, int);
extern "C" u16 FUN_0058afb0(Rc*, int);
extern "C" void FUN_001256ac(int*, int, int, int);
extern "C" int FUN_00451c40(int*, int);
extern int* DAT_006fd720;

// --- 0x3CDB74: fills five entries and enables them by comparing counts; folded LoadWord_2fc call
extern "C" void FUN_003cdb74(O* o_) {
    int* m; bool ok; u32 i; O* o = o_; Rc* r; T* t; t = (*o->p)->t;
    m = LoadWord_2fc(t); if (o->c == -1) { for (i = 0; i < 5; i++) { FUN_001256ac(o->e[i].a, 0, 1, 0);
            o->e[i].b->En(0); } o->all->En(0); } else { int const& a = FUN_0058fe18(t, o->b);
        r = FUN_0042ff08(m, a, FUN_0058fe18(t, o->c));
        m = DAT_006fd720;
        ok = true; for (i = 0; i < 5; i++) { FUN_001256ac(o->e[i].a, FUN_0058afb0(r, i), 1, 0); if (FUN_0058afb0(r, i) > FUN_00451c40(m, i)) { o->e[i].b->En(1);
                ok = false; } else o->e[i].b->En(0); } o->all->En(!ok); } }
