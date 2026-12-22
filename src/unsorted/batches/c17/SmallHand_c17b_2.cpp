// Game functions matched by hand (batch c17b, 2026-12-18), armcc 5.04: 0x42EA94.
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32;
#include "unsorted/LibraryCallees.h"

// --- 0x42EA94: switches the body effect
extern void* DAT_006fbd34; extern const char DAT_00771538[]; extern const char DAT_00772420[]; extern const char DAT_0077242c[];
extern "C" void FUN_005012f4(void* fx); extern "C" int FUN_00128c5c(const char* s); extern "C" void* FUN_0010e2e4(void* model, int hash);
extern "C" void FUN_0050134c(void* fx, void* node);
extern "C" void* FUN_00500d54(u32 hash, int a, int b, const char* c, const char* d, const char* e, int f, int g, int h, int i, int j, int k);
struct O42ea94 { u8 p0[0x146]; u16 id; void* model; u8 p14c[0xca0]; int kind; void* fx; };
static inline void* EffectModel42e(O42ea94* o) { if (o->id == 0x202) return o->model; return 0; }
static inline void AttachEffect42e(O42ea94* o) { int h = FUN_00128c5c("Body_Pelvis"); FUN_0050134c(o->fx, FUN_0010e2e4(EffectModel42e(o), h)); }
static inline void StopEffect42e(O42ea94* o) { if (o->fx) { FUN_005012f4(o->fx); o->fx = 0; } o->kind = 0; }
extern "C" void FUN_0042ea94(O42ea94* o, int kind) {
    o->kind = kind;
    StopEffect42e(o);
    switch (kind) {
    case 0: case 1: case 2: break;
    case 3:
        o->fx = FUN_00500d54(0xd65b811e, 0, 0x500000, DAT_00772420, DAT_00772420, DAT_0077242c, 1, 0, 1, 0, 0, -1);
        AttachEffect42e(o);
        break;
    case 4:
        o->fx = FUN_00500d54(0x4f52d0a4, 0, 0x500000, DAT_00772420, DAT_00772420, DAT_0077242c, 1, 0, 1, 0, 0, -1);
        AttachEffect42e(o);
        break;
    }
}
