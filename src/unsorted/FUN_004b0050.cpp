// 0x4B0050: creates the singleton held at +0x8 of the global at 0x6FBF00 if
// it does not exist yet: a 12-byte object whose first word is 0x6DCDE4
// (likely its vtable). Field names are placeholders.
#include "unsorted/LibraryCallees.h"

struct Singleton4B0050 {
    void* vtable;  // +0x0
    int value4;    // +0x4
    int value8;    // +0x8
};

struct Global6FBF00 {
    unsigned char unknown0[0x8];
    Singleton4B0050* instance;  // +0x8
};

extern "C" Global6FBF00 DAT_006fbf00;
extern "C" int DAT_006dcde4;

extern "C" void FUN_004b0050(Heap* heap) {
    if (DAT_006fbf00.instance != 0) return;
    Singleton4B0050* object = (Singleton4B0050*)operator new(sizeof(Singleton4B0050), heap);
    object->value4 = 0;
    object->vtable = &DAT_006dcde4;
    object->value8 = 0;
    DAT_006fbf00.instance = object;
}
