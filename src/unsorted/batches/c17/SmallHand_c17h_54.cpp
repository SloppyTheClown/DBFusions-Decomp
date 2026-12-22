// Game functions matched by hand (batch c17h, 2026-12-19, armcc 5.04).
#pragma Ospace
typedef unsigned int u32;
struct Obj;
extern "C" void* _ZnwjP4Heap(u32 size, void* heap);
extern "C" void FUN_0013a690(void* p, int a, int b, void* heap);
#define AT(T, o, n) (*(T*)((char*)(o) + (n)))

// --- 0x396584: allocates a 0x128-byte object on the owner's heap
// matches only with a pragma: #pragma Ospace
extern "C" void* FUN_00396584(Obj* o, int unused, int a) { void* const& p = _ZnwjP4Heap(0x128, AT(void*, o, 4));
    FUN_0013a690(p, a, 0, AT(void*, o, 4)); return p; }
typedef unsigned short u16;
typedef unsigned char u8;
extern "C" char* __aeabi_vec_ctor_nocookie_nodtor(void* p, void* f, int size, int n);
extern "C" void FUN_0041ec70();

// --- 0x42D1A8: constructor: 7 records and 19 table rows cleared
// matches only with a pragma: #pragma Ospace
extern "C" void* FUN_0042d1a8(char* o) {
    AT(int, o, 0) = 0;
    char* m = __aeabi_vec_ctor_nocookie_nodtor(o + 4, (void*)FUN_0041ec70, 0x228, 7);
    AT(u8, m, 0xf18) = 0;
    AT(int, m, 0xf1c) = 0;
    int i = 0;
    int n = 19;
    m -= 4;
    do {
        AT(u8, m + i, 0xf24) = 0;
        AT(u16, m + i * 0x16, 0xf38) = 0;
        i++;
    }
    while (--n);
    return m;
}
