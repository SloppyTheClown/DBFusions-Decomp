// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
struct L {
    virtual void w00();
    virtual void w01();
    virtual void w02();
    virtual void w03();
    virtual void w04();
    virtual void w05();
    virtual void w06();
    virtual void w07();
    virtual void w08();
    virtual void w09();
    virtual void w0a();
    virtual void w0b();
    virtual void w0c();
    virtual void w0d();
    virtual void Show(int);
};
struct S {
    u8 p0[0x18];
    void* f18;
    L* f1c;
    L* f20;
    u8 m24[0x14];
    int key;
    int f3c;
    int f40;
    int f44;
    void R0() {
        f3c = 0;
        f40 = 0;
        f44 = -1;
    }
    void R1() {
        key = 0;
        f3c = 0;
        f40 = 0;
        f44 = -1;
    }
    void Lk(int a, int b) {
        f40 = a;
        f44 = b;
    }
};
struct O {
    char p[0x81ac];
    S* s[10];
};
extern u8* DAT_006fdc24;
extern "C" void FUN_0011db60(void*, int, int, int);
extern "C" void FUN_00136a7c(void*, int, int);
extern "C" void FUN_00118ba8(void*);
static inline void Key(S* o, int key) {
    int old = o->key;
    o->key = key;
    o->f3c = 0;
    o->f40 = 0;
    o->f44 = -1;
    if (key) FUN_0011db60(o->m24, 1, 0, 0);
    else {
        FUN_0011db60(o->m24, 0, 0, 0);
        if (old) FUN_00136a7c(DAT_006fdc24 + 0x75bc, old, 0xff);
    }
    o->f1c->Show(0);
    o->f20->Show(0);
    if (o->f18) FUN_00118ba8(o->f18);
}

// --- 0x397E64: find the entry with this key among 10 and clear it (inline key setter with key 0)
extern "C" void FUN_00397e64(O* o, int k) {
    if (!k) return;
    for (u32 i = 0; i < 10; i++) {
        S* s = o->s[i];
        if (s && s->key == k) {
            S* t = o->s[i];
            Key(t, 0);
            return;
        }
    }
}
