// armcc: 4.1
// Game functions matched by hand (batch c17h, 2026-12-19, armcc 4.1).
#pragma Ospace
typedef unsigned char u8;
extern "C" char* FUN_00571808(void* o, int a, int b, int c);
extern int DAT_006e04a0, DAT_006e04f8;
extern int DAT_0071ffa0[3];
#define AT(T, o, n) (*(T*)((char*)(o) + (n)))

// --- 0x578F20: constructor
// matches only with a pragma: #pragma Ospace
extern "C" void* FUN_00578f20(void* o, int a, u8 b, int c, u8 d) {
    char* r = FUN_00571808(o, a, 0x20000, 1);
    AT(int*, r, 0) = &DAT_006e04a0;
    AT(int, r, 0x30) = DAT_0071ffa0[2];
    AT(int*, r, 0) = &DAT_006e04f8;
    AT(u8, r, 0x34) = b;
    AT(int, r, 0x38) = c;
    AT(u8, r, 0x3c) = d;
    return r;
}
