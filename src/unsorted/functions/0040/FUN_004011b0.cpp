// 0x4011B0: a fixed 13-entry remap (a permutation of 2..14); anything else gives 0.
// What the values are is not known.
extern "C" int FUN_004011b0(int value) {
    int result = 0;
    switch (value) {
    case 0: result = 2; break;
    case 1: result = 8; break;
    case 2: result = 3; break;
    case 3: result = 13; break;
    case 4: result = 7; break;
    case 5: result = 12; break;
    case 6: result = 4; break;
    case 7: result = 9; break;
    case 8: result = 5; break;
    case 9: result = 10; break;
    case 10: result = 6; break;
    case 11: result = 11; break;
    case 12: result = 14; break;
    }
    return result;
}
