// Game functions matched by hand (batch c17j, 2026-12-19, armcc 5.04).
#define W(p,o) (*(int *)((p) + (o)))
typedef unsigned char u8;
struct Screen117 {
    u8 p0[8];
    int width;
    int height;
};
struct ScreenSize3cf {
    float w, h;
    ScreenSize3cf(float a, float b) : w(a), h(b) {
    }
};
extern "C" Screen117* FUN_00117dd8(int which);
static inline float ScreenWidth(Screen117* s) {
    return s->width;
}
static inline float ScreenHeight(Screen117* s) {
    return s->height;
}
extern "C" int FUN_0013cc5c(int, int, int);
extern "C" int FUN_003dc114(int);
extern "C" int FUN_003fd2e4(int, ScreenSize3cf, int (*)(int), const char *, int, int, int, int, int, int, int, int);
#define DAT_006fbeec (*(int *)(0x006fbeec))
#define DAT_006fdc24 (*(int *)(0x006fdc24))
#define DAT_006fe90c (*(int *)(0x006fe90c))
extern "C" int DAT_005e32a0[];
extern "C" int LoadByte_28(int);
struct O_ {
    int f0,f4,f8,fc,f10,f14,f18;
    char q[0x140-0x1c];
    int a[2];
};

// --- 0x39729C: opens the window for the current mode: name set and place follow the byte at 0x28, size from the screen
extern "C" void FUN_0039729c(O_ *o)
{
    unsigned char k = LoadByte_28(DAT_006fbeec);
    o->f14 = k == 0 ? DAT_006fdc24 + 0xafc : DAT_006fdc24 + 0xdb0;
    Screen117* s = FUN_00117dd8(k);
    ScreenSize3cf z(ScreenWidth(s), ScreenHeight(s));
    DAT_006fe90c = o->f8;
    o->f18 = FUN_003fd2e4(o->f10,z,FUN_003dc114,"battle_skill_tb.bl",0x600010,k,k == 1,o->f14,o->fc,1,o->f4,0);
    int q = o->f18;
    (*(void (**)(int,int))(*(int *)q + 0x38))(q,0);
    for (unsigned i = 0; i < 2; i++) o->a[i] = FUN_0013cc5c(o->f18,DAT_005e32a0[i],W(o->f18,0x64));
}
typedef unsigned int u32;
extern "C" int FUN_003ec97c(int, int);
extern "C" int FUN_00422ef0(void);
extern "C" int FUN_0058eee0(int, int);
extern "C" int FUN_0058f3b8(int, int);
extern "C" int FUN_0058fe18(int, int);
extern "C" int FUN_0058fff4(int, int);
extern "C" int FUN_005929b4(int, int, void *, int, int);
extern "C" int LoadWord_2fc(int);
struct E_ {
    int id, a, b;
};

// --- 0x3D4070: returns 1 when one of the combinations that contain the given id is possible with what the player owns
extern "C" int FUN_003d4070(int id)
{
    if (id == -1) return 0;
    E_ *list[0x158];
    int m = FUN_00422ef0();
    if (FUN_0058eee0(m,id) == 0) return 0;
    int tab = LoadWord_2fc(m);
    int k = FUN_0058fe18(m,id);
    u32 n = FUN_005929b4(tab,k,list,0,0x158);
    int own = k;
    if (k == 0x30000) own = 0;
    for (u32 i = 0; i < n; i++) {
        int x = list[i]->a;
        if (x == own) x = list[i]->b;
        if (x != 0 && FUN_0058f3b8(m,x) != 0) {
            if (k != 0 && k != 0x30000) { if (FUN_003ec97c(1,FUN_0058fff4(m,list[i]->id)) != 0) { yes: return 1; } }
            else if (FUN_003ec97c(2,FUN_0058fff4(m,x)) != 0) goto yes; }
    }
    return 0;
}
