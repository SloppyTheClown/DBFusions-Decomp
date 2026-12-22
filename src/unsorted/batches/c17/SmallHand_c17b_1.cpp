// Game functions matched by hand (batch c17b, 2026-12-18), armcc 5.04: 0x59C09C, 0x3CF474.
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32;
#include "unsorted/LibraryCallees.h"

// --- 0x59C09C: static init of the event object at 0x6FF09C
struct Ev59c { u32 handle; u8 a; u8 b; };
extern "C" int FUN_001fc400(u32* out, int arg); extern "C" void FUN_0016042c(int res);
extern "C" void FUN_003033b8(void* obj, void (*dtor)(), void* dso); extern "C" void FUN_002a82a0(); extern "C" int FUN_00100000();
extern Ev59c DAT_006ff09c; extern const int DAT_005e6d28;
static inline Ev59c* InitEvent59c(Ev59c* e) { e->handle = 0; u32 h = 0; int r = FUN_001fc400(&h, DAT_005e6d28); int f = (u32)r >> 31; if (f) FUN_0016042c(r); e->handle = h; e->a = 0; e->b = 0; return e; }
extern "C" void FUN_0059c09c() {
    FUN_003033b8(InitEvent59c(&DAT_006ff09c), FUN_002a82a0, (void*)&FUN_00100000);
}

// --- 0x3CF474: menu event handler
extern "C" int FUN_0011ed10(u32 hash, int a, int b, int c, int d, int e, int f); extern "C" int FUN_0017047c(int); extern "C" void FUN_003eb1f8(void*, int, int); extern "C" void FUN_003ebc80(void*, int, int, int);
struct S3cf { u8 p0[0x64]; int idx; }; struct P3cf { u8 p0[0x4c]; void* f4c; u8 p50[8]; int v58[7]; int f74; int f78; u8 f7c, f7d; u8 p7e[2]; int f80; };
extern "C" void FUN_003cf474(S3cf* s, u32 kind, int x, P3cf* p) {
    int idx = s->idx;
    switch (kind) {
    case 0: p->f78 = p->v58[idx]; FUN_0011ed10(0x37c3428e, 0, 0, 0, 0, 0, -1); return;
    case 1: p->f7d = 0;
    case 3: case 4: case 5: case 6: case 7:
    default: FUN_003eb1f8(s, kind, x); return;
    case 2: p->f74 = p->v58[idx]; { int v = p->v58[idx]; FUN_003ebc80(p->f4c, FUN_0017047c(p->f80), v, 1); }
        if (p->f7c) { p->f7c = 0; return; }
        FUN_0011ed10(0x2815c90d, 0, 0, 0, 0, 0, -1); return;
    }
}
