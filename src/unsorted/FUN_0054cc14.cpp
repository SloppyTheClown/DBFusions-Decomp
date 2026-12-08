#include "unsorted/LibraryCallees.h"

struct Source_54cc14 {
    char unknown_00[0x14];
    Heap* heap;             // +0x14
    char unknown_18[0x208];
    int field_220;          // +0x220
    int field_224;          // +0x224
};

// 0x228-byte object built by FUN_00545b18, then given the vtable at DAT_006df888.
struct Object_54cc14 {
    void* vtable;           // +0x00
    char unknown_04[0x214];
    int field_218;          // +0x218
    int field_21c;          // +0x21c
    int field_220;          // +0x220
    int field_224;          // +0x224
};

extern "C" Object_54cc14* FUN_00545b18(void* memory, Source_54cc14* source);
extern "C" int DAT_006df888;

extern "C" void FUN_0054cc14(Source_54cc14* source, int, int, int) {
    void* memory = operator new(0x228, source->heap);
    Object_54cc14* obj = FUN_00545b18(memory, source);
    obj->field_218 = 0;
    obj->vtable = &DAT_006df888;
    obj->field_21c = 0;
    obj->field_220 = source->field_220;
    obj->field_224 = source->field_224;
}
