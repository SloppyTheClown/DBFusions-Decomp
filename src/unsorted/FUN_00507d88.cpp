#include "unsorted/LibraryCallees.h"

// 0x507D88: zeroes the 0x1500-byte region at +0x18, hands the sub-object at
// +0x1528 to FUN_00177ff8, then clears the flag at +0x154c, sets the flag at
// +0x1524, clears the int at +0x1550, and returns 1.

struct BigObject_507d88 {
    unsigned char unknown_00[0x18];
    unsigned char zeroed[0x1500];
    unsigned char unknown_1518[0x0c];
    unsigned char flag_1524;
    unsigned char unknown_1525[0x03];
    unsigned char unknown_1528[0x24];
    unsigned char flag_154c;
    unsigned char unknown_154d[0x03];
    int value_1550;
};

extern "C" void FUN_00177ff8(void* ptr, int param_2, int param_3);

extern "C" int FUN_00507d88(BigObject_507d88* obj, int param_2) {
    FUN_00301e60(obj->zeroed, 0x1500);
    FUN_00177ff8(obj->unknown_1528, param_2, 0x21);
    obj->flag_154c = 0;
    obj->flag_1524 = 1;
    obj->value_1550 = 0;
    return 1;
}
