// Game functions matched by hand (batch c17a, 2026-12-18), armcc 5.04: 0x56B678, 0x4E2A14.
#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;

// --- 0x56B678: split a packed decimal date and convert it
struct Out678 { int f0; int f4; int f8; int fc; int f10; int f14; };
extern "C" void FUN_005970c4(Out678* o, int* tm);
extern "C" int FUN_00302218(int* tm);
extern "C" int FUN_0056b540(Out678* o, s64 v);
static inline s64 Time678(Out678* o) {
    int tm[11];
    FUN_005970c4(o, tm);
    int t = FUN_00302218(tm);
    return t == -1 ? -1LL : (s64)(u32)t;
}
extern "C" int FUN_0056b678(Out678* o, int unused, s64 v) {
    o->f0 = (int)(v / 10000000000LL);
    o->f4 = (int)((v % 10000000000LL) / 100000000);
    o->f8 = (int)((v % 100000000) / 1000000);
    o->fc = (int)((v % 1000000) / 10000);
    o->f10 = (int)((v % 10000) / 100);
    o->f14 = (int)(v % 100);
    s64 r = Time678(o);
    return FUN_0056b540(o, r);
}

// --- 0x4E2A14: reset the target marker effect and refresh every actor
extern "C" void FUN_00517158(void* o, int a, int b, int c, int d, int e);
extern "C" void FUN_004e4880(void* o);
extern "C" void FUN_005012f4(void* p);
extern "C" void* FUN_00500d54(u32 hash, int a, int b, void* pos, void* c, void* d, int e, int f, int g, int h, int i, int j);
extern "C" void FUN_005013cc(void* p, float* v);
extern "C" void FUN_004e4468(void* p, float a, float b, void* pos);
extern "C" void FUN_004e4fa4(void* o, float f);
extern "C" __attribute__((noinline)) void FUN_004e2ba4(void* thisp);
extern "C" u8 DAT_00772420;
extern "C" u8 DAT_0077242c;
static inline void PlayAnim4e2a(void* p, const int& a, const int& b, int c, int d, int e) { FUN_00517158(p, (int)a, (int)b, c, d, e); }
static inline void MakeMarker4e2a(void** slot, char* pos) {
    if (*slot != 0) FUN_005012f4(*slot);
    *slot = FUN_00500d54(0xd0bbf6a2, 0, 0x500000, pos, &DAT_00772420, &DAT_0077242c, 1, 0, 1, 0, 0, -1);
    float v[3]; v[0] = 5.0f; v[1] = 5.0f; v[2] = 5.0f; FUN_005013cc(*slot, v); }
extern "C" void FUN_004e2a14(char* o) {
    FUN_004e4880(o);
    char* pos = o + 0x28;
    MakeMarker4e2a((void**)(o + 0x12ec), pos);
    FUN_004e4468(o + 0x164, -0.5f, 0.8f, pos);
    PlayAnim4e2a(*(void**)(o + 0x13c), 0, 0, 2, 0, 1);
    FUN_004e4fa4(o, 1.0f);
    FUN_004e2ba4(o);
}
