// Game functions matched by hand (batch c17j, 2026-12-19, armcc 5.04).
typedef unsigned int u32;
struct Sub102c {
    char p[0x2c];
    int w2c;
};
struct Sub10c4 {
    char p[0x48];
    float f48;
};
struct Bt {
    char p0[0x20];
    void *owner;
    char p24[0x102c - 0x24];
    Sub102c s;
    char p105c[0x10c4 - 0x105c];
    Sub10c4 t;
    char p1110[0x13d4 - 0x1110];
    int w13d4;
};
struct Scr {
    char p0[0x430];
    struct E {
        int *p;
        char r[0x14];
    }
    e[9];
    int cur;
};
struct Fl {
    char p0[0x28];
    int state;
    int w2c;
    int w30;
};
extern Bt *DAT_006fbeec;
extern int DAT_006fcb78, DAT_006fbf10, DAT_006fbee0, DAT_006fbee4, DAT_006fdc24, DAT_006fed9c;
extern Scr *DAT_006fd868;
extern "C" void FUN_001394e8(int);
extern "C" void FUN_00398020(int);
extern "C" void FUN_00437334(int);
extern "C" void FUN_004374bc(int);
extern "C" void FUN_00437ce4(int, int);
extern "C" void FUN_00480a94(Bt *);
extern "C" void FUN_00480b4c(Bt *);
extern "C" void FUN_004810b8(Bt *);
extern "C" void FUN_004815c0(Bt *);
extern "C" int FUN_00481940(Bt *);
extern "C" int FUN_00481bac(Bt *);
extern "C" void FUN_00482044(Bt *, int, int);
extern "C" void FUN_004850a4(Bt *, int);
extern "C" int FUN_004857a8(Bt *, int);
extern "C" void FUN_00485d44(Bt *, int);
extern "C" void FUN_00486394(Bt *, int);
extern "C" int FUN_004863f4(Bt *, int);
extern "C" int FUN_0048b8ec(int);
extern "C" int FUN_0048b92c(int);
extern "C" void FUN_00492ab4(int);
extern "C" void FUN_004930f4(int, int);
extern "C" void FUN_0049a9b0(int);
extern "C" void FUN_004a1270(int);
extern "C" void FUN_004a97d0(int);
extern "C" void FUN_004ac10c(int);
extern "C" void FUN_004ad724(int);
extern "C" void FUN_004adeb0(int, float, float);
extern "C" void FUN_004b0050(int);
extern "C" void FUN_004b21b8(int, int);
extern "C" void FUN_004b3c14(int);
extern "C" void FUN_004ba024(int);
extern "C" void FUN_004bca38(int, int);
extern "C" void FUN_004bfa84(int);
extern "C" int FUN_004ca640(Fl *, int);
extern "C" void FUN_004ca65c(Fl *);
extern "C" void FUN_004ca668(Fl *);
extern "C" void FUN_004ca698(Fl *);
extern "C" int FUN_004cb53c(Fl *);
extern "C" int FUN_004cb6c0(Fl *);
extern "C" int FUN_00501e54(void *);
extern "C" int FUN_00593e30(Bt *, int);
extern "C" int FUN_00593e90(Bt *);
extern "C" int FUN_00593eec(Bt *);
extern "C" int FUN_00593f6c(Bt *, int);
#define G DAT_006fbeec
template <class T> static inline T Ng(T x) {
    __nop();
    return x;
}
static inline int Own_() {
    int h = FUN_00501e54(Ng(Ng(Ng(G)->owner)));
    return Ng(Ng(h));
}
static inline int Own2_() {
    return FUN_00501e54(Ng(Ng(G->owner)));
}

