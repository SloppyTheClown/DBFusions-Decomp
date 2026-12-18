#include "unsorted/LibraryCallees.h"

struct Object_458d34 {
    unsigned char unknown_00[0x1364];
    unsigned char buffer_1364[0x2c0];
    int field_1624;
    int field_1628;
};

extern "C" void FUN_00458d34(Object_458d34* obj) {
    if (obj->field_1628 == 0) {
        obj->field_1624 = 0;
        FUN_00301e60(&obj->buffer_1364[0], 0x2c0);
        obj->field_1628 = 1;
    }
}
