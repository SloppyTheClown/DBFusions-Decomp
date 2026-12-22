// Game functions matched by hand (batch c17o, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
#define AT(t, p, o) (*(t*)((char*)(p) + (o)))
extern "C" int FUN_00303144(const void* a, const char* b);
extern "C" void FUN_00376780(void* o, int i);
extern "C" void FUN_0038b230(int o, u32 id);
struct Item {
    char p0[0x64];
    int index;
    char p1[0x1b0 - 0x68];
    char name[0x64];
    u8 flags;
    bool Is(const char* t) const {
        return FUN_00303144(name, t) == 0;
    }
};
extern "C" void FUN_003bc840(void*);
extern "C" void FUN_003bc99c(void*, int);
extern "C" void FUN_003be9f4(void*, void*, int*);
extern "C" void FUN_003be338(void*, void*, int);
extern "C" int DAT_006fdc08;

// --- 0x3BCC5C: menu handler: back, char, decide
extern "C" int FUN_003bcc5c(char* o, Item* it, int ev, int x) {
    switch (ev) {
    case 5:
        if (it->Is("decide") && x != 1) return 0;
        break;
    case 0:
        if (it->Is("back")) FUN_003bc840(o);
        else if (it->Is("char")) {
            if (!(it->flags & 1)) return 0;
            FUN_003bc99c(o, it->index);
        } else if (it->Is("decide") && AT(u8, o, 0xd7c) == 7) {
            FUN_003bc99c(o, 0);
            { int g = DAT_006fdc08; FUN_0038b230(g + 4, 0x78492f3); }
            return 0;
        }
        break;
    case 1:
        if (it->Is("char")) {
            int old = AT(int, o, 0xd78);
            FUN_003be9f4(o + 0x5cc, o, (int*)(o + 0xd78));
            if (AT(int, o, 0xd78) != old) FUN_00376780(o, AT(int, o, 0xd78));
        } else if (it->Is("back")) {
            FUN_003be338(o + 0x5cc, o, AT(int, o, 0xd78));
            FUN_00376780(o, AT(int, o, 0xd78));
        }
        break;
    case 2:
        if (it->Is("char")) {
            int i = it->index; if (AT(int, o, 0xd78) != i) { AT(int, o, 0xd78) = i; FUN_00376780(o, i); }
        }
        break;
    }
    return 1;
}
typedef unsigned short u16;
extern "C" void FUN_003d8304(void*, int);
extern "C" bool FUN_003e4dec(void*);
extern "C" bool FUN_003e4d3c(void*);
extern "C" int FUN_003e4d9c(void*);
extern "C" void* _ZnwjP4Heap(u32, int);
extern "C" void FUN_0013a690(void*, int, int, int);
extern "C" void FUN_00370c2c(int, int, int);
extern "C" void FUN_00118f38(int);
extern "C" void FUN_0039d554(void*, int);
#define Hide_(f) { FUN_00118f38(AT(int*, o, f)[2]); int w = AT(int*, o, f)[2]; (*(void (**)(int, int))(*(int*)w + 0x38))(w, z); }
static inline void St_(char* o, int k) {
    AT(u8, o, 0xd54) = k;
    AT(u8, o, 0xd55) = 1;
    AT(u8, o, 0x53eb) = 0;
    AT(u16, o, 0x53ec) = 0;
}

// --- 0x3D8150: loads the pending object of +0x534C, then steps the state by the event
extern "C" void FUN_003d8150(char* o, int ev) {
    char* s = o + 0x534c;
    if (!FUN_003e4dec(o + 0x5354)) return;
    if (AT(u8, s, 0x14) && FUN_003e4d3c(s + 8)) {
        AT(void*, s, 0x98) = _ZnwjP4Heap(0x128, AT(int, s, 4));
        int f = FUN_003e4d9c(s + 8);
        FUN_0013a690(AT(void*, s, 0x98), f, 0, AT(int, s, 4));
    }
    FUN_00370c2c(AT(int, AT(int, o, 4), 0x18), AT(int, s, 0x98), 1);
    switch (ev) {
    case 0x18: St_(o, 0x19); break;
    case 0x1c: St_(o, 0x1d); break;
    default: St_(o, 7); return;
    }
    volatile const int z = 0; Hide_(0x10) Hide_(0x650) Hide_(0xc90) Hide_(0xc9c)
        FUN_0039d554(o + 0xc8c, z); FUN_0039d554(o + 0xc98, z); FUN_003d8304(o + 0xca4, 0);
}
extern "C" void FUN_00372f08(void* b, int i, u32 id);
extern "C" void _ZN9Obj3731945ResetEv(void* b);
struct L {
    int v;
    u8 k;
    int a, b, c;
    void S(u8 q, int z, int y, int w) {
        k = q;
        a = z;
        b = y;
        c = w;
    }
};
struct Ev {
    u8 kind;
    void K(u8 n) {
        kind = n;
    }
    char p[0x43ef];
    L x, y;
    char pad[0x40];
};
struct Outer {
    char p[0x3a0];
    Ev e;
};

