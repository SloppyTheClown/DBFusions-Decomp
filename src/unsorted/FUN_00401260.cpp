// Matches on armcc 5.04 only, not on 4.1 b1454.
// 0x401260: splits a kind 0..8 into two byte codes, each written only when its
// pointer is given. The first parameter is not used (probably a "this" pointer).
// Kinds 0-3 and 5-8 give the same first code; kind 4 is the odd one out. What the
// codes mean is not known.
extern "C" void FUN_00401260(void* unused, int kind, unsigned char* outFirst, unsigned char* outSecond) {
    if (outFirst != 0) {
        switch (kind) {
        case 0:
        case 5:
            *outFirst = 1;
            break;
        case 1:
        case 6:
            *outFirst = 0;
            break;
        case 2:
        case 7:
            *outFirst = 3;
            break;
        case 3:
        case 8:
            *outFirst = 2;
            break;
        case 4:
            *outFirst = 4;
            break;
        }
    }
    if (outSecond != 0) {
        switch (kind) {
        case 0:
        case 1:
        case 2:
        case 3:
            *outSecond = 0;
            break;
        case 4:
            *outSecond = 2;
            break;
        case 5:
        case 6:
        case 7:
        case 8:
            *outSecond = 1;
            break;
        }
    }
}
