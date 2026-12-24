// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
struct Heap;
struct Sk {
    char p0[0xf4];
    float w;
    char pf8[0x134-0xf8];
};
extern "C" void FUN_0053b5e4();
extern "C" void FUN_0053b5f4();
extern "C" void FUN_0053adc8();
extern "C" void FUN_0053ae30();
extern "C" void FUN_0053ade0();
extern "C" void FUN_0053ae54();
extern "C" void FUN_0053adb0();
extern "C" void FUN_0053ae00();
extern "C" void FUN_0053adbc();
extern "C" void FUN_0053ae18();
extern "C" void FUN_0053aea0();
extern "C" void FUN_0053aeb0();
extern "C" void FUN_0053aedc();
extern "C" void FUN_0053b5cc();
extern "C" int DAT_006def84[];
extern "C" void FUN_00300660(char*, const char*);
extern "C" int FUN_00128c5c(char*);
extern "C" float FUN_00511fb0(Sk*);
extern "C" Sk* FUN_005118cc(Sk*, Sk*, Heap*);
extern "C" void FUN_00513898(Sk*, int);
extern "C" void FUN_005128fc(Sk*);
extern "C" Sk* _ZnwjP4Heap(u32, Heap*);
extern "C" void FUN_005138d0(Sk*, int, int, void (*)(), void (*)());
extern "C" void FUN_00512858(Sk*, int, int, void*);
extern "C" u16 FUN_00595260(Sk*);
extern "C" int FUN_005952e0(Sk*, int);
extern "C" void StoreFloat_f4(Sk*, float);
static inline float Ab(float x) {
    return x < 0.0f ? -x : x;
}
static inline bool Eq(float a, float b) {
    return Ab(a - b) <= 1.1920929e-07f;
}
struct V2 {
    u32 x, y;
    V2(const V2& o) : x(o.x), y(o.y) {
    }
};
struct Pair {
    int a, b;
};
struct An {
    int w[7];
};
struct B53C120;
struct B53C120 {
    int* vt; int m4, m8, mc; u8 kind; Heap* heap; char name[0x40]; int m58, m5c, m60, m64;
    V2 v68, v70, v78, v80; int f88; V2 v8c; int f94; u16 h98, h9a; V2 v9c, va4; u8 bac, bad; int mb0, mb4, mb8;
    int sk[14]; int w[14]; An a12c, a148; Pair p164; int m16c, m170; V2 v174, v17c, v184; int f18c, f190; V2 v194, v19c; int m1a4;
    B53C120(const B53C120& o); inline Sk* P(int i) const { return (Sk*)sk[i]; } inline void Clr(int i) { sk[i] = 0; w[i] = 0; } void Cp(int i, const B53C120& o);
};
B53C120::B53C120(const B53C120& o) : vt(DAT_006def84), kind(o.kind), heap(o.heap), m58(o.m58), m5c(0), m60(0), m64(o.m64), v68(o.v68), v70(o.v70), v78(o.v78), v80(o.v80), f88(o.f88), v8c(o.v8c), f94(o.f94), v9c(o.v9c), va4(o.va4), bac(0), bad(0), mb0(o.mb0), mb4(o.mb4), mb8(o.mb8), p164(o.p164), m16c(o.m16c), m170(o.m170), v174(o.v174), v17c(o.v17c), v184(o.v184), f18c(o.f18c), f190(o.f190), v194(o.v194), v19c(o.v19c), m1a4(o.m1a4) {
    ((int*)name)[0] = 0; ((int*)name)[1] = 0; ((int*)name)[2] = 0; ((int*)name)[3] = 0; ((int*)name)[4] = 0; ((int*)name)[5] = 0; ((int*)name)[6] = 0; ((int*)name)[7] = 0; ((int*)name)[8] = 0; ((int*)name)[9] = 0; ((int*)name)[10] = 0; ((int*)name)[11] = 0; ((int*)name)[12] = 0; ((int*)name)[13] = 0; ((int*)name)[14] = 0; ((int*)name)[15] = 0; FUN_00300660(name, o.name); m58 = FUN_00128c5c(name); m4 = 0; m8 = 0; mc = 0;
    h98 = o.h98; h9a = o.h9a; a12c = o.a12c; a148 = o.a148;
    for (u32 i = 0; i < 14; i++) { if (o.sk[i]) { Sk* m = _ZnwjP4Heap(0x134, heap); sk[i] = (int)m;
            if (Eq(FUN_00511fb0(FUN_005118cc(m, (Sk*)o.sk[i], heap)), 1.0f)) StoreFloat_f4((Sk*)sk[i], 2.0f);
            FUN_005138d0((Sk*)sk[i], 1, 1, FUN_0053b5f4, FUN_0053b5e4); FUN_005138d0((Sk*)sk[i], 2, 0, FUN_0053ae30, FUN_0053adc8); FUN_005138d0((Sk*)sk[i], 3, 0, FUN_0053ae54, FUN_0053ade0); FUN_005138d0((Sk*)sk[i], 8, 0, FUN_0053ae00, FUN_0053adb0); FUN_005138d0((Sk*)sk[i], 9, 0, FUN_0053ae18, FUN_0053adbc); FUN_005138d0((Sk*)sk[i], 7, 0, FUN_0053aeb0, FUN_0053aea0); FUN_005138d0((Sk*)sk[i], 15, 0, FUN_0053b5cc, FUN_0053aedc);
            An* a = &a148; if (i == 0) a = &a12c;
            FUN_00512858((Sk*)sk[i], 0, 1, a); FUN_00512858((Sk*)sk[i], 0, 2, a); FUN_00512858((Sk*)sk[i], 0, 3, a); FUN_00512858((Sk*)sk[i], 0, 8, a); FUN_00512858((Sk*)sk[i], 0, 9, a); FUN_00512858((Sk*)sk[i], 0, 7, a);
            u32 n = FUN_00595260((Sk*)sk[i]); for (u32 k = 0; k < n; k++) FUN_00512858((Sk*)sk[i], FUN_005952e0((Sk*)sk[i], k), 15, a);
            FUN_00513898((Sk*)sk[i], *(u8*)(Sk*)o.sk[i] & 1); FUN_005128fc((Sk*)sk[i]); w[i] = o.w[i]; } else { Clr(i); } }
}
