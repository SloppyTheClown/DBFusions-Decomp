// armcc: 4.1
// Game functions matched by hand (batch c17u, 2026-12-22, armcc 4.1).
#include <string.h>
typedef unsigned char u8;
typedef unsigned char u8;
extern "C" char DAT_006d9f30[];
struct S {
    const void* vt;
    int a[6];
    u8 g, h;
};

// --- 0x3ACB34: constructor written as a pointer walk over seven words and two flags
extern "C" void* FUN_003acb34(S* o, int x) {
    int* p = (int*)o;
    *p++ = (int)DAT_006d9f30;
    *p++ = 0;
    p[0] = x;
    p[1] = 0;
    p += 2;
    *p = 0;
    p -= 4;
    p[5] = 0;
    p[6] = 0;
    ((S*)p)->g = 0;
    ((S*)p)->h = 0;
    return p;
}
extern "C" void StoreWord_2a4(void*, int);
extern "C" char* DAT_006fbf7c;
extern "C" void FUN_004c3d8c(void* p, char* a);
extern "C" void FUN_004c3fa4(void* p);
extern "C" char* FUN_004c4040(void* p, int a);
extern "C" int FUN_004dfaec(void* p);
extern "C" void FUN_004e17f0(void* p);
extern "C" void FUN_00538324(void* p, int a, int b, int c, int d);
extern "C" void FUN_005383c8(void* p);
static inline int Up(char* g, u8 f) { if (*(int*)(g + 0x64) == 0) { FUN_004c3fa4(g + 0xf0); FUN_004c3d8c(g + 0xf0, FUN_004c4040(g + 4, 0)); StoreWord_2a4(FUN_004c4040(g + 4, 0) + 0x3000, 0); *(int*)(g + 0x64) = 1; FUN_00538324(g + 0xf0, 6, -1, -1, -1); }
    if (*(int*)(g + 0x64) == 2) return 3; *(u8*)(g + 0xacc) = f; FUN_005383c8(g + 0xf0); int r = FUN_004dfaec(g + 0xf0); if (r == 3) FUN_004e17f0(g + 0xf0); return r; }

// --- 0x4AB660: clears a field of a sub-object after a lookup (needs row StoreWord_2a4 if missing: str r1,[r0,#0x2a4])
extern "C" int FUN_004ab660(u8 f) {
    char* g = DAT_006fbf7c;
    if (!g) return 0;
    return Up(g, f);
}
