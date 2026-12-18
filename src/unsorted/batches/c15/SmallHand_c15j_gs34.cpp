// Game functions matched by hand (batch c15j, gs list 34, 2026-12-13, armcc 5.04).
// gs list 34: scene ctors (staffroll, comm_btl_end) and the CEC icon popup (armcc 5.04 matches)
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short wchar16;
struct Heap;

extern "C" void* FUN_005021d4(void* self, int a, int b, int c, int d, int e, int f); // scene base ctor
extern "C" Heap* FUN_00501e54(void* o);   // scene heap
extern "C" void* FUN_00501eac(void* o);
extern "C" void* FUN_004f5ea0(void* o, const char* name, Heap* heap, u32 a3, int mode);
extern "C" Heap** DAT_006fe81c;           // current heap slot
extern "C" char* FUN_00109d98(const char* p); // empty function, returns its argument

// --- 0x5008bc: staff roll scene ctor
struct O5008bc { void** vt; char p4[0xe8]; int xec, xf0; void* xf4; u8 xf8; };
extern "C" void* DAT_006deb30[];
extern "C" int DAT_006fcdf4;
extern "C" int FUN_00422ef0(void);
extern "C" void FUN_0046fa64(int a, int b);
extern "C" O5008bc* FUN_005008bc(void* self, int a, int b)
{
    void* base = FUN_005021d4(self, a, b, 0x1000000, 0x80, 0x600000, 0x1600000); // base sizes as in retail
    O5008bc* o = (O5008bc*)base;
    o->vt = DAT_006deb30;
    o->xec = 0;
    o->xf0 = 0x24; // 0x24: initial value seen in retail
    o->xf4 = 0;
    o->xf8 = 0;
    *DAT_006fe81c = FUN_00501e54(base);
    Heap* heap = FUN_00501e54(o);
    o->xf4 = FUN_004f5ea0(FUN_00501eac(o), "staffroll", heap, 0, 1);
    o->xf8 = 1;
    int v = FUN_00422ef0();
    FUN_0046fa64(DAT_006fcdf4, v);
    return o;
}

// --- 0x4fa16c: "comm_btl_end" scene ctor
struct O4fa16c { void** vt; char p4[0xe8]; int xec; void* xf0; };
extern "C" void* DAT_006de61c[];
extern "C" int DAT_006fd80c;
extern "C" void FUN_004f35d8(void* o);
extern "C" void FUN_00559f14(void* o, int v, int z);
extern "C" void FUN_00501f20(void* o);
extern "C" O4fa16c* FUN_004fa16c(void* self, int a, int b)
{
    void* base = FUN_005021d4(self, a, b, 0x1000000, 0x80, 0x600000, 0x1600000);
    O4fa16c* o = (O4fa16c*)base;
    o->vt = DAT_006de61c;
    o->xec = 0;
    o->xf0 = 0;
    *DAT_006fe81c = FUN_00501e54(base);
    FUN_004f35d8(o);
    FUN_00559f14(o, DAT_006fd80c, 0);
    Heap* heap = FUN_00501e54(o);
    const char* name = FUN_00109d98("comm_btl_end");
    o->xf0 = FUN_004f5ea0(FUN_00501eac(o), name, heap, 0, 0);
    FUN_00501f20(o);
    return o;
}

// --- 0x506fe8: show/hide a text popup with the "icon/icon_cec_l.ctpk" icon
struct O506fe8 { int x0; int x4; };
struct Popup506 {
    const wchar16* text; int textBytes; int icon; int x0c; int x10; int x14; int x18; int x1c;
};
extern "C" void* DAT_006fe530;
extern "C" void* DAT_006fef00;
extern "C" int FUN_00124574(void* mgr, const char* path, int a2, int a3);
extern "C" int FUN_001245ac(void* mgr, int h, int a2);
extern "C" const wchar16* FUN_003eca44(u32 hash);
extern "C" int FUN_00100958(const wchar16* s); // wcslen
extern "C" void FUN_0056f90c(void* popup, Popup506* p);
extern "C" void FUN_0056f708(void* popup);
extern "C" void FUN_00506fe8(O506fe8* o, int show)
{
    void* popup = DAT_006fe530;
    if (show) {
        if (o->x4 == 0) o->x4 = FUN_00124574(DAT_006fef00, "icon/icon_cec_l.ctpk", 0, o->x0);
        int icon = FUN_001245ac(DAT_006fef00, o->x4, 1);
        Popup506 p;
        p.text = FUN_003eca44(0x943b67e9); // 0x943b67e9: text hash
        __nop();
        p.textBytes = (FUN_00100958(p.text) + 1) * 2;
        p.icon = icon;
        p.x0c = 0x1200; // popup layout words 0x1200/0x80000/5/0x80000/1 as in retail
        p.x10 = 0x80000;
        p.x14 = 5;
        p.x18 = 0x80000;
        p.x1c = 1;
        FUN_0056f90c(popup, &p);
    }
    FUN_0056f708(popup);
}
