// 0x45E5C8: unsigned index range-check, then table lookup in DAT_005e1da0.
// param_2 is the index; the thresholds select which constant to subtract
// before indexing. param_1 is unused.

extern "C" int DAT_005e1da0[];

extern "C" int FUN_0045e5c8(int param_1, unsigned int param_2) {
    if (param_2 >= 0xe6u) {
        param_2 -= 0xbau;
    } else {
        if (param_2 >= 0xdcu) {
            param_2 -= 0xb9u;
        } else {
            if (param_2 >= 0xd2u) {
                param_2 -= 0xb8u;
            } else {
                if (param_2 >= 0xc8u) {
                    param_2 -= 0xb7u;
                }
            }
        }
    }
    return DAT_005e1da0[param_2];
}
