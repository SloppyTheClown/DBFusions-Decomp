// Same code as FUN_005cac30 (src/unsorted/batches/c15/SmallHand_c15k_mut1_41.cpp): its source with the
// placeholder names of this copy's callees and data.
// armcc: 4.1
// c15k matches found from mutation-search hints, armcc 4.1
// --- 0x5CAD7C: destructor body: destroy every item, free the array, then run the base destructor
extern "C" int DAT_006d585c;          // this class's vtable
extern "C" int DAT_00707758;          // registry the object leaves
extern "C" unsigned DAT_00707650;     // item count
extern "C" void FUN_002e5bc0(void* registry, void* object);
extern "C" void FUN_00161bf4(void* memory);
extern "C" void* FUN_002e5c9c(void* self);
struct Item5cac30 {
    virtual void Destroy();
    int x4[4];
};
struct Obj5cac30 {
    void* vtable;
    int x4;
    Item5cac30* items; // +0x08
};
extern "C" void* FUN_005cad7c(Obj5cac30* self)
{
    self->vtable = &DAT_006d585c;
    FUN_002e5bc0(&DAT_00707758, self);
    if (self->items != 0) {
        for (unsigned i = 0; i < DAT_00707650; i++) self->items[i].Destroy();
        Item5cac30* items = self->items;
        FUN_00161bf4(items);
        self->items = 0;
    }
    return FUN_002e5c9c(self);
}
