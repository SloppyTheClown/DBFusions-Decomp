// 0x559260: zeroes two bytes at offsets 3 and 4 of the global object at
// DAT_006fe838 (the literal pool word).

extern "C" unsigned char DAT_006fe838[8];

extern "C" void FUN_00559260() {
    DAT_006fe838[3] = 0;
    DAT_006fe838[4] = 0;
}