// --- 0x3CD7E8: opens the event with one of two pages, chosen by the owner's flag
extern "C" void FUN_003cd7e8(Outer* o) {
    _ZN9Obj3731945ResetEv(&o->e);
    {
        u8 q = 0;
        int b = 0;
        int a = 0;
        o->e.x.S(q, a, b, -1);
        o->e.y.S(q, a, b, -1);
        o->e.K(5);
    }
    if (AT(u8, AT(char*, o, 0x24), 0x1c)) FUN_00372f08(&o->e, 0, 0x6d0200ee);
    else FUN_00372f08(&o->e, 0, 0x4495a745);
    AT(u32, o, 0x7d4) = 0x560b1e4a;
}
extern "C" void FUN_001257f4(void* o, int a, int b);
struct Vb {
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
    virtual void va();
    virtual void vb();
    virtual void vc();
    virtual void vd();
    virtual void Show(int on);
};

// --- 0x38E030: shows the animation and plays number `k`
extern "C" void FUN_0038e030(char* o, int k) {
    switch (AT(u8, o, 4)) {
    case 0: FUN_001257f4(AT(Vb*, o, 0), 0, 0);
    case 1: case 2: case 3: case 4: case 6:
        AT(Vb*, o, 0)->Show(1); FUN_001257f4(AT(Vb*, o, 0), k, 0); AT(u8, o, 4) = 6; break;
    }
}
extern "C" char* FUN_00422ef0();
extern "C" char* FUN_0058ecb8(char* g, u32 k, u32 m);
extern "C" const u16* FUN_00587be4(char*);
extern "C" int FUN_0058a2f4(char*);
extern "C" int FUN_00587fec(char*);
extern "C" const u16* FUN_003eca44(u32 id);
extern "C" char* FUN_00590a70(char* g, u32 k, u32 m);
extern "C" const u32 DAT_005e3950[], DAT_005e395c[], DAT_005e3968[];

// --- 0x396448: name of the entry, looked up by kind
extern "C" const u16* FUN_00396448(char* o) {
    switch (AT(int, o, 4)) {
    case 1: return FUN_00587be4(FUN_0058ecb8(FUN_00422ef0(), 0, 0xf0ffffff));
    case 2: return FUN_003eca44(DAT_005e3950[FUN_0058a2f4(FUN_0058ecb8(FUN_00422ef0(), 0, 0xf0ffffff))]);
    case 3: return FUN_003eca44(DAT_005e395c[FUN_0058a2f4(FUN_0058ecb8(FUN_00422ef0(), 0, 0xf0ffffff))]);
    case 4: return FUN_003eca44(DAT_005e3968[FUN_00587fec(FUN_0058ecb8(FUN_00422ef0(), 0, 0xf0ffffff))]);
    case 5: return FUN_00587be4(FUN_00590a70(FUN_00422ef0(), 0x400000, 0xf0ffffff));
    case 6: return FUN_00587be4(FUN_00590a70(FUN_00422ef0(), 0x400001, 0xf0ffffff));
    }
    return (const u16*)L"";
}
extern "C" char* DAT_006fcb78;

// --- 0x450DBC: copies two values from the global object, then calls the callback
extern "C" void FUN_00450dbc(char* o) {
    char* g = DAT_006fcb78;
    if (g) { g += 0x1784;
        if (g) { AT(int, o, 0x13d0) = AT(int, g, 0x2f8); AT(int, o, 0x13cc) = AT(int, g, 0x2f4); } }
    typedef void (*F)(); F f = AT(F, o, 0x30);
    if (f) f();
}
extern "C" int FUN_003b68d0(int id);

// --- 0x479BA4: text id by kind
extern "C" int FUN_00479ba4(void* o, int k) {
    int id;
    switch (k) {
    case 1: id = 0x2f5; break; case 2: id = 0x2f6; break; case 3: id = 0x2f7; break;
    case 6: id = 0x628; break; case 4: id = 0x344; break; case 5: id = 0x345; break; case 7: id = 0xca6; break;
    default: return 0;
    }
    return FUN_003b68d0(id);
}
extern "C" char* DAT_006fd868;
struct T5 {
    char p[0x50];
    u8 b, a;
};
extern "C" T5* FUN_00501ee8(char* m);
static inline char* CurM(char* m) {
    return AT(char*, m + AT(int, m, 0x508) * 24, 0x430);
}

