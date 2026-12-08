// 0x405024: clears the first 0x20 ints of the global array DAT_00773680.
// The unsigned compare + bhs means the store is skipped for indices >= 0x20.

extern "C" int DAT_00773680[];

extern "C" void FUN_00405024(unsigned int param_1) {
    if (param_1 >= 0x20)
        return;
    DAT_00773680[param_1] = 0;
}
