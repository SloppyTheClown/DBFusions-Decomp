#include "unsorted/LibraryCallees.h"

// 0x549534: allocate a 0x25c-byte object from the heap at +0x14, hand it to
// FUN_0054e5d8 with the source object, then copy the source's +0x254/+0x258
// fields across and store the address of DAT_006df5e4 at +0x00.

extern "C" void* FUN_0054e5d8(void* object, void* source);
extern "C" int DAT_006df5e4;

struct SourceObject_549534 {
    unsigned char unknown00[0x14];
    Heap* heap;                          // +0x14
    unsigned char unknown18[0x254 - 0x18];
    unsigned int field254;               // +0x254
    unsigned int field258;               // +0x258
};

struct ResultObject_549534 {
    void* field00;                       // +0x00
    unsigned char unknown04[0x254 - 0x04];
    unsigned int field254;               // +0x254
    unsigned int field258;               // +0x258
};

extern "C" void FUN_00549534(SourceObject_549534* source) {
    void* allocated = operator new(0x25c, source->heap);
    ResultObject_549534* result = (ResultObject_549534*)FUN_0054e5d8(allocated, source);
    result->field00 = (void*)&DAT_006df5e4;
    result->field254 = source->field254;
    result->field258 = source->field258;
}