// --- 0x594318: whether the time limit of the current step allows going on
extern "C" bool FUN_00594318(char* o) {
    if (!AT(bool, o, 0x2c0)) return false;
    if (AT(u32, o, 0x81c8) >= AT(u32, o, 0x81cc)) {
        char* m = CurM(DAT_006fd868);
        if (FUN_00501ee8(m)->a == 1 && FUN_00501ee8(m)->b == 0) return false;
        switch (AT(u8, o, 0x3b8)) {
        case 1: case 3: case 5: if (AT(int, o, 0x2d4) == 7) return true; return false;
        case 2: case 4: if (AT(int, o, 0x2d4) != 6 && AT(int, o, 0x2d4) != 7) return false; break;
        }
        return true;
    }
    return false;
}
extern "C" bool FUN_00594ab4(char*);
extern "C" void FUN_004f5bb8(char*, int);
extern "C" void FUN_0038b334(char*, int);
struct P {
    char p[0x54];
    int a;
    char p2[0x98];
    int b;
    void Set(int n) {
        if (On()) FUN_004f5bb8((char*)this, n);
    }
    bool On() {
        return FUN_00594ab4((char*)this);
    }
    bool A() {
        return a != 0;
    }
    bool B() {
        return b != 0;
    }
    void Upd(int n) {
        FUN_0038b334((char*)this, n);
    }
    void UA() {
        if (a) Upd(a);
    }
    void UB() {
        if (b) Upd(b);
    }
};
struct O {
    char p[0xcfc];
    P q;
    int st;
};

// --- 0x3F73DC: steps the picture or sets it to one of three values
extern "C" void FUN_003f73dc(O* o) {
    P* p = &o->q;
    switch (o->st) {
    case 1: if (o->q.b) p->Upd(o->q.b); break;
    case 2: if (o->q.a) p->Upd(o->q.a); break;
    case 3: if (p->On()) p->Set(0); break;
    case 4: if (p->On()) p->Set(1000); break;
    case 5: if (p->On()) p->Set(2000); break;
    }
}

// --- 0x491234: angle in radians by direction number
extern "C" float FUN_00491234(int k) {
    float r = 0.0f;
    switch (k) {
    case 0: return 3.14159265f; case 2: return -1.57079633f; case 3: return 1.57079633f; case 4: return -2.35619449f; case 5: return 2.35619449f; case 6: return -0.785398163f; case 7: return 0.785398163f;
    }
    return r;
}
extern "C" char DAT_006fe8e4[];
extern "C" void FUN_0013d0fc(char*, int);
extern "C" bool FUN_0053bbd4(char*);
extern "C" void FUN_00552a08(char*, u32*, int);
static inline void Go(char* o, u32 v) {
    FUN_00552a08(o, &v, 0);
}

// --- 0x5457B4: leaves the global slot, then stops the motion by its number
extern "C" void FUN_005457b4(char* o) {
    if (AT(char*, DAT_006fe8e4, 0x30) == o) AT(char*, DAT_006fe8e4, 0x30) = 0;
    switch (AT(u8, o, 0xac)) {
    case 0: case 2: FUN_0013d0fc(o, 0); break;
    case 1: case 3: FUN_0013d0fc(o, 1); break;
    case 7: case 9: FUN_0013d0fc(o, 7); break;
    case 8: case 10: FUN_0013d0fc(o, 8); break;
    }
    if (FUN_0053bbd4(o)) { Go(o, (u16)AT(int, o, 0x210)); }
}
extern "C" bool FUN_00555fe4();
extern "C" int FUN_0011924c();
extern "C" int FUN_001191f4();
extern "C" bool FUN_00555a88();
extern "C" bool FUN_00555b58();
static inline int Any(char* o) {
    int k = AT(u8, o, 0x2068);
    return k ? k : FUN_00555fe4();
}

// --- 0x502974: whether the scene may end, by result code
extern "C" bool FUN_00502974(char* o) {
    if (Any(o)) return true;
    if (FUN_0011924c() == 3) return false;
    switch (FUN_001191f4()) {
    case 0: case 1: case 2: return true;
    case 3: if (!FUN_00555a88()) return false; AT(u8, o, 0x2068) = 0x12; return true;
    case 4: if (!FUN_00555b58()) return false; AT(u8, o, 0x2068) = 0x13; return true;
    case 5: case 6: return false;
    }
    return true;
}
