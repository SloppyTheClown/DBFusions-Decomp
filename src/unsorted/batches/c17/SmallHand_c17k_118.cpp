// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned char u8;
typedef unsigned char u8;
struct T {
    char p[0x8dc];
    u8 on;
    char q[0x994 - 0x8dd];
    int v;
    void Set(int x) {
        v = x;
        on = 1;
    }
};
struct O {
    int a;
    T* t;
    char p[0xc];
    char d[0x30];
    int v;
    char q[0x9a - 0x48];
    u8 busy;
};
static inline void S3(T* t, int one, int v) {
    t->v = v;
    t->on = one;
}

// --- 0x56BC38: stores a pointer or the built-in default, then passes it on when not busy
extern "C" void FUN_0056bc38(O* o, int v) {
    if (v) o->v = v;
    else o->v = (int)o->d;
    if (o->busy == 0) S3(o->t, 1, o->v);
}
typedef unsigned int u32;
struct Nd {
    Nd* a;
    Nd* b;
    void Sa(Nd* x) {
        a = x;
    }
    void Sb(Nd* x) {
        b = x;
    }
};
struct Wl {
    char p[0x28];
    Nd* f;
    Nd* l;
    void Add(Nd* n) {
        if (f == 0) {
            f = n;
            l = n;
            n->Sa(0);
            n->Sb(0);
        }
        else {
            l->Sb(n);
            n->Sa(l);
            n->Sb(0);
            l = n;
        }
    }
};
extern "C" Wl* DAT_006fe81c;
struct I3 {
    int x, y, z;
};
struct V3 {
    float x, y, z;
};
struct Ob { char p[0x18]; void* x18; char p2[0xc]; V3 pos; V3 rot; char q[0xf4 - 0x40]; u32 fl; char r[0x124 - 0xf8]; Nd n; char s[0x158 - 0x12c]; u8 st; char t[0x260 - 0x159]; V3 b; char t2[0x28c - 0x26c]; int x28c; char t3; u8 x291; void S1(u8 v) { x291 = v; } void S2(int v) { x28c = v; }
    void Mark() { if (!(st & 6)) { DAT_006fe81c->Add(&n); st |= 4; } }
    void SetP(const V3& v) { if (pos.x != v.x || pos.y != v.y || pos.z != v.z) { pos.x = v.x; __schedule_barrier(); ((I3&)pos).y = ((const I3&)v).y; __schedule_barrier(); ((I3&)pos).z = ((const I3&)v).z; __schedule_barrier(); fl |= 7; } if (fl & 7) Mark(); }
    void SetR(const V3& v) { if (rot.x != v.x || rot.y != v.y || rot.z != v.z) { rot.x = v.x; __schedule_barrier(); ((I3&)rot).y = ((const I3&)v).y; __schedule_barrier(); ((I3&)rot).z = ((const I3&)v).z; __schedule_barrier(); fl |= 0x38; } if (fl & 0x38) Mark(); }
    void SetRx(float v) { if (rot.x != v) { rot.x = v; fl |= 8; } if (fl & 8) Mark(); }
    void SetRy(float v) { if (rot.y != v) { rot.y = v; fl |= 0x10; } if (fl & 0x10) Mark(); }
};
extern "C" void FUN_004f2a78(Ob*, int);

// --- 0x4E4880: puts the object back at its stored position, starts state bit 1 and sets the flag byte
extern "C" void FUN_004e4880(Ob* o) {
    const int& z = 0;
    const V3& v = o->b;
    o->SetP(v);
    FUN_004f2a78(o, 1);
    o->x291 = 1;
    __schedule_barrier();
    o->x28c = z;
}
extern void *DAT_006fcdf4, *DAT_006fced8;
extern const float DAT_005e40bc[];
extern "C" bool FUN_0047061c(void*, int);
extern "C" void FUN_00136cc0(void*, int);
extern "C" void FUN_0045d08c(void*, int);
static inline void Un(void*& g, const int& id) {
    if (DAT_006fced8 && g) {
        FUN_00136cc0(g, id);
        FUN_0045d08c(DAT_006fced8, id);
    }
}
struct F6 {
    float f[6];
};
static inline bool All(void*& g, const int* ids) {
    for (u32 i = 0; i < 6; i++) {
        int id = ids[i];
        if (!g || !FUN_0047061c(g, id)) return false;
    }
    return true;
}
static inline void Cq(F6* x_, const float* s) {
    F6& x = *x_;
    float const &a = s[0], b = s[1], c = s[2], d = s[3], e = s[4], f = s[5];
    x.f[0] = a;
    x.f[1] = b;
    x.f[2] = c;
    x.f[3] = d;
    x.f[4] = e;
    x.f[5] = f;
}

// --- 0x3B40DC: once six event flags (1214..1218 and 3274, a constant table) are all set, sets flag 0x4c3 in both managers
extern "C" void FUN_003b40dc() { void*& g = DAT_006fcdf4; F6 x; const int* ids = (const int*)&x; Cq((F6*)ids, DAT_005e40bc);
    if (!All(g, (const int*)&x)) return; Un(g, 0x4c3); }
struct V {
    float x, y, z;
};
extern "C" float FUN_00110688(float a, float b);
extern "C" float FUN_005998cc(float);
static inline float Len(const V* v) {
    return __sqrtf(v->x * v->x + v->y * v->y + v->z * v->z);
}

// --- 0x4080E4: turn a direction vector into yaw (table angle to radians) and pitch; both 0 for a zero vector
extern "C" void FUN_004080e4(const V* v, float* yaw, float* pitch) {
    if (v->x == 0.0f && v->y == 0.0f && v->z == 0.0f) { *yaw = 0.0f; *pitch = 0.0f; return; }
    *yaw = FUN_00110688(v->x, v->z) * 0.024543693f; float l = Len(v); *pitch = FUN_005998cc(v->y / l); }
struct V2 {
    float x, y;
};
extern "C" float FUN_001351a0(float);
extern "C" float FUN_0011d430(float);

// --- 0x407424: rotate x/y of a vector by an angle (radians to table units, sine and cosine from the table functions)
extern "C" void FUN_00407424(V3* v, float d) {
    d *= 40.743664f;
    float& r = d;
    float s = FUN_001351a0(r);
    float c = FUN_0011d430(r);
    V2* p = (V2*)&v->x;
    float x = p->x, y = p->y;
    p->x = c * x - s * y;
    p->y = s * x + c * y;
}
