#include "unsorted/LibraryCallees.h"

// 0x4CAAAC: allocates an object via 0x12559C, stores the address of
// DAT_006dd364 at +0x00, clears the byte at +0x50C, zeroes 0x90 bytes at
// +0x510, and returns the object.

extern "C" void* FUN_0012559c();
extern "C" int DAT_006dd364;

struct AllocatedObject_4caaac {
    void* field_00;                 // +0x00
    unsigned char pad_04[0x508];    // +0x04..+0x50B
    unsigned char byte_50c;         // +0x50C
    unsigned char pad_50d[3];       // +0x50D..+0x50F
    unsigned char zeroed_510[0x90]; // +0x510..+0x59F
};

extern "C" void* FUN_004caaac() {
    AllocatedObject_4caaac* obj = (AllocatedObject_4caaac*)FUN_0012559c();
    obj->field_00 = &DAT_006dd364;
    obj->byte_50c = 0;
    FUN_00301e60(obj->zeroed_510, 0x90);
    return obj;
}
