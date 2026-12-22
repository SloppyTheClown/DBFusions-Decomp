// Game functions matched by hand (batch c17h, 2026-12-19, armcc 5.04).
#pragma O2
#include <stdarg.h>
#define AT(T, o, n) (*(T*)((char*)(o) + (n)))
extern "C" void _ZdlPv(void* p);
typedef void (*Nop3F)(void*, void*, void*);
static inline void Del(void* p) {
    _ZdlPv(p);
}
extern char *DAT_006fd7e8;
extern int DAT_006d86a4[];
extern int DAT_006d86d8[];
extern int DAT_006d86e8[];
extern int DAT_006d8734[];
extern "C" char* FUN_0036b8dc(...);
extern "C" char* FUN_004ebed0(...);
extern "C" char* FUN_00505b2c(...);
extern "C" char* FUN_005552d0(...);
extern "C" char* __aeabi_vec_dtor(...);

// --- 0x5035AC: destroys a singleton made of two bases
// matches only with a pragma: #pragma O2
extern "C" void FUN_005035ac() {
    int* a;
    int* b;
    char* o = DAT_006fd7e8;
    if (o) {
        FUN_005552d0();
        char* m = FUN_00505b2c(o + 0x4714) - 0x1d7c;
        b = DAT_006d86a4;
        a = DAT_006d8734;
        AT(int*, m, 0x668) = a;
        a = DAT_006d86e8;
        AT(int*, m, 0x290) = a;
        a = DAT_006d86d8;
        AT(int*, m, 0) = b;
        AT(int*, m, 0x354) = a;
        char* p = FUN_0036b8dc(FUN_0036b8dc(m + 0xd0) - 0x290) - 0x27d8;
        __aeabi_vec_dtor(p + 0x2700, FUN_004ebed0, 0x60, 2);
        Del(p);
        DAT_006fd7e8 = 0;
    }
}
