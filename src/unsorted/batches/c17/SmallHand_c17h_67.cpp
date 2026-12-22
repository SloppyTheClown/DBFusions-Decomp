// Game functions matched by hand (batch c17h, 2026-12-19, armcc 5.04).
#pragma Ospace
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
#define AT(T, o, n) (*(T*)((char*)(o) + (n)))
extern "C" char* FUN_00419f20(...);
extern "C" char* __aeabi_vec_ctor_nocookie_nodtor(...);

// --- 0x409DEC: constructs six 16-byte entries and clears their fields and counters
// matches only with a pragma: #pragma Ospace
extern "C" char* FUN_00409dec(char* o_) {
    char* o = __aeabi_vec_ctor_nocookie_nodtor(o_, FUN_00419f20, 0x10, 6);
    AT(int, o, 96) = 0;
    AT(int, o, 12) = 0;
    AT(int, o, 0) = 0;
    AT(int, o, 100) = 0;
    AT(int, o, 28) = 0;
    AT(int, o, 16) = 0;
    AT(int, o, 104) = 0;
    AT(int, o, 44) = 0;
    AT(int, o, 32) = 0;
    AT(int, o, 108) = 0;
    AT(int, o, 60) = 0;
    AT(int, o, 48) = 0;
    AT(int, o, 112) = 0;
    AT(int, o, 76) = 0;
    AT(int, o, 64) = 0;
    AT(int, o, 116) = 0;
    AT(int, o, 92) = 0;
    AT(int, o, 80) = 0;
    for (u32 i = 0; i < 0x20; i++) {
        AT(u16, o + i * 2, 0x7c) = 0;
        AT(u8, o + i, 0xbc) = 0;
    }
    AT(int, o, 0x78) = 0;
    AT(u16, o, 0xdc) = 0;
    AT(int, o, 0xe0) = 0;
    AT(int, o, 0xe4) = 0;
    return o;
}
