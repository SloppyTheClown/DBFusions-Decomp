// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
struct K {
    char p[8];
    u8 a;
    char r[3];
    bool b;
    void S(bool v) {
        b = v;
    }
};
struct G {
    K k;
    char p[0x463];
    u8 st;
};
struct K2 {
    int a;
    bool b;
    void S(bool v) {
        b = v;
    }
};
extern "C" void FUN_0038b334(void*, int);
struct T {
    int a;
    char b[4];
    void Snd(int h);
    void S2(int h) {
        FUN_0038b334(b, h);
    }
};
extern void* DAT_006fcdf4;
extern T* DAT_006fdc08;
extern G DAT_007508fc;
extern K2 DAT_0075090c;
extern "C" void FUN_00470178(void*);
extern "C" void FUN_003f2a54(void*, u32, int, bool);
struct O {
    char p[0x24];
    u8* k;
    char q[0x60];
    u8 f88, f89, f8a;
};

// --- 0x3FA1F4: inline member S2(const int& h) on the DAT_006fdc08 object; K* k local for the first record, case 1 before case 2
extern "C" void FUN_003fa1f4(O* o) { o->f88 = 1; o->f8a = 1; if (DAT_006fcdf4) FUN_00470178(DAT_006fcdf4);
    switch (DAT_007508fc.st) { case 1: DAT_006fdc08->S2(0xe411acb0); DAT_0075090c.S(*o->k == 2); FUN_003f2a54(o, 0xf114d523, 0, true); break; case 2: DAT_006fdc08->S2(0xe411acb0); { K* k = &DAT_007508fc.k; k->S(*o->k == 2); } FUN_003f2a54(o, 0xf0c61306, 0, true); break; } }
