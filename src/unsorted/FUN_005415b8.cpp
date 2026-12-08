// 0x5415B8: zeroes the 0x400-byte buffer at +0x33C (with 0x301E60), then
// passes the object to 0x156350. Field names are placeholders.
#include "unsorted/LibraryCallees.h"

struct Object5415B8 {
    unsigned char unknown0[0x33C];
    unsigned char buffer33C[0x400];  // +0x33C
};

extern "C" void FUN_00156350(Object5415B8* self);

extern "C" void FUN_005415b8(Object5415B8* self) {
    FUN_00301e60(self->buffer33C, sizeof(self->buffer33C));
    FUN_00156350(self);
}
