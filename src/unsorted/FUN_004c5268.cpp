#include "unsorted/LibraryCallees.h"

struct Object_004c5268 {
    char unknown_00[4];
    unsigned char buffer_04[0x50];
    int field_54;
    unsigned char field_58;
    unsigned char field_59;
    unsigned char field_5a;
    unsigned char field_5b;
    unsigned char field_5c;
    char unknown_5d[3];
    unsigned char buffer_60[0x50];
    int field_b0;
    unsigned char field_b4;
};

extern "C" void FUN_004c5268(Object_004c5268* self) {
    self->field_58 = 3;
    self->field_54 = 0;
    self->field_59 = 0;
    self->field_5a = 0;
    self->field_5c = 0;
    self->field_b0 = 0;
    FUN_00301e60(&self->buffer_04, 0x50);
    FUN_00301e60(&self->buffer_60, 0x50);
    self->field_b4 = 0;
}