// --- 0x4CB83C: steps the battle flow state machine (18 states)
extern "C" void FUN_004cb83c(Fl *o)
{
    FUN_004ca65c(o);
    int n;
    switch (o->state) {
    case 0:
        if (FUN_00481940(G) == 0) return;
        FUN_00480b4c(G);
        FUN_001394e8(DAT_006fcb78 + 0x1784); FUN_00437ce4(DAT_006fcb78 + 0x1784, 1); FUN_00437334(DAT_006fcb78 + 0x1784); FUN_004374bc(DAT_006fcb78 + 0x1784);
        FUN_00492ab4(Own_());
        { Sub102c *s = &G->s; FUN_004930f4(DAT_006fbf10, s->w2c); }
        n = 1; goto set;
    case 1: if (FUN_00481bac(G) == 0) return; n = 2; goto set;
    case 2: FUN_004ca668(o); if (FUN_004ca640(o, 10) == 0) return; FUN_004ca698(o); n = 3; goto set;
    case 3: FUN_004815c0(G); n = 4; goto set;
    case 4: if (FUN_0048b8ec(1) == 0) return; if (FUN_0048b8ec(0) == 0) return; n = 5; goto set;
    case 5: FUN_00485d44(G, o->w2c = FUN_00593f6c(G, 5)); n = 6; goto set;
    case 6: if (FUN_00593e90(G) != 0) return; n = 7; goto set;
    case 7: { int m = DAT_006fbee0 + DAT_006fbee4; if (FUN_00593eec(G) < m) FUN_00482044(G, 1, FUN_00593e30(G, 0)); n = 8; goto set; }
    case 8: { int m = DAT_006fbee0 + DAT_006fbee4; if (FUN_00593eec(G) < m) { if (FUN_0048b92c(1) == 0) return; if (FUN_0048b8ec(1) == 0) return; } n = 9; goto set; }
    case 9: FUN_00486394(G, o->w2c); n = 10; goto set;
    case 10: if (FUN_004863f4(G, o->w2c) == 0) return; n = 11; goto set;
    case 11: { int old = o->w30; int r = FUN_004857a8(G, o->w2c); o->w30 = r; if (r <= -1) n = 14; else n = old != r ? 13 : 12; } set: o->state = n; return;
    case 13: if (FUN_004cb6c0(o) == 0) return;
    case 12: n = 5; goto set;
    case 14: if (FUN_004cb53c(o) == 0) return; n = 15; goto set;
    case 15: {
            int h = Own2_();
            FUN_00398020(DAT_006fdc24); FUN_004810b8(G); FUN_00480a94(G);
            Sub10c4 *t = &G->t; float f = t->f48;
            FUN_004adeb0(h, (float)(u32)(0x3c / DAT_006fed9c), f);
            FUN_0049a9b0(h);
            FUN_004a1270(h);
            FUN_004ac10c(h);
            FUN_004a97d0(h);
            FUN_004ba024(h);
            FUN_004bfa84(h);
            FUN_004b21b8(h, G->w13d4); FUN_004bca38(h, G->w13d4);
            FUN_004ad724(h);
            FUN_004b3c14(h);
            FUN_004b0050(h);
            n = 16; goto set; }
    case 16: if (DAT_006fd868->e[DAT_006fd868->cur].p[4] == 0x25) o->state = 17; return;
    case 17: o->state = 0; FUN_004850a4(G, 1); return;
    default: return;
    }
}
extern int DAT_006fef00;
extern "C" int FUN_00124574(int, const char *, int, int);
extern "C" void FUN_0010dd6c();
extern "C" int FUN_001188b0(int, int);
extern "C" void FUN_001184c4(int);
struct Tab {
    int heap;
    int f[27];
};
static inline bool Busy_(Tab *o) {
    for (unsigned i = 0; i < 27; i++) if (o->f[i] != 0 && FUN_001188b0(DAT_006fef00, o->f[i]) == 0) return true;
    return false;
}

