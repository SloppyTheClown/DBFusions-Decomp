// Game function matched by hand (batch c17d, 2026-12-18), armcc 5.04: 0x3E3BA4.
#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned int u32;

// --- 0x3E3BA4: looks up two values from an entry, sets up a sub-object and opens it
struct S3ba4 { int a; int b; ~S3ba4(); };
struct N3ba4 { int a0; int a4; };
class Obj373194 { public: void Reset(); };
extern "C" void* FUN_003f2bd4(void* o);
extern "C" void* FUN_0058fe18(void* p, int v);
extern "C" S3ba4 FUN_003a0bdc(void* p, int v);
extern "C" void FUN_003a0c70(S3ba4* s);
extern "C" int FUN_0058963c(int a, int i);
extern "C" void* FUN_003f2f10(void* o, u32 h);
extern "C" void FUN_003c4014(void* p, void* q, int z);
extern "C" void FUN_003c3f18(void* p, int a, int b);
extern "C" void FUN_003730f8(Obj373194* p, int a, u32 h);
extern "C" void FUN_003f2a54(void* o, u32 h, void* p, int f);
extern "C" int FUN_0058fff4(void* p, int v);
inline S3ba4::~S3ba4() { FUN_003a0c70(this); }
struct W3ba4 : Obj373194 { u8 p0[0x430]; u32 f430; u8 p434[0x4028]; void SetKey(u32 k) { f430 = k; } };
struct Q3ba4 { u8 p0[0x20]; int a20; N3ba4* a24; u8 p28[0x78]; W3ba4 w; bool f44fc; u32 b4500[0x41]; int a4604; };
struct Pair3ba { int a, b; Pair3ba() {} Pair3ba(int x, int y) : a(x), b(y) {} };
static inline int Part(Q3ba4* o, const S3ba4& s, int i) { return FUN_0058fff4(FUN_003f2bd4(o), FUN_0058963c(s.a, i)); }
static inline void Open(Q3ba4* o, u32 h, W3ba4* w, int f) { o->f44fc = true; FUN_003f2a54(o, h, w, f); }
extern "C" void FUN_003e3ba4(Q3ba4* o) {
    Pair3ba p;
    if (o->a24 == 0) { p.a = 0; p.b = 0xd; } else {
        o->a4604 = o->a24->a4; S3ba4 s = FUN_003a0bdc(FUN_0058fe18(FUN_003f2bd4(o), o->a4604), o->a20);
        p.a = Part(o, s, 0); p.b = Part(o, s, 1);
    }
    FUN_003c4014(o->b4500, FUN_003f2f10(o, 0x1ed91fca), 0);
    FUN_003c3f18(o->b4500, p.a, p.b);
    o->w.Reset();
    FUN_003730f8(&o->w, 0x12, 0x00d47faa);
    o->w.SetKey(0xd7224363); Open(o, 0x3ff5896c, &o->w, 1);
}
