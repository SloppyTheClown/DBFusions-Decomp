// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned char u8;
struct W {
    char p[0x140];
    float heap;
};
extern "C" float DAT_006fecdc;
struct O {
    char p[0x1d4];
    W* w;
    u8 end;
    int st;
    int x1e0;
};
extern "C" void FUN_0052d728(O*, int*);
extern "C" void FUN_0052e5b8(O*, int*);
extern "C" void FUN_0052ed4c(O*, int*);
extern "C" void FUN_005315f0(O*, int*);
extern "C" void FUN_005320f8(O*, int*);
extern "C" void FUN_00533648(O*, int*);
extern "C" void FUN_005348d0(O*, int*);
extern "C" void FUN_00534d88(O*, int*);
struct Sv {
    float old;
    Sv(float n) : old(DAT_006fecdc) {
        DAT_006fecdc = n;
    }
    ~Sv() {
        DAT_006fecdc = old;
    }
};

// --- 0x5355C0: runs the current load step (8 steps, then a done flag) with the global default heap switched to the scene heap for the duration (scope guard)
extern "C" void FUN_005355c0(O* o) {
    Sv s(o->w->heap);
    switch (o->st) {
    case 0: FUN_0052d728(o, &o->x1e0);
        o->st++;
        break;
    case 1: FUN_0052e5b8(o, &o->x1e0);
        o->st++;
        break;
    case 2: FUN_0052ed4c(o, &o->x1e0);
        o->st++;
        break;
    case 3: FUN_005315f0(o, &o->x1e0);
        o->st++;
        break;
    case 4: FUN_005320f8(o, &o->x1e0);
        o->st++;
        break;
    case 5: FUN_00533648(o, &o->x1e0);
        o->st++;
        break;
    case 6: FUN_005348d0(o, &o->x1e0);
        o->st++;
        break;
    case 7: FUN_00534d88(o, &o->x1e0);
        o->st++;
        break;
    case 8: o->end = 1;
        break;
    }
}
