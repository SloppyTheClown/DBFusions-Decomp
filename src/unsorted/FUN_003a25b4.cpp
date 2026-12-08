// 0x3A25B4: constructor. Sets the vtable, then builds an array of five
// 0x6C-byte members at +0xC with FUN_00100378 (array-construct helper:
// array, element constructor, element size, count). Names are placeholders.

extern "C" int DAT_006d9a58;  // the class vtable
extern "C" void FUN_0037ffc0();  // element constructor
extern "C" void FUN_00100378(void* array, void (*construct)(), int elementSize, int count);

struct Obj_3a25b4 {
    const int* vtable;
    int unknown04[2];
    unsigned char items[5][0x6c];  // +0x0C: 5 x 0x6C (count and size from the call)
};

extern "C" Obj_3a25b4* FUN_003a25b4(Obj_3a25b4* self) {
    self->vtable = &DAT_006d9a58;
    FUN_00100378(self->items, FUN_0037ffc0, 0x6c, 5);
    return self;
}
