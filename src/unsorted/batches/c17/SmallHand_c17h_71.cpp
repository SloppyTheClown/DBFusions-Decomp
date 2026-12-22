// Game functions matched by hand (batch c17h, 2026-12-19, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
#define AT(T, o, n) (*(T*)((char*)(o) + (n)))
typedef void (*Nop3F)(void*, void*, void*);
extern "C" char* _ZnwjP4Heap(u32, int);
extern "C" char* _ZN10Base5169C0C2EiPKci(void*, int, const char*, int);
extern int DAT_006dca5c[];
extern int DAT_006fecdc[];
extern "C" char* FUN_0043ad40(...);
extern "C" char* FUN_004494d0(...);
extern "C" char* __aeabi_memclr4(...);
extern "C" char* __aeabi_vec_ctor_nocookie_nodtor(...);

// --- 0x449784: constructor: base object with its name constants, then field defaults
extern "C" char* FUN_00449784(char* o, int a) { int const& k6_ = 2;
    const char* k7_ = "FieldMapManager";
    int k8_ = 0;
    o = _ZN10Base5169C0C2EiPKci(o, k6_, k7_, k8_);
    AT(int*, o, 0) = DAT_006dca5c;
    char* p = (char*)__aeabi_vec_ctor_nocookie_nodtor(o + 0xa8, (void*)0x451c8c, 0x24, 32);
    AT(int, p, 0x484) = 0;
    o = p - 0xa8;
    AT(int, o, 0x20) = a;
    AT(u8, o, 0x530) = 0;
    AT(int, o, 0x528) = 0;
    AT(int, o, 0x24) = 0; if (!a) AT(int, o, 0x20) = *DAT_006fecdc; __aeabi_memclr4(o + 0x28, 0x80);
    __aeabi_memclr4(o + 0xa8, 0x480);
    char* q = FUN_0043ad40(_ZnwjP4Heap(0x148, AT(int, o, 0x20)));
    AT(char*, o, 0x528) = q;
    AT(float, q, 0x140) = 100.0f;
    AT(int, o, 0x52c) = 0;
    AT(u8, o, 0x530) = 0;
    AT(void*, o, 0x24) = (void*)FUN_004494d0; return o; }
