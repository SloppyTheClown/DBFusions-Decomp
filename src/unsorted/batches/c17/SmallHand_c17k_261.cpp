// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
struct V3 {
    float x, y, z;
    V3() {
    }
    V3(float a, float b, float c) : x(a), y(b), z(c) {
    }
    V3(const V3& o) : x(o.x), y(o.y), z(o.z) {
    }
    V3& operator=(const V3& o) {
        x = o.x;
        y = o.y;
        z = o.z;
        return *this;
    }
    V3& operator+=(const V3& o) {
        x += o.x;
        y += o.y;
        z += o.z;
        return *this;
    }
};
struct U {
    char p[0x28];
    V3 pos;
    int dir;
    float f38;
    char q[0xb4 - 0x3c];
    int kind;
    char r[0x3b04 - 0xb8];
    U* tg;
    int h3b08;
    int H() {
        u32 at = 0x3b08;
        return *(int*)(at + (u32)this);
    }
};
struct Bs {
    char p[0x54];
    float f54, f58, f5c, f60;
};
struct B {
    char p[0x10c4];
    Bs s;
    char q[0x113c - 0x1128];
    float k;
};
extern "C" B* DAT_006fbeec;
struct S {
    char p[0xb4];
    int kind;
    char q[0xd0 - 0xb8];
    int d0;
};
struct O {
    int x[2];
    U* u;
    int c, y;
    V3 to;
    int t20;
    char p[4];
    S* s;
};
extern "C" U* FUN_0011eb10(int);
extern "C" void FUN_00489da4(B*, U**, int*, S*, U*, int);
extern "C" int FUN_004817b0(B*, U*, U*);
inline bool Q(U* u, U* t) {
    return FUN_004817b0(DAT_006fbeec, u, t);
}

// --- 0x4A4890: tells whether a target handle is in the list of reachable units (kind 2 skills need one more check)
extern "C" bool FUN_004a4890(O* o, int h) {
    U* t = FUN_0011eb10(h);
    if (t) {
        int n = 0;
        U* l[10] = {0};
        FUN_00489da4(DAT_006fbeec, l, &n, o->s, o->u, 1);
        for (int i = 0; i < n; i++) {
            if (l[i] == t) {
                if (o->s->kind == 2) goto q;
                return true;
            }
        }
        return false;
        q: return Q(o->u, t);
    }
    return false;
}
