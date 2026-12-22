// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned char u8;
struct M {
    char p[0x50];
    u8 b50;
};
struct B {
    char p[0x118];
    u8 b118;
};
struct Child {
    char p[0x8a];
    u8 b8a;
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
    virtual bool V40();
    virtual bool V44();
    virtual void V48();
    char p[0x84];
    B* f88;
    u8 st;
    int f90;
    Child* f94;
};
extern void* DAT_006fbd34;
extern void* DAT_006fced8;
extern "C" void FUN_003f3494(O*);
extern "C" M* FUN_00501ee8(int);
extern "C" void FUN_00559d64(M*, int);
extern "C" M* FUN_00501e7c(int);
extern "C" bool FUN_005944a8(void*);
extern "C" void FUN_00559d08(M*, int);

// --- 0x3BC1E8: state switch with virtual calls; const int& zero/one bound before the switch
extern "C" void FUN_003bc1e8(O* o) { FUN_003f3494(o); O* const p = o; const int& z = 0; const int& n = 1; switch (o->st) { default: case 0: FUN_00559d64(FUN_00501ee8(o->f90), 0xf); o->f94->b8a = z; o->st = n; break; case 1: if (o->f88->b118 & 0x10) { int m = o->f90; if (FUN_00501ee8(m)->b50 && FUN_00501e7c(m)->b50 && o->V40()) o->st = 2; } break;
    case 2: { void* a = DAT_006fbd34; void* q = DAT_006fced8; if (a && q && !FUN_005944a8(a)) break; FUN_00559d08(FUN_00501ee8(o->f90), 0xf); o->st = 3; break; } case 3: if (o->V44()) { FUN_00559d64(FUN_00501ee8(o->f90), 0xf); o->st = 4; } break; case 4: { int m = o->f90; if (FUN_00501ee8(m)->b50 && FUN_00501e7c(m)->b50) o->st = 5; break; } case 5: o->V48(); break; } }
