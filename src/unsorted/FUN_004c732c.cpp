// 0x4C732C: true for 1-5 and 7, false for 0, 6 and anything >= 8.
// Not identified yet; it checks a small enum/id range. armcc turns the switch
// into `ldrcc pc, [pc, r0, lsl #2]` with an inline table of absolute
// addresses (R_ARM_ABS32 against its local `__switch$$` label).
extern "C" int FUN_004c732c(int value) {
    switch (value) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 7:
        return 1;
    default:
        return 0;
    }
}
