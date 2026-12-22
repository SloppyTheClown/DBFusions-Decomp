// Game functions matched by hand (batch c17j, 2026-12-19, armcc 5.04).
extern "C" int FUN_00117dd8(int);
extern "C" int FUN_00128c5c(int);
extern "C" int FUN_0013cc5c(int, int, int);
extern "C" void FUN_00300660(int, int);
extern "C" int FUN_003fd2e4(int, const char *, const char *, int, int, int, int, float, float, int, int, int, int);
#define DAT_006fe90c (*(Key4 *)(0x006fe90c))
struct Key4 {
    int bits;
    Key4() {
    }
    Key4(int v) : bits(v) {
    }
};
typedef int code(...);
struct Sz_ {
    int a, b, w, h;
};
static inline float SW_(Sz_ *s) {
    return s->w;
}
static inline float SH_(Sz_ *s) {
    return s->h;
}

// --- 0x3CD358: opens the screen-sized window and fills in its parts
extern "C" void FUN_003cd358(int self)
{
    int found30;
    int found2c;
    int found28;
    int found24;
    int part20;
    int part1c;
    int *part2c;
    int *part28;
    int *part24;
    int window;
    int part34;
    int label;
    int *part30;
    int found34;
    Sz_ *s = (Sz_ *)FUN_00117dd8(0);
    float fw = SW_(s); float fh = SH_(s); int q = *(int *)(self + 8); DAT_006fe90c = q;
    window = FUN_003fd2e4(*(int *)(self + 0x10),"ui/btl_action/","btl_action_time_t.bl",0x600011,0,1,*(int *)(self + 0x14),fw,fh,*(int *)(self + 0xc),1,*(int *)(self + 4),0);
    *(int *)(self + 0x18) = window;
    FUN_00300660(window + 0x18,(int)"btl_action_time_b");
    label = FUN_00128c5c(window + 0x18);
    *(int *)(window + 0x58) = label;
    part1c = FUN_0013cc5c(*(int *)(self + 0x18),-0x2ca55ac4,*(int *)(*(int *)(self + 0x18) + 100));
    *(int *)(self + 0x1c) = (int)part1c;
    part20 = FUN_0013cc5c(*(int *)(self + 0x18),0x15aeb763,*(int *)(*(int *)(self + 0x18) + 100));
    *(int *)(self + 0x20) = (int)part20;
    (**(code **)(**(int **)(self + 0x18) + 0x38))(*(int **)(self + 0x18),0);
    found24 = FUN_0013cc5c(*(int *)(self + 0x18),0x2f8bfdb0,*(int *)(*(int *)(self + 0x18) + 100));
    part24 = (int *)found24;
    *(int **)(self + 0x24) = part24;
    (**(code **)(*part24 + 0x38))(part24,1);
    found28 = FUN_0013cc5c(*(int *)(self + 0x18),0x5689b382,*(int *)(*(int *)(self + 0x18) + 100));
    part28 = (int *)found28;
    *(int **)(self + 0x28) = part28;
    (**(code **)(*part28 + 0x38))(part28,1);
    found2c = FUN_0013cc5c(*(int *)(self + 0x18),-0x497d53f6,*(int *)(*(int *)(self + 0x18) + 100));
    part2c = (int *)found2c;
    *(int **)(self + 0x2c) = part2c;
    (**(code **)(*part2c + 0x38))(part2c,1);
    found30 = FUN_0013cc5c(*(int *)(self + 0x18),0x6761a91f,*(int *)(*(int *)(self + 0x18) + 100));
    part30 = (int *)found30;
    *(int **)(self + 0x30) = part30;
    (**(code **)(*part30 + 0x38))(part30,1);
    found34 = FUN_0013cc5c(*(int *)(self + 0x18),-0x44f9c273,*(int *)(*(int *)(self + 0x18) + 100));
    part34 = (int)found34;
    *(int *)(self + 0x34) = part34;
    *(float *)(part34 + 0x80) = *(float *)(part34 + 0x70) * -0.5f;
    (**(code **)(**(int **)(self + 0x34) + 0x18))((int)*(int **)(self + 0x34));
    (**(code **)(**(int **)(self + 0x34) + 0x38))(*(int **)(self + 0x34),1);
}
#define W(p,o) (*(int *)((p) + (o)))
#define B(p,o) (*(unsigned char *)((p) + (o)))
extern "C" void Nop_Call(int);
template <class T> static inline T Ng(T x) {
    __nop();
    return x;
}
extern "C" void FUN_004c409c(void *);
extern "C" void FUN_001001cc(void *, void (*)(void *), int, int);
extern "C" void FUN_00100378(void *, void (*)(void *), int, int);
extern "C" void FUN_003758c0(int);
extern "C" void FUN_00378e64(int, int);
extern "C" void FUN_0039f8e0(int);
extern "C" int FUN_0039fa90(int);
extern "C" void FUN_003b22a0(int, int);
extern "C" void FUN_00484f1c(int);
struct M_ {
    int m[12];
};
extern "C" void FUN_004a5994(int, int, M_ *, M_ *, M_ *, M_ *);
extern "C" void FUN_004a5f24(int, int, M_ *, M_ *, M_ *, M_ *);
extern "C" void FUN_004add44(int);
extern "C" void FUN_004c405c(void *);
extern "C" void FUN_004c9714(int, float);
extern "C" int DAT_006fdc24, DAT_006fbeec;
static inline void Cl_(int p) {
    W(p,0x4c) = 0;
}

// --- 0x4A67F4: resets the camera state, builds the two start matrices and hands them to the scene
extern "C" void FUN_004a67f4(int o)
{
    int s = W(o,0x28); int p = W(o,8); FUN_004c9714(p,(float)W(s,0xd0));
    FUN_004add44(p);
    B(o,0x80) = 0;
    FUN_003758c0(DAT_006fdc24 + 0x8438); FUN_003b22a0(DAT_006fdc24 + 0x75bc,0);
    M_ a[2], b, c;
    FUN_001001cc(a,FUN_004c405c,0x30,2); FUN_004c405c(&b); FUN_004c405c(&c);
    FUN_004a5f24(W(o,8),W(o,0x28),a,a + 1,&b,&c);
    Cl_(W(o,8) + 0x3b00); W(o,0x20) = 0;
    FUN_00378e64(DAT_006fdc24 + 0x88d4,W(o,8));
    if (FUN_0039fa90(DAT_006fdc24 + 0x8484) == 0) FUN_0039f8e0(DAT_006fdc24 + 0x8484);
    FUN_00484f1c(DAT_006fbeec);
    FUN_004a5994(o,W(o,8),a,a + 1,&b,&c);
    Nop_Call(Ng((int)&c)); Nop_Call(Ng((int)&b));
    FUN_00100378(a,FUN_004c409c,0x30,2);
}
