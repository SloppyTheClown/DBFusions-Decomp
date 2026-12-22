// Game functions matched by hand (batch c17h, 2026-12-19, armcc 5.04).
#pragma Ospace
typedef unsigned short u16;
struct Obj;
#define AT(T, o, n) (*(T*)((char*)(o) + (n)))
struct G598 {
    char p[0x2c];
    char* q;
};

// --- 0x598920: address of the 0x98-byte entry chosen by the +8 index
// matches only with a pragma: #pragma Ospace
extern "C" char* FUN_00598920(Obj* o) {
    int i = AT(int, o, 8);
    char* const& h = AT(G598*, o, 4)->q;
    return h + AT(u16, h, 0x16) + i * 0x98;
}
