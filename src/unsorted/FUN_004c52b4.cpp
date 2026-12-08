#include "unsorted/LibraryCallees.h"

struct Object_4c52b4 {
    int field_00;
    unsigned char buffer_04[0x50];
    int field_54;
    unsigned char field_58;
    unsigned char field_59;
    unsigned char field_5a;
    unsigned char field_5b;
    unsigned char field_5c;
    unsigned char pad_5d[3];
    unsigned char buffer_60[0x50];
    int field_b0;
    unsigned char field_b4;
};

extern "C" Object_4c52b4* FUN_004c52b4(Object_4c52b4* obj, int param_2, int param_3) {
    obj->field_00 = param_3;
    obj->field_58 = 3;
    obj->field_54 = 0;
    obj->field_59 = 0;
    obj->field_5a = 0;
    obj->field_5b = 0;
    obj->field_5c = 0;
    obj->field_b0 = 0;
    obj->field_b4 = 0;
    FUN_00301e60(obj->buffer_04, 0x50);
    FUN_00301e60(obj->buffer_60, 0x50);
    return obj;
}
