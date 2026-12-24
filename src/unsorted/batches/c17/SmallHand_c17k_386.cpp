// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
struct M34 {
    float a[3][4];
    void Id1() {
        a[0][0] = 1.0f;
        a[0][1] = 0.0f;
        a[0][2] = 0.0f;
        a[0][3] = 0.0f;
        a[1][0] = 0.0f;
        a[1][1] = 1.0f;
        a[1][2] = 0.0f;
        a[1][3] = 0.0f;
        a[2][0] = 0.0f;
        a[2][1] = 0.0f;
        a[2][2] = 1.0f;
        a[2][3] = 0.0f;
    }
};
struct V3 {
    float x, y, z;
    void Set(float a, float b, float c) {
        x = a;
        y = b;
        z = c;
    }
};
struct U240 {
    int w[0x64 / 4];
};
extern "C" void FUN_00108b20(void*);
extern "C" void FUN_0010bce8(void*);
extern "C" void FUN_005692b0(void*, int, int);
extern "C" void* FUN_0013f120(int, int);
extern "C" u16 FUN_00594cf4(void*);
extern "C" int FUN_00594dd8(void*, int);
extern "C" float FUN_00595064(void*, int);
extern "C" float FUN_00594d74(void*, int);
extern "C" void FUN_00135108(float*, float*, float);
extern "C" int FUN_00594da4(void*, int);
extern "C" int FUN_00594ff0(void*, int);
extern "C" int FUN_00594fa4(void*, int);
extern "C" float FUN_0034c4f0(float);
struct Cam { char p0[0x40]; M34 m40, m70; char pa0[0x1cc - 0xa0]; u8 x1cc; float fov, fovx; char p1d8[8]; float asp; char p1e4[0x10]; float nr, fr; u8 x1fc, x1fd, x1fe, x1ff; u8 x200; V3 eye, at, up; char p228[0x18]; U240 u; float x2a4, x2a8, x2ac, x2b0;
    void Ini() { x1fc = 0; x1fd = 0; x1fe = 1; x1ff = 1; m40.Id1(); m70.Id1(); FUN_00108b20(&u); x2b0 = 0.0f; x2ac = 0.0f; x2a8 = 0.0f; x2a4 = 0.0f; }
    Cam* I2() { Ini(); return this; }
    void Persp(float f, float a, float n, float r) { fov = f; asp = a; nr = n; fr = r; fovx = a * f; x1cc = 0; x1fc = 1;  }
    void Look(float ex, float ey, float ez, float ux, float uy, float uz, float ax, float ay, float az) { eye.Set(ex, ey, ez); up.Set(ux, uy, uz); at.Set(ax, ay, az); x200 = 0; x1fd = 1; }
    void Fov(float f) { fov = f; fovx = asp * f; x1fc = 1; }
};
struct O;
static inline float FvA(float w, float d) {
    return FUN_0034c4f0(w * 0.5f / d) * 0.0245436933f * 2.0f;
}
static inline float FvA(float t) {
    return FUN_0034c4f0(t) * 0.0245436933f * 2.0f;
}
static inline void FvD(Cam* c, float w) {
    c->Fov(w);
}
struct Bone {
    char p[0xfc];
};
struct O {
    char p0[0xfc];
    void* res;
    char p100[0xc];
    Bone* bones;
    char p110[0x14c - 0x110];
    Cam* cam;
    void* m150;
    void* m154;
    void* m158;
    u8 kind;
    float dz, wid;
    u8 x168, x169;
};
static inline float Tan(float a) {
    float s, c;
    FUN_00135108(&s, &c, a);
    return s / c;
}

// --- 0x55CB44: camera animation object: takes or creates the camera, sets perspective and look-at, reads the camera nodes of the model resource
extern "C" void FUN_0055cb44(O* o, Cam* cam, int m, int h) {
    FUN_005692b0(o, m, h);
    o->cam = cam;
    if (!cam) {
        o->cam = (Cam*)FUN_0013f120(h, 0x2b4); o->cam->Ini();
        o->cam->Persp(0.785398185f, 1.77777779f, 0.1f, 1000.0f);
        o->cam->Look(0.0f, 0.0f, 5.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f);
        FUN_0010bce8(o->cam);
        o->x169 = 1;
    } else o->x169 = 0;
    o->m150 = 0; o->m154 = 0; o->m158 = 0; o->kind = 0; o->x168 = 0;
    if (o->res) {
        u32 n = FUN_00594cf4(o->res);
        for (u32 i = 0; i < n; i++) {
            o->kind = FUN_00594dd8(o->res, i);
            o->wid = FUN_00595064(o->res, i);
            float t = Tan(FUN_00594d74(o->res, i) * 0.5f * 40.7436638f);
            o->dz = o->wid / t * 0.5f;
            o->m150 = &o->bones[FUN_00594da4(o->res, i)];
            switch (o->kind) { case 0: break; case 1: o->m154 = &o->bones[FUN_00594ff0(o->res, i)]; break; case 2: o->m154 = &o->bones[FUN_00594ff0(o->res, i)]; o->m158 = &o->bones[FUN_00594fa4(o->res, i)]; break; }
        }
        FvD(o->cam, FvA(o->wid * 0.5f / o->dz));
    } else { o->m150 = o; o->wid = 0.024f; ;  }
}
