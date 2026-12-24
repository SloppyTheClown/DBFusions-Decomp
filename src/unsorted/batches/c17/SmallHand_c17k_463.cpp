// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
struct W {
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
    virtual void Set(int);
};
extern "C" void FUN_00118f38(W*);
extern "C" void FUN_003e17f4(void*);
struct P {
    int p[2];
    W* w;
};
struct M {
    char p[0x14];
    P* a;
    char q[0x650 - 0x18];
    P* b;
    char r[0x4c];
    P* c;
    void Ha(int z) {
        FUN_00118f38(a->w);
        a->w->Set(z);
    }
    void Hb(int z) {
        FUN_00118f38(b->w);
        b->w->Set(z);
    }
    void Hc(int z) {
        FUN_00118f38(c->w);
        c->w->Set(z);
    }
};
extern M* DAT_006fdd78;
struct O {
    int a;
    void Run();
};
static inline void All(const int& z) {
    {
        M* const m = DAT_006fdd78;
        m->Ha(z);
    }
    {
        M* const m = DAT_006fdd78;
        m->Hb(z);
    }
    {
        M* const m = DAT_006fdd78;
        m->Hc(z);
    }
}

// --- 0x3E14D8: hides three of the main scene's panels and finishes the object's page
extern "C" int FUN_003e14d8(O* o) {
    All(0);
    FUN_003e17f4(o);
    return true;
}
