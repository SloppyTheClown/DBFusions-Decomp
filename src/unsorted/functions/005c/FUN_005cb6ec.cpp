// Same code as FUN_005cb4f8 (src/unsorted/batches/c15/SmallHand_c15i.cpp): its source with the
// placeholder names of this copy's callees and data.
// Small game functions matched by hand (hand batch c15i, Opus, 2026-12-12).
// Names and layouts are placeholders; offsets and constants come from the
// retail code.

// NEX-side object destructors (0x5CB6EC family): store the class vtable,
// unregister the object from the registry DAT_00707758 (FUN_002e5bc0),
// release the buffer at +8, then tail-call the base destructor FUN_002e5c9c.
extern "C" int DAT_00707758;   // object registry the destructor removes itself from
extern "C" int DAT_006d5a9c;   // vtable of the 0x5CB6EC class
extern "C" int DAT_006d5a30;   // vtable of the 0x5CB5A8 class
extern "C" void FUN_002e5bc0(void* registry, void* object);   // registry remove
extern "C" void FUN_00161bf4(void* buffer);                   // plain free
extern "C" void FUN_00301fac(void* block);                    // default array free
extern "C" void* FUN_002e5c9c(void* object);                  // base destructor

// --- 0x5CB6EC: buffer at +8 is a plain heap block.
struct Obj5cb4f8 { void* vtable; int unk4; void* buffer; };
extern "C" void* FUN_005cb6ec(Obj5cb4f8* self) {
    self->vtable = &DAT_006d5a9c;
    FUN_002e5bc0(&DAT_00707758, self);
    if (self->buffer != 0) { FUN_00161bf4(self->buffer); self->buffer = 0; }
    return FUN_002e5c9c(self);
}
