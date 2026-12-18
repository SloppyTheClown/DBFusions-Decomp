// 0x57DD74: two-counter wrap/overflow check on a pair of ushorts.
// First counter at +0x2: incremented; if it exceeds 99, the second
// counter at +0x0 is incremented, the first is cleared, and if the
// second exceeds 899 it is cleared too.

extern "C" void FUN_0057dd74(unsigned short* param_1) {
    unsigned short uVar1 = param_1[1];
    param_1[1] = uVar1 + 1;
    if (99 < (unsigned short)(uVar1 + 1)) {
        uVar1 = *param_1;
        param_1[1] = 0;
        *param_1 = uVar1 + 1;
        if (899 < (unsigned short)(uVar1 + 1)) {
            *param_1 = 0;
        }
    }
}
