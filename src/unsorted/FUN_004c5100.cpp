// 0x4C5100: resets an object - count at +0x54, the 0x50-byte block before it
// (zeroed with 0x301E60) and a flag byte at +0xB4. Field names are placeholders.
#include "unsorted/LibraryCallees.h"

struct Object4C5100 {
    unsigned char unknown0[0x4];
    unsigned char block4[0x50];  // +0x4, cleared as one block
    int count54;                 // +0x54
    unsigned char unknown58[0x5C];
    unsigned char flagB4;        // +0xB4
};

extern "C" void FUN_004c5100(Object4C5100* self) {
    self->count54 = 0;
    FUN_00301e60(self->block4, sizeof(self->block4));
    self->flagB4 = 0;
}
