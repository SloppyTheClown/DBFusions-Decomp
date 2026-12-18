// 0x503DD8: zeroes three ints at +0x2228/+0x222C/+0x2230, memsets 0x458 bytes
// at +0x2234, then zeroes four ints at +0x2074..+0x2080.
#include "unsorted/LibraryCallees.h"

struct Obj_503dd8 {
    char unknown_00[0x2074];
    int field_2074;
    int field_2078;
    int field_207c;
    int field_2080;
    char unknown_2084[0x1A4];
    int field_2228;
    int field_222c;
    int field_2230;
    char data_2234[0x458];
};

extern "C" void FUN_00503dd8(Obj_503dd8* obj) {
    obj->field_2228 = 0;
    obj->field_222c = 0;
    obj->field_2230 = 0;
    FUN_00301e60(&obj->data_2234, 0x458);
    obj->field_2074 = 0;
    obj->field_2078 = 0;
    obj->field_207c = 0;
    obj->field_2080 = 0;
}