// --- 0x428EC0: loads the 27 character parameter files and, when asked, waits until all of them are ready
extern "C" void FUN_00428ec0(Tab *o, int wait) {
    o->f[0] = FUN_00124574(DAT_006fef00, "chara/param/motion_change_param.bin", wait, o->heap);
    o->f[1] = FUN_00124574(DAT_006fef00, "chara/param/base_param.bin", wait, o->heap);
    o->f[2] = FUN_00124574(DAT_006fef00, "chara/param/base_param_system.bin", wait, o->heap);
    o->f[3] = FUN_00124574(DAT_006fef00, "chara/param/level_param.bin", wait, o->heap);
    o->f[4] = FUN_00124574(DAT_006fef00, "chara/param/grow_species.bin", wait, o->heap);
    o->f[5] = FUN_00124574(DAT_006fef00, "chara/param/grow_rank.bin", wait, o->heap);
    o->f[6] = FUN_00124574(DAT_006fef00, "chara/param/grow_level.bin", wait, o->heap);
    o->f[7] = FUN_00124574(DAT_006fef00, "chara/param/chara_voice_param.bin", wait, o->heap);
    o->f[8] = FUN_00124574(DAT_006fef00, "chara/param/chara_member_init_param.bin", wait, o->heap);
    o->f[9] = FUN_00124574(DAT_006fef00, "battle/pac/ex_skill_param.bin", wait, o->heap);
    o->f[10] = FUN_00124574(DAT_006fef00, "battle/pac/ex_skill_equip_param.bin", wait, o->heap);
    o->f[11] = FUN_00124574(DAT_006fef00, "battle/pac/chara_ex_skill_learn_param.bin", wait, o->heap);
    o->f[12] = FUN_00124574(DAT_006fef00, "battle/pac/chara_ex_skill_unlearn_param_0.bin", wait, o->heap);
    o->f[13] = FUN_00124574(DAT_006fef00, "battle/pac/chara_ex_skill_unlearn_param_1.bin", wait, o->heap);
    o->f[14] = FUN_00124574(DAT_006fef00, "battle/pac/chara_ex_skill_unlearn_param_2.bin", wait, o->heap);
    o->f[15] = FUN_00124574(DAT_006fef00, "battle/pac/chara_ex_skill_unlearn_param_3.bin", wait, o->heap);
    o->f[16] = FUN_00124574(DAT_006fef00, "battle/pac/chara_ex_skill_unlearn_param_4.bin", wait, o->heap);
    o->f[17] = FUN_00124574(DAT_006fef00, "battle/pac/chara_reward_param.bin", wait, o->heap);
    o->f[18] = FUN_00124574(DAT_006fef00, "battle/pac/skill_param.bin", wait, o->heap);
    o->f[19] = FUN_00124574(DAT_006fef00, "battle/pac/ailment_param.bin", wait, o->heap);
    o->f[20] = FUN_00124574(DAT_006fef00, "chara/param/capture_param.bin", wait, o->heap);
    o->f[21] = FUN_00124574(DAT_006fef00, "battle/pac/big_boss_param.bin", wait, o->heap);
    o->f[22] = FUN_00124574(DAT_006fef00, "battle/pac/ex_fusion_chara_no_param.bin", wait, o->heap);
    o->f[23] = FUN_00124574(DAT_006fef00, "battle/pac/ex_skill_fusion_param.bin", wait, o->heap);
    o->f[24] = FUN_00124574(DAT_006fef00, "chara/common/dummy_black.jtex", wait, o->heap);
    o->f[25] = FUN_00124574(DAT_006fef00, "chara/param/fusion_chara_no_param.bin", wait, o->heap);
    FUN_0010dd6c();
    o->f[26] = FUN_00124574(DAT_006fef00, "ui/param/name_sort/name_sort_en.bin", wait, o->heap);
    if (wait == 0) while (Busy_(o)) { FUN_001184c4(DAT_006fef00); __nop(); __nop(); }
}
extern "C" int FUN_005117c4(int);
extern "C" int FUN_00511800(int);
extern "C" int FUN_0056a100(int);
extern "C" int FUN_0056a118(int);
extern "C" int FUN_0056a148(int);
extern "C" int FUN_0056a178(int);
extern "C" int FUN_0056a1a8(int);
extern "C" int FUN_0056a1c4(int);
extern "C" int FUN_0056a2f4(int);
extern "C" int FUN_0056a5a8(int);
extern "C" int FUN_0056a5c8(int);
extern "C" int FUN_0056a5e8(int);
extern "C" int FUN_0056a608(int);
extern "C" int FUN_0056a628(int);
extern "C" int FUN_0056a648(int);
extern "C" int FUN_0056a67c(int);
extern "C" int FUN_0056a69c(int);
extern "C" int FUN_0056a6bc(int);
extern "C" int FUN_0056a6dc(int);
extern "C" int FUN_0056a6fc(int);
extern "C" int FUN_0056a71c(int);
extern "C" int FUN_0056a7a0(int);
extern "C" int FUN_0056a7e8(int);
extern "C" int FUN_0056a830(int);
extern "C" int FUN_0056a878(int);
extern "C" int FUN_0056a8a8(int);
extern "C" int FUN_0056a8d8(int);
extern "C" int FUN_0011a4a4(int, u32);
extern "C" int FUN_00594fd8(int);
extern "C" int FUN_00595024(int, u32);
extern "C" int FUN_00595054(int, u32);
extern "C" int FUN_00595158(int);
extern "C" int FUN_00595188(int, int);
extern "C" int FUN_00595224(int, u32);
extern "C" int FUN_00595260(int);
extern "C" int FUN_005952a4(int, u32);
extern "C" int FUN_005952c0(int, u32);
extern "C" int FUN_005952e0(int, u32);
extern "C" void FUN_005121c4(int, int (*)(int), void *);
extern "C" void FUN_00512858(int, int, int, void *);
extern "C" void FUN_005138d0(int, int, int, int (*)(int), int (*)(int));
struct Bone {
    char pad[0xe0];
    int id;
    char rest[0x18];
    int Id() const {
        return id;
    }
    bool Is(int k) const {
        return id == k;
    }
};
struct Mat {
    char pad[0x98];
};
struct Res {
    char pad[0x3c];
    u32 count;
    Mat *mats;
};
struct Obj { char pad[0xfc]; Res *res; int script; u32 boneCount; int f108; Bone *bones;
    Bone *At(u32 i) { return &bones[i]; }
    Bone *Find(int id) { for (u32 i = 0; i < boneCount; i++) { if (At(i)->Id() == id) return At(i); } return 0; }
};
static inline Mat *FindMat(Obj *o, int id, u32 n) {
    for (u32 i = 0; i < n; i++) if (FUN_0011a4a4((int)o->res,i) == id) return &o->res->mats[i];
    return 0;
}
static inline void BindBones_(Obj * o, int s) {
    FUN_005138d0(s,9,0,FUN_0056a7e8,FUN_0056a5c8);
    FUN_005138d0(s,10,0,FUN_0056a830,FUN_0056a5e8);
    FUN_005138d0(s,1,1,FUN_0056a1a8,FUN_0056a100);
    u32 n = FUN_00595158(s);
    for (u32 i = 0; i < n; i++) {
        Bone *b = o->Find(FUN_00595224(s,i));
        if (b != 0) {
            int h = FUN_005952a4(s,i);
            FUN_00512858(s,h,2,b);
            FUN_00512858(s,h,3,b);
            FUN_00512858(s,h,4,b);
            FUN_00512858(s,h,5,b);
            FUN_00512858(s,h,6,b);
            FUN_00512858(s,h,7,b);
            FUN_00512858(s,h,8,b);
            FUN_00512858(s,h,9,b);
            FUN_00512858(s,h,10,b);
            FUN_00512858(s,h,1,b);
        }
    }
    FUN_005138d0(s,0xf,0,FUN_0056a2f4,FUN_0056a1c4);
    u32 i, m = FUN_00595260(Ng(s));
    for (i = 0; i < m; i++) {
        Mat *p = FindMat(o,FUN_005952c0(s,i),o->res->count);
        if (p != 0) FUN_00512858(s,FUN_005952e0(s,i),0xf,p);
    }
    FUN_005138d0(s,0xd,0,FUN_00511800,FUN_0056a6fc);
}

