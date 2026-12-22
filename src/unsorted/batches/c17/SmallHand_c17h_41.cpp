// armcc: 4.1
// Game functions matched by hand (batch c17h, 2026-12-19, armcc 4.1).
#pragma Ospace
extern "C" void FUN_0055d5d4(int v, int on, int kind);

// --- 0x55D5B8: 0x55D5D4 with kind 4
// matches only with a pragma: #pragma Ospace
extern "C" void FUN_0055d5b8(int* o, int v) {
    FUN_0055d5d4(v, *o != 0, 4);
}

// --- 0x56A1A8: 0x55D5D4 with kind 4
// matches only with a pragma: #pragma Ospace
extern "C" void FUN_0056a1a8(int* o, int v) {
    FUN_0055d5d4(v, *o != 0, 4);
}
typedef unsigned char u8;
typedef unsigned int u32;
struct E44a8 {
    u8 flags;
    char q[0x30c - 1];
};
struct O44a8 {
    char p[0x3e8];
    u32 count;
};

// --- 0x5944A8: 
// matches only with a pragma: #pragma Ospace
extern "C" bool FUN_005944a8(O44a8* o) {
    if (!o->count) return false;
    { u32 i = 0; if (i < o->count) do { {
                if (((void**)((char*)o + 0x42c0))[i] && !(((E44a8*)((char*)o + 0x5e0))[i].flags & 8)) return false;
            } i++; } while (i < o->count); }
    return true;
}
