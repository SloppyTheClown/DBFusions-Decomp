// Game functions matched by hand (batch c17j, 2026-12-19, armcc 5.04).
#pragma O2
extern "C" void FUN_004fce34(int, int);
#define DAT_006fd868 (*(int *)(0x006fd868))

// --- 0x47A5CC: starts step param_2 (0-4): picks its key and argument and hands them to the shared manager
// matches only with a pragma: #pragma O2
extern "C" int FUN_0047a5cc(int o,int param_2)
{
    if (*(int *)(o + 0x18) != param_2) return 0;
    int key = 0; int arg = 0;
    switch (param_2) {
    case 0: key = -0x691fa81a; break;
    case 1: key = 0x17a98b7c; break;
    case 2: key = 0x60aebbea; arg = 0x14; break;
    case 3: key = 0x57e7ccce; break;
    case 4: key = 0x20e0fc58; arg = 0x14; break;
    }
    *(int *)(o + 0x18) = *(int *)(o + 0x18) + 1;
    if (key != 0 && *(unsigned char *)(o + 0xc) == 0) {
        FUN_004fce34(*(int *)(DAT_006fd868 + 0x448),arg);
        *(int *)(o + 8) = key;
        *(char *)(o + 0xc) = 1;
    }
    return 1;
}
