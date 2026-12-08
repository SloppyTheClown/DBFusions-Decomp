struct Record_5078dc { char unknown_00[1]; unsigned char value; };

extern "C" Record_5078dc DAT_005e295c[];

extern "C" unsigned char FUN_005078dc(int index) {
    return DAT_005e295c[index].value;
}
