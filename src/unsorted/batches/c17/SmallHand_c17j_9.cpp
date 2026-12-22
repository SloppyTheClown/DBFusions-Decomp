// armcc: 4.1
// Game functions matched by hand (batch c17j, 2026-12-19, armcc 4.1).

// --- 0x59983C: clears the second word, whatever the argument
extern "C" void FUN_0059983c(int* p, int a) {
    if (a) p[1] = 0;
    else p[1] = 0;
}

// --- 0x594B78: is the current slot's kind one of 0x12-0x1B, 0x24, 0x25
extern "C" int FUN_00594b78(int param_1)
{
    int iVar1; int k;
    iVar1 = *(int *)(param_1 + *(int *)(param_1 + 0x508) * 0x18 + 0x430);
    if (iVar1 != 0 && (k = *(int *)(iVar1 + 0x10), 1)) {
        switch (k) {
        case 0x12:
        case 0x13:
        case 0x14:
        case 0x15:
        case 0x16:
        case 0x17:
        case 0x18:
        case 0x19:
        case 0x1a:
        case 0x1b:
        case 0x24:
        case 0x25:
            return 1;
        }
    }
    return 0;
}
