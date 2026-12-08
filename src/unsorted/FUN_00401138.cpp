// 0x401138: maps the even inputs 0..10 to 0..6 (1 and 2 also map to themselves);
// odd inputs from 3 up and anything else give -1. What the values are is not known.
extern "C" int FUN_00401138(int value) {
    switch (value) {
    case 0: return 0;
    case 1: return 1;
    case 2: return 2;
    case 4: return 3;
    case 6: return 4;
    case 8: return 5;
    case 10: return 6;
    default: return -1;
    }
}
