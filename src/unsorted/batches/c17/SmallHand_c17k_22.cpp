// Game functions matched by hand (batch c17o, 2026-12-22, armcc 5.04).
typedef unsigned char u8;
struct O;
struct OV {
    void* d[16];
    void (*f40)(O*, int);
    void (*f44)(O*);
    void (*f48)(O*);
};
struct O {
    OV* vt;
    char p[0x84];
    void* tab;
    char q[4];
    char w[0x644];
    char s[0x6f0];
    int dc4;
    char r[0x2c];
    u8 b0 : 2;
    u8 on : 1;
    u8 b3 : 5;
    char t[0xb];
    int e00;
    int e04;
    u8 e08;
    u8 e09;
    char e0a[10];
    int st;
    int cur;
    int next;
    char u[0xc];
    void* anim;
};
extern "C" bool FUN_0058eedc(void*, int);
extern "C" int FUN_00380b00(char*, int);
extern "C" char* FUN_00380aec(char*, int);
extern "C" void FUN_0037e540(char*, int);
extern "C" void FUN_003eca94(int, int);
extern "C" bool FUN_001258e0(void*, int, int);
extern "C" void FUN_0038216c(char*, int, int, int, void*);
extern "C" void FUN_001257f4(void*, int, int);
extern "C" void FUN_003f49f0(O*, bool);
extern "C" void FUN_003b0cb8(char*);
extern "C" void FUN_00381cc0(char*);
extern "C" void FUN_003f3494(O*);
static inline bool Done(O* o) {
    return FUN_001258e0(o->anim, 1, 1);
}

// --- 0x3802E8: changes the shown entry, then steps the state
extern "C" void FUN_003802e8(O* o) {
    if (o->cur != o->next) {
        if (o->on && o->cur != -1 && FUN_0058eedc(o->tab, o->cur)) { int i = FUN_00380b00(o->s, o->cur); if (i != -1) FUN_0037e540(FUN_00380aec(o->s, i), 0); FUN_003eca94(0, o->cur); }
        o->cur = o->next; o->vt->f40(o, o->cur);
    }
    switch (o->st) {
    case 1:
        if (!Done(o)) break;
        FUN_0038216c(o->s, o->e00, o->e09, o->e04, o->e0a);
        if (o->dc4 == 0) o->next = -1; else FUN_001257f4(o->anim, 0xc, 0);
        o->vt->f44(o); o->st = 2; break;
    case 2:
        if (!Done(o)) break;
        FUN_003f49f0(o, true); o->vt->f48(o); o->st = 0; break;
    }
    FUN_003b0cb8(o->q + 4); FUN_00381cc0(o->s); FUN_003f3494(o);
}
