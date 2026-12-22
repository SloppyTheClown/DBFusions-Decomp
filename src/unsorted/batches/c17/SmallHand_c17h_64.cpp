// armcc: 4.1
// Game functions matched by hand (batch c17h, 2026-12-19, armcc 4.1).
typedef unsigned int u32;
#define AT(T, o, n) (*(T*)((char*)(o) + (n)))
extern "C" void* __aeabi_vec_ctor_nocookie_nodtor(void* p, void* f, int size, int n);
extern "C" void __aeabi_memclr4(void* p, u32 n);
extern "C" void* _ZnwjP4Heap(u32 n, void* h);
extern int DAT_006fbf74[];
typedef void (*NopF)(void*, void*, int);
extern "C" void FUN_0049353c();
extern int DAT_006dce6c;
typedef void (*Nop3F)(void*, void*, void*);

// --- 0x4B21B8: creates the global 10-entry table (0xbd8 bytes) on the given heap, once
extern "C" void FUN_004b21b8(void* h_, int a) {
    void* h = h_; if (DAT_006fbf74[0]) return; char* p = (char*)_ZnwjP4Heap(0xbd8, h);
    AT(int*, p, 0) = &DAT_006dce6c;
    p = (char*)__aeabi_vec_ctor_nocookie_nodtor(p + 4, (void*)FUN_0049353c, 0x12c, 10) - 4;
    AT(void*, p, 0xbbc) = h;
    AT(int, p, 0xbc0) = 0;
    AT(int, p, 0xbc4) = 0;
    AT(int, p, 0xbc8) = 0;
    AT(int, p, 0xbcc) = 0;
    AT(int, p, 0xbd0) = 0;
    AT(int, p, 0xbd4) = a;
    __aeabi_memclr4(p + 4, 0xbb8);
    DAT_006fbf74[0] = (int)p; }
