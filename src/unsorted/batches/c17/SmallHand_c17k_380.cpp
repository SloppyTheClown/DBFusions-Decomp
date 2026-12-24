// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
extern "C" void FUN_004073d0(struct V3*, float);
extern "C" float FUN_00110688(float, float);
struct I3 {
    int x, y, z;
};
struct V3 {
    float x, y, z;
    V3() {
    }
    V3(const I3& o) {
        ((I3*)this)->x = o.x;
        ((I3*)this)->y = o.y;
        ((I3*)this)->z = o.z;
    }
    void Si(const V3& o) {
        *(int*)&x = *(int*)&o.x;
        *(int*)&y = *(int*)&o.y;
        *(int*)&z = *(int*)&o.z;
    }
    void Set(float a, float b, float c) {
        x = a;
        y = b;
        z = c;
    }
    float Yaw() const {
        return FUN_00110688(-x, -z);
    }
    float Yaw2() const {
        float a = x, b = z;
        return FUN_00110688(-a, -b);
    }
    float Yaw3() const {
        float a = -x;
        float b = -z;
        return FUN_00110688(a, b);
    }
    V3 operator-() const {
        return V3(-x, -y, -z);
    }
    void Set(const V3& o) {
        x = o.x;
        y = o.y;
        z = o.z;
    }
    V3(float a, float b, float c) : x(a), y(b), z(c) {
    }
    V3& operator+=(const V3& o) {
        x += o.x;
        y += o.y;
        z += o.z;
        return *this;
    }
};
static inline float Ang2(const V3& v) {
    return FUN_00110688(v.x, v.z);
}
struct Cmd {
    char p[0xe4];
    float xe4;
};
struct Un {
    char p0[0x28];
    V3 pos;
    char p34[0x32a4 - 0x34];
    Cmd* cur;
    Cmd* Cur() {
        return cur;
    }
};
struct Cam {
    float k;
    int s;
    int pad;
    void Set(float a, int b) {
        k = a;
        s = b;
    }
};
struct G {
    char p[0x2238];
    Cmd* cmd;
    char q[0x2d60 - 0x223c];
    Cam cam[2];
};
struct Par {
    int a, x4;
};
struct O {
    char p[0x28];
    int x28, x2c, x30;
    char q[0x40 - 0x34];
    float x40, x44;
    int x48;
};
extern G* DAT_006fbeec;
extern char* DAT_006fd7e8;
extern volatile int DAT_006fed9c;
extern void* DAT_006fbf10;
extern char DAT_00771588[];
extern const V3 DAT_00772420, DAT_0077242c;
extern "C" int FUN_0017fe60(void*);
extern "C" Un* FUN_00488f24(G*, int);
extern "C" int FUN_004c5e84(Un*);
extern "C" int FUN_00476260(Un*);
extern "C" float FUN_0013e85c(void*);
extern "C" float FUN_004a42a4(int*, float);
extern "C" void FUN_004073d0(V3*, float);
extern "C" int FUN_00500d54(u32, int, int, const V3*, const V3*, const V3*, int, int, int, int, int, int);
extern "C" void FUN_005157bc(Un*, V3*);
extern "C" float FUN_00110688(float, float);
extern "C" void FUN_00514760(Un*, float);
extern "C" void FUN_004f28cc(Un*);
extern "C" int FUN_004d53c0(O*, Un*, Un*);
extern "C" void FUN_004c9f50(Un*, Un*, Cmd**);
extern "C" Par* FUN_00136d00(Un*);
extern "C" float FUN_004c549c(Un*, Un*, int, float, float);
extern "C" float FUN_00492cd4(void*, Un*, Un*, int, float, int, float);
extern "C" void FUN_004d4f9c(O*, Un*, Un*, int, float);
extern "C" void FUN_004d4dd4(O*, Un**);
extern "C" void FUN_00481cc4(G*, int);
extern "C" int FUN_004d51dc(O*);
static inline bool Rdy() {
    return !DAT_006fd7e8 || FUN_0017fe60(DAT_006fd7e8 + 0x4714);
}
template <class T1> static inline void Part0_4d4980(Un*& a, int& f, Un*& b, T1 l, O* o) {
    f = FUN_004c5e84(l[0]);
    a = f ? l[0] : l[1];
    b = f ? l[1] : l[0];
    o->x2c += 60 / DAT_006fed9c;
    o->x30 += 60 / DAT_006fed9c;
}

// --- 0x4D4980: battle command phase: picks the attacker and target of the pair, aims a guess marker, and once the direction is chosen stores both facing angles
extern "C" int FUN_004d4980(O* o) {
    int f; Un* a; float ang; Un* b; float k; Cam* c;
    if (!Rdy()) return FUN_004d51dc(o);
    Un* l[2];
    l[0] = FUN_00488f24(DAT_006fbeec, 0);
    l[1] = FUN_00488f24(DAT_006fbeec, 1);
    Part0_4d4980(a, f, b, l, o);
    if (!FUN_00476260(a) && (o->x30 & 3) == 0) {
        ang = FUN_004a42a4(0, -3.14159265f + FUN_0013e85c(DAT_00771588) * 6.2831853f);
        V3 p((const I3&)a->pos);
        V3 d(0.0f, 0.0f, -o->x40);
        FUN_004073d0(&d, ang);
        p += d;
        FUN_00500d54(0xbf7f484, 0, 0x500000, &p, &DAT_00772420, &DAT_0077242c, 1, 0, 1, 0, 0, -1);
        FUN_005157bc(b, &p);
        FUN_00514760(b, Ang2(-d) * 0.0245436926f);
        FUN_004f28cc(b);
    }
    if (FUN_004d53c0(o, a, b)) {
        c = DAT_006fbeec->cam;
        k = o->x44;
        int sec;
        if (FUN_00476260(a)) {
            c[0].k = k;
            c[0].s = o->x48;
            Cmd* m = DAT_006fbeec->cmd;
            if (!m) FUN_004c9f50(a, b, &m);
            float f = 20.0f;
            if (m) f = FUN_004c549c(a, b, 0, m->xe4, FUN_00136d00(b)->x4 * 0.1f);
            c[1].k = FUN_004a42a4(&sec, FUN_00492cd4(DAT_006fbf10, b, a, 0, k, o->x48, f));
            c[1].s = sec;
            FUN_004d4f9c(o, a, b, 1, c[0].k);
            FUN_004d4f9c(o, b, a, 1, c[1].k);
        } else {
            c[1].k = k;
            c[1].s = o->x48;
            Cmd* m;
            m = b->Cur(); if (!m) FUN_004c9f50(b, a, &m); if (m) {
                float f = FUN_004c549c(b, a, 0, m->xe4, FUN_00136d00(a)->x4 * 0.1f);
                c[0].k = FUN_004a42a4(&sec, FUN_00492cd4(DAT_006fbf10, b, a, 1, k, o->x48, f));
                c[0].s = sec;
                o->x48 = sec;
                FUN_004d4f9c(o, a, b, 1, c[1].k);
                FUN_004d4f9c(o, b, a, 1, c[0].k);
            }
        }
        end:
        FUN_004d4dd4(o, l);
        FUN_00481cc4(DAT_006fbeec, 0);
        o->x2c = 0;
        o->x28++;
    }
    return 0;
}
