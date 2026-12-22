// armcc: 4.1
// Game functions matched by hand (batch c17u, 2026-12-22, armcc 4.1).
#include <string.h>
extern "C" int FUN_0057318c(void*, int, int, int, int, int, int, int, int, int, int);

// --- 0x5730EC: forwards to 57318c with fixed extra arguments (count 1, no owner, flag set)
extern "C" int FUN_005730ec(void* a, int b, int c, int d, int e, int f) {
    return FUN_0057318c(a, b, 1, c, d, 0, 0, e, 1, 0, f);
}
typedef unsigned int u32;
extern "C" int FUN_00422ef0();
extern "C" bool FUN_005879a8(int);
extern "C" int FUN_0058fe18(int, int);
extern "C" int FUN_00590a70(int, int, int);
extern "C" bool FUN_00590d98(int);
static inline void Hx(int* o, int m, u32 i, int z) {
    for (; i < 0x440; i++) {
        if (o[i] == -1) continue;
        int h = FUN_0058fe18(m, o[i]);
        if (h == 0 || (h = FUN_00590a70(FUN_00422ef0(), h, 0xf0ffffff)) == 0 || FUN_00590d98(h)) o[i] = z;
        else if (FUN_005879a8(h)) o[i] = z;
    }
}

// --- 0x3DEF70: clears every slot of a 0x440-entry id table whose record is missing or filtered out
extern "C" void FUN_003def70(int* o) {
    Hx(o, FUN_00422ef0(), 0, -1);
}
typedef long long s64;
struct S599 {
    virtual void a();
    virtual void b();
    virtual void c();
    virtual void d();
    virtual int e();
};
extern "C" int FUN_002a56d8(s64*, s64*);

// --- 0x5989AC: current time tick from the clock service, 0 when it is off or fails
extern "C" s64 FUN_005989ac(S599* o) {
    s64 t = 0;
    if (o->e()) {
        s64 z = 0;
        if ((int)(FUN_002a56d8(&z, &t) & 0x80000000) < 0) t = 0;
    }
    return t;
}
struct V3 {
    float x, y, z;
    void Cp(const V3& o) {
        x = o.x;
        y = o.y;
        z = o.z;
    }
};
struct O {
    char p[0xc0];
    int k;
};
static inline float Inv(float l) {
    float s = __sqrtf(l);
    return 1.0f / s;
}

// --- 0x4A4978: pushes a position along a normalised direction by a distance (or takes the fallback position)
extern "C" void FUN_004a4978(void* self, int flag, float* out_, V3* pos, V3* dir, V3* alt_, V3* base, O* o, float f) {
    float* out = out_; V3* alt = alt_;
    if (flag) { __schedule_barrier(); hit: pos->x = alt->x;
        pos->y = alt->y;
        pos->z = alt->z; return; }
    *out = f;
    pos->x = base->x;
    pos->y = base->y;
    pos->z = base->z;
    if (o->k != 1 && o->k != 2) return;
    if (f == 0.0f) goto hit;
    { float l = dir->x * dir->x + dir->y * dir->y + dir->z * dir->z;
        if (l != 0.0f) { float r = Inv(l);
            dir->x *= r;
            dir->y *= r;
            dir->z *= r; } }
    dir->x *= f;
    dir->y *= f;
    dir->z *= f;
    pos->x += dir->x;
    pos->y += dir->y;
    pos->z += dir->z;
}
extern int DAT_007508fc[];
extern "C" void FUN_003bede8(void*, int, int);
extern "C" void FUN_003bf370(void*, int, int*, int*);
static inline int Vl(void* o, int i) {
    int a, b;
    FUN_003bf370(o, i, &a, &b);
    if (a) return a;
    return b;
}

// --- 0x3BF49C: switch on a mode word: shows group 0, then the id picked by FUN_003bf370 (first non-zero of two outs)
extern "C" void FUN_003bf49c(void* o) {
    switch (DAT_007508fc[0xfe]) {
    case 4: FUN_003bede8(o, 0, 1);
        break;
    case 3: FUN_003bede8(o, 0, 1);
        FUN_003bede8(o, Vl(o, 6), 1);
        break;
    case 2: FUN_003bede8(o, 0, 1);
        FUN_003bede8(o, Vl(o, 4), 1);
        break;
    case 1: FUN_003bede8(o, 0, 1);
        FUN_003bede8(o, Vl(o, 0), 1);
        break;
    }
}