// --- 0x568BF4: binds the bones, materials and shapes of a model to its script and registers the callbacks
extern "C" void FUN_00568bf4(Obj *o, int s, int sub)
{
    if (sub == 0) o->script = s;
    if (s == 0) return;
    FUN_005121c4(s,FUN_0056a71c,o);
    FUN_005138d0(s,2,0,FUN_0056a878,FUN_0056a608);
    FUN_005138d0(s,3,0,FUN_0056a8a8,FUN_0056a628);
    FUN_005138d0(s,4,0,FUN_0056a8d8,FUN_0056a648);
    FUN_005138d0(s,5,0,FUN_0056a118,FUN_0056a67c);
    FUN_005138d0(s,6,0,FUN_0056a148,FUN_0056a69c);
    FUN_005138d0(s,7,0,FUN_0056a178,FUN_0056a6bc);
    FUN_005138d0(s,8,0,FUN_0056a7a0,FUN_0056a5a8);
    BindBones_(o, s);
    FUN_005138d0(s,0xe,2,FUN_005117c4,FUN_0056a6dc);
    u32 j, e = FUN_00594fd8(Ng((int)o->res));
    for (j = 0; j < e; j++) {
        int h = FUN_00595188(s,o->At(FUN_00595024((int)o->res,j))->Id());
        if (h != -1) {
            FUN_00512858(s,h,0xe,(void *)FUN_00595054((int)o->res,j));
            FUN_00512858(s,h,0xd,(void *)FUN_00595054((int)o->res,j));
        }
    }
}
