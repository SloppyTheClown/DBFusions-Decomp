// Game functions matched by hand (batch c17h, 2026-12-19, armcc 5.04).
#pragma O2
typedef unsigned char u8;
#define AT(T, o, n) (*(T*)((char*)(o) + (n)))
extern "C" void FUN_005383c8(void* o);
extern "C" void FUN_004b9ab0(void* o);
extern char *DAT_006fbeec;

// --- 0x4B9E08: resets the motion fields, or calls the special-mode version
// matches only with a pragma: #pragma O2
extern "C" void FUN_004b9e08(char* o) {
    int k = AT(u8, DAT_006fbeec, 0x13dc);
    if (k == 0x10 || k == 0xd) {
        __nop();
        FUN_004b9ab0(o);
    }
    else {
        AT(int, o, 0x538) = 0;
        AT(int, o, 0x53c) = 0;
        AT(int, o, 0x540) = 0;
        AT(int, o, 0x544) = 0;
        float* v = &AT(float, o, 0x514);
        *(int*)v = 0;
        AT(int, o, 0x520) = 0;
        AT(int, o, 0x51c) = 0;
        v[0] = 0.0f;
        v[1] = 0.0f;
        FUN_005383c8(o);
    }
}
