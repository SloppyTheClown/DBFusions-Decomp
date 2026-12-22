// armcc: 4.1
// Game functions matched by hand (batch c17j, 2026-12-19, armcc 4.1).
#define W(p,o) (*(int *)((p) + (o)))
extern "C" int FUN_0010cb48(int, int);
extern "C" void FUN_00123f8c(int);
extern "C" void FUN_0013cd08(int, int, int, int);
extern "C" void FUN_0030089c(int);
extern "C" int FUN_00379d7c(int);
extern "C" int FUN_003f4c5c(int);
extern "C" int FUN_004f562c(void);
extern "C" void FUN_004f5bd0(int, int);
extern "C" int FUN_00594ac4(int);
#define DAT_006fef00 (*(int *)(0x006fef00))
extern "C" int DAT_006d9034, DAT_006d9868, DAT_006db084;
static inline void Del_(int p) {
    __nop();
    FUN_0030089c(p);
}
template <class T> static inline T Ng_(T x) {
    __nop();
    return x;
}
static inline void Fr_(int x) {
    FUN_0010cb48(DAT_006fef00,x);
}
static inline void Rel_(int p) {
    W(p,0) = (int)&DAT_006d9868;
    if (W(p,0x3c8) != 0) {
        W(p,0x3d0) = 0;
        W(p,0x3cc) = 0;
        Fr_(W(p,0x3c8));
        W(p,0x3c8) = 0;
    }
}
static inline int Dt_(int p) {
    W(p,0) = (int)&DAT_006db084;
    FUN_0013cd08(W(p,0x348),0,1,1);
    if (W(p,0x34c) != 0) {
        FUN_00123f8c(W(p,0x34c));
        Del_(W(p,0x34c));
        W(p,0x34c) = 0;
        Fr_(W(p,0x350));
        W(p,0x350) = 0;
    }
    return p;
}

// --- 0x3897FC: destructor: releases the two sub-objects at 0x1374 and 0x1384, then the base parts, then the memory
extern "C" void FUN_003897fc(int o)
{
    W(o,0) = (int)&DAT_006d9034;
    if (FUN_00594ac4(FUN_004f562c()) != 0) FUN_004f5bd0(FUN_004f562c(),1000);
    int p = o + 0x1374; Rel_(p); p = Dt_(p + 0x10);
    int r = FUN_00379d7c(p - 0x12f8);
    FUN_0030089c(FUN_003f4c5c(Ng_(r - 0x8c)));
}
extern "C" int FUN_004b0274(int, int);
#define DAT_006fbeec (*(int *)(0x006fbeec))
struct V3_ {
    int x, y, z;
};
#define F(p,o) (*(float *)((p) + (o)))
#define B(p,o) (*(unsigned char *)((p) + (o)))
struct K3_ {
    int x, y, z;
    K3_(const K3_ &k) : x(k.x), y(k.y), z(k.z) {
    }
    void operator=(const K3_ &k) {
        int a = k.x, b = k.y, c = k.z;
        x = a;
        y = b;
        z = c;
    }
};
static inline void Cp_(const K3_ *s, K3_ *d) {
    int a = s->x, b = s->y, c = s->z;
    d->x = a;
    d->y = b;
    d->z = c;
}
static inline void Aim_(int o, const V3_ &v) {
    B(o,0x23) = 1;
    if (B(o,0x2a) != 0) Cp_((K3_ *)(o + 0x2c),(K3_ *)(o + 0x48));
    else {
        W(o,0x48) = v.x;
        W(o,0x4c) = v.y;
        W(o,0x50) = v.z;
    }
}
static inline bool PastLimit_(int o) {
    int m = B(DAT_006fbeec,0x13dd);
    if (m == 1) return F(W(o,0x18),0x518) > 0.6f;
    if (m == 0) return F(W(o,0x18),0x518) < -0.6f;
    return false;
}

// --- 0x4BEE80: takes the aim direction over once the stick is past 0.6 to the side the player faces, or when the matching button flag is set
extern "C" void FUN_004bee80(int o,int p2)
{
    const V3_ &v = *(V3_ *)(p2 + 0x28);
    if (F(o,0x38) == 0.0f) {
        if (B(o,0x22) != 0) return;
        if (FUN_004b0274(o,1) > *(short *)(o + 0x20) || *(bool *)(W(W(o,0x18),0x50c) + 0x3bc0)) {
            if (PastLimit_(o)) {
                F(o,0x38) = F(W(o,0x18),0x518);
                goto end;
            }
            if (B(W(o,0x18),0x520) & 4) { Aim_(o,v); B(o,0x25) = 1; return; }
        }
    }
    end:
    if (B(o,0x22) == 0 && FUN_004b0274(o,0) > *(short *)(o + 0x20) && (B(W(o,0x18),0x520) & 1)) Aim_(o,v);
}
