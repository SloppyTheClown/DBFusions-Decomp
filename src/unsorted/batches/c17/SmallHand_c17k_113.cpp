// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
struct Child {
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
    virtual void S(u8);
};
struct O {
    char p[0xac];
    u8 v;
    char q[0xfb];
    Child** a;
    u32 n;
    void All(u8 v) {
        for (u32 i = 0; i < n; i++) a[i]->S(v);
    }
};
static inline void Hx(O* o, u8 v) {
    o->v = v;
    o->All(v);
}

// --- 0x54D2C0: stores a byte setting and forwards it to every entry of a pointer list
extern "C" void FUN_0054d2c0(O* o, u8 v) {
    Hx(o, v);
}
