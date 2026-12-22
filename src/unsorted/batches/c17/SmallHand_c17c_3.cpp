// Game function matched by hand (batch c17c, 2026-12-18), armcc 5.04: 0x3CF60C.
typedef unsigned char u8; typedef unsigned int u32;

// --- 0x3CF60C: loads the two layouts of the final selection. FUN_003fd2e4 takes the screen size as a struct
// of two floats by value.
struct Screen117 { u8 p0[8]; int width; int height; };
struct Lay3cf { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(int on);
    u8 p4[0x14]; char name[0x40]; u32 nameHash; u8 p5c[8]; int group; };
struct O3cf { int f0, f4, f8, fc, f10, f14; Lay3cf* f18; Lay3cf* f1c; Lay3cf* f20; u8 p24[0x10]; Lay3cf* f34; u8 p38[0x10]; Lay3cf* f48; Lay3cf* f4c; Lay3cf* f50; Lay3cf* f54; };
extern "C" Screen117* FUN_00117dd8(int which);
struct ScreenSize3cf { float w, h; ScreenSize3cf(float a, float b) : w(a), h(b) {} };
extern "C" Lay3cf* FUN_003fd2e4(int owner, ScreenSize3cf z, const char* dir, const char* file, u32 flags, int a4, int a5, int a6, int a7, int a8, int a9, int a10);
extern "C" void FUN_00300660(char* dst, const char* src); extern "C" u32 FUN_00128c5c(const char* s); extern "C" Lay3cf* FUN_0013cc5c(Lay3cf* n, u32 hash, int group);
extern "C" void FUN_003ea0e0(void* own, Lay3cf* o, int n, int m);
extern "C" void FUN_003cf474(); extern "C" void FUN_003cf550(); extern "C" void FUN_0055221c(Lay3cf* n, void (*f)(), void* o); extern "C" void FUN_00550f98(Lay3cf* n, void (*f)(), void* o);
extern int DAT_006fe90c;
static inline void SetLayoutName(Lay3cf* l, const char* s) { FUN_00300660(l->name, s); l->nameHash = FUN_00128c5c(l->name); }
static inline float ScreenWidth(Screen117* s) { return s->width; }
static inline float ScreenHeight(Screen117* s) { return s->height; }
extern "C" void FUN_003cf60c(O3cf* o) {
    Screen117* s = FUN_00117dd8(0);
    ScreenSize3cf z(ScreenWidth(s), ScreenHeight(s));
    DAT_006fe90c = o->f8;
    o->f18 = FUN_003fd2e4(o->f10, z, "ui/btl_finsel/", "btl_finsel_tb.bl", 0x600011, 0, 1, o->f14, o->fc, 1, o->f4, 0);
    o->f1c = FUN_003fd2e4(o->f10, z, "ui/btl_finsel/", "btl_finsel_l3_tb.bl", 0x600110, 0, 1, o->f14, o->fc, 1, o->f4, 0);
    SetLayoutName(o->f18, "btl_finsel_tb");
    SetLayoutName(o->f1c, "btl_finsel_l3_tb");
    o->f48 = FUN_0013cc5c(o->f18, 0x6cf2c041, o->f18->group);
    o->f4c = FUN_0013cc5c(o->f1c, 0x80caec45, o->f1c->group);
    FUN_003ea0e0(0, o->f48, 1, 8);
    o->f50 = FUN_0013cc5c(o->f18, 0x0e13e981, o->f18->group);
    o->f54 = FUN_0013cc5c(o->f18, 0x7f160197, o->f18->group);
    o->f50->v38(0);
    o->f54->v38(0);
    o->f20 = o->f18; o->f34 = o->f1c;
    o->f18->v38(0);
    o->f1c->v38(0);
    FUN_0055221c(o->f48, FUN_003cf474, o);
    FUN_00550f98(o->f48, FUN_003cf550, o);
}
