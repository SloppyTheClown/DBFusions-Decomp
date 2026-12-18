#include "unsorted/LibraryCallees.h"

// 0x4C52B0: constructor (vtable 0x6DD304): sets the fields, clears both buffers.
struct Object_4c52b0 {
    virtual void v();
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
    Object_4c52b0();
};
Object_4c52b0::Object_4c52b0() : field_54(0), field_58(3), field_59(0), field_5a(0), field_5b(0), field_5c(0), field_b0(0), field_b4(0) {
    FUN_00301e60(buffer_04, 0x50);
    FUN_00301e60(buffer_60, 0x50);
}
