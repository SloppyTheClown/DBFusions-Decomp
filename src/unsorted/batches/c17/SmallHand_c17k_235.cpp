// armcc: 4.1
// Game functions matched by hand (batch c17u, 2026-12-22, armcc 4.1).
struct Obj578F20;
struct Obj57E5B0;
struct Obj5720F0;
extern "C" int LoadWord_14(Obj578F20*);
extern "C" int LoadWord_18(Obj578F20*);
extern "C" void* FUN_00572854();
extern "C" int FUN_00599124(int);
extern "C" int FUN_00578ecc(Obj578F20*);
extern "C" int FUN_00571d08(Obj5720F0*);
extern "C" void FUN_0057ba44(void*, void*);
extern "C" int FUN_0057e220(Obj57E5B0*);
struct Obj578F20 {
    char p[0x40];
    Obj578F20(void*, int, int, int);
    ~Obj578F20();
    int Bad() {
        return FUN_00578ecc(this);
    }
    int W() {
        return LoadWord_14(this);
    }
    int H() {
        return LoadWord_18(this);
    }
};
struct Obj57E5B0 {
    char p[0x6c];
    Obj57E5B0(int, int);
    ~Obj57E5B0();
    int Ok() {
        return FUN_0057e220(this);
    }
};
struct Obj5720F0 {
    char p[0x68];
    Obj5720F0(int, int);
    ~Obj5720F0();
    int Ok() {
        return FUN_00571d08(this);
    }
};

// --- 0x57BD74: imports a picture file: opens it with the decoder for its kind (1 or 2), hands the decoder to the date/info reader, returns 1 on success
extern "C" int FUN_0057bd74(void* o, int a, int b, int c) {
    if (FUN_00599124(b) == 1) {
        Obj578F20 u(FUN_00572854(), a, b, c);
        if (u.Bad() != 0) return 0;
        int h = u.H();
        Obj5720F0 i(u.W(), h);
        if (i.Ok() != 0) {
            FUN_0057ba44(o, &i);
            return 1;
        }
        return 0;
    }
    else if (FUN_00599124(b) == 2) {
        Obj578F20 u(FUN_00572854(), a, b, c);
        if (FUN_00578ecc(&u) != 0) return 0;
        int h = u.H();
        Obj57E5B0 i(u.W(), h);
        if (i.Ok() != 0) {
            FUN_0057ba44(o, &i);
            return 1;
        }
        return 0;
    }
    return 0;
}
