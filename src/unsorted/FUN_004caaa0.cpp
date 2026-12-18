#include "unsorted/LibraryCallees.h"

// 0x4CAAA0: allocates an object via 0x12559C, stores the address of
// DAT_006dd364 at +0x00, clears the byte at +0x50C, zeroes 0x90 bytes at
// +0x510, and returns the object.

extern "C" void* FUN_0012559c(void* object, int arg1, int arg2, int arg3);
extern "C" int DAT_006dd364;

struct AllocatedObject_4caaa0 {
    void* field_00;                 // +0x00
    unsigned char pad_04[0x508];    // +0x04..+0x50B
    unsigned char byte_50c;         // +0x50C
    unsigned char pad_50d[3];       // +0x50D..+0x50F
    unsigned char zeroed_510[0x90]; // +0x510..+0x59F
};

extern "C" void* FUN_004caaa0(void* object) {
    AllocatedObject_4caaa0* obj = (AllocatedObject_4caaa0*)FUN_0012559c(object, 0, -1, 0);
    obj->field_00 = &DAT_006dd364;
    obj->byte_50c = 0;
    FUN_00301e60(obj->zeroed_510, 0x90);
    return obj;
}
