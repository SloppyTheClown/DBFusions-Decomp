// Game functions matched by hand (batch c17h, 2026-12-19, armcc 5.04).
#pragma O2
#define AT(T, o, n) (*(T*)((char*)(o) + (n)))
extern "C" void _ZdlPv(void* p);
extern "C" char* _ZN13Derived3F4B94D2Ev(void* o);
extern "C" char* __aeabi_vec_dtor(void* p, void* f, int size, int n);
extern "C" void FUN_0036bfe4();
extern int DAT_006d8734, DAT_006d86e8, DAT_006d86d8, DAT_006da790, DAT_006d95ec, DAT_006d8674;

// --- 0x39C3C4: deleting destructor: destroys the 32 entries at 0x16c, then the base
// matches only with a pragma: #pragma O2
extern "C" void FUN_0039c3c4(char* o) { int* v0 = &DAT_006d95ec;
    AT(int*, o, 0x7f4) = &DAT_006da790;
    AT(int*, o, 0x6e0) = &DAT_006d8734;
    AT(int*, o, 0x308) = &DAT_006d86e8;
    AT(int*, o, 0x3cc) = &DAT_006d86d8;
    AT(int*, o, 0) = v0;
    char* m = o + 0x148;
    AT(int*, m, 0) = &DAT_006d8674;
    __aeabi_vec_dtor(m + 0x24, (void*)FUN_0036bfe4, 0xc, 0x20);
    _ZdlPv(_ZN13Derived3F4B94D2Ev(o)); }
typedef unsigned int u32;
typedef unsigned char u8;
extern "C" void* _ZnwjP4Heap(u32 n, void* h);
typedef void (*NopF)(void*, void*, int);
extern int DAT_006dc210;
typedef void (*Nop3F)(void*, void*, void*);

// --- 0x3E94A0: constructor: allocates four empty lists from the given heap
// matches only with a pragma: #pragma O2
extern "C" char* FUN_003e94a0(char* o, void* h) {
    AT(int*, o, 0) = &DAT_006dc210;
    AT(void*, o, 4) = h;
    AT(int, o, 8) = 0;
    AT(int, o, 0xc) = 0;
    AT(int, o, 0x10) = 0;
    AT(int, o, 0x14) = 0;
    AT(u8, o, 0x30) = 0;
    AT(int, o, 0x34) = 0;
    AT(int, o, 0x38) = 0;
    for (u32 i = 0; i < 4; i++) {
        int* p = (int*)_ZnwjP4Heap(0xc, h);
        p[0] = (int)h;
        p[1] = 0;
        p[2] = 0;
        AT(int*, o + i * 4, 0x18) = p;
    }
    AT(float, o, 0x28) = 0.0f;
    AT(float, o, 0x2c) = 0.0f;
    return o;
}
