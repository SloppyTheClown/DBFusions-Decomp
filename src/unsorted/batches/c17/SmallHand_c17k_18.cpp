// Game functions matched by hand (batch c17o, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
#define AT(t, p, o) (*(t*)((char*)(p) + (o)))
extern "C" int DAT_006fdfd4[2];
struct Ev {
    u8 kind;
    void K(u8 k) {
        kind = k;
    }
};
struct O {
    char p[0xd0];
    Ev e;
};
extern "C" void _ZN9Obj3731945ResetEv(Ev*);
extern "C" void FUN_0038b230(int, u32);
extern "C" void FUN_00372f08(Ev*, int, u32);
extern "C" void FUN_003f2a54(O*, u32, Ev*, bool);

// --- 0x3D9CBC: fills the event pages by kind
extern "C" void FUN_003d9cbc(O* o, int x) {
    int i = 0;
    _ZN9Obj3731945ResetEv(&o->e);
    o->e.K(0x12);
    switch (x) {
    case 0: case 1: break;
    case 2:
        FUN_0038b230(DAT_006fdfd4[1] + 4, 0x7786b99b);
        FUN_00372f08(&o->e, i++, 0xc47e06ce);
        FUN_00372f08(&o->e, i++, 0xb3793658);
        break;
    case 3: FUN_00372f08(&o->e, i++, 0x2a7067e2); break;
    case 4: FUN_00372f08(&o->e, i++, 0x5d775774); break;
    case 5: FUN_00372f08(&o->e, i++, 0xc313c2d7); break;
    case 6: FUN_00372f08(&o->e, i++, 0xb414f241); break;
    case 7: FUN_00372f08(&o->e, i++, 0x2d1da3fb); break;
    case 8: FUN_00372f08(&o->e, i++, 0x5a1a936d); break;
    }
    FUN_003f2a54(o, 0x3ff5896c, &o->e, true);
    AT(u8, o, 0x452d) = 5;
}
typedef unsigned short u16;
struct St {
    int w[0x2c];
};
struct Ch {
    char p[8];
    char* x8;
};
extern "C" char* DAT_006fd720;
extern "C" char* DAT_006fcdf4;
extern "C" int DAT_005e35e4;
extern "C" void FUN_0045185c(char*, int);
extern "C" void FUN_003c7978(u16*, int, St*, int);
extern "C" void FUN_0046c4cc(char*, St*);
extern "C" u16* FUN_003eca44(u32);
extern "C" int FUN_00100094(u16*, int, const u16*, ...);
extern "C" Ch* FUN_003f2f10(char*, u32);
extern "C" char* FUN_0013cbe0(char*, u16*, int, int);
extern "C" void FUN_003ea800(Ch*, const void*, int, int);
extern "C" char* FUN_004f562c();
extern "C" char* FUN_0013cc5c(char*, u32, int);
extern "C" void FUN_004f5348(char*, u32, int, float, float);
extern "C" char* FUN_00158e28(int, u32);
extern "C" void FUN_0039bedc(char*, char*);

// --- 0x3C7CD4: saves the edited name and shows it in the text part
extern "C" void FUN_003c7cd4(char* o) {
    u16 buf[0x400] = {0}; u16 n[0xc8] = {0};
    St st; St* ps = &st; *ps = *(St*)(AT(char*, DAT_006fcdf4, 0x4988) + 0x147c);
    FUN_003c7978(n, AT(int, o, 0x24), &st, 1); FUN_0046c4cc(DAT_006fcdf4, &st);
    if (DAT_006fd720) FUN_0045185c(DAT_006fd720, 0);
    FUN_00100094(buf, 0x400, FUN_003eca44(0x3fd0a03a), n); u16* s = buf;
    { char* c = FUN_003f2f10(o, 0xe5ec7051)->x8; char* r = FUN_0013cc5c(c, 0x91862ab7, AT(int, c, 0x64)); if (r) FUN_0013cbe0(r, s, 1, 0); }
    { Ch* c = FUN_003f2f10(o, 0xbe29d11f); if (c) FUN_003ea800(c, &DAT_005e35e4, 4, 0); }
    FUN_004f5348(FUN_004f562c(), 0x82ab98f8, 0, 1.0f, 1.0f);
    { char* q = FUN_00158e28(AT(int, o, 0x18), 0x18cbf136); if (q) FUN_0039bedc(q, o); }
}
