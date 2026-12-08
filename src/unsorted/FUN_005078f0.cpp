extern "C" struct Record_5078f0 {
    unsigned char value;
    char unknown_01[1];
} DAT_005e295c[];

extern "C" unsigned char FUN_005078f0(int index) {
    return DAT_005e295c[index].value;
}
