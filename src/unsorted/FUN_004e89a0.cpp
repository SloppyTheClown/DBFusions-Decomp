// 0x4E89A0: dispatcher. Calls FUN_004e4688 with (self + 0x164, self), then
// checks bit 0x10 of a byte at +0x68 of the object at +0x138; if clear, returns.
// Otherwise calls FUN_004e4988(self) and tail-calls the function pointer at
// +0x4c of the object at +0x00 with self as the argument.

struct Outer_4e89a0;

struct VTable_4e89a0 {
    char pad[0x4c];
    void (*fn)(Outer_4e89a0*);
};

struct Inner_4e89a0 {
    char pad[0x68];
    unsigned char flags;
};

struct Outer_4e89a0 {
    VTable_4e89a0* vtable;          // +0x00
    char pad[0x138 - 4];
    Inner_4e89a0* inner;            // +0x138
    char unknown_013c[0x164 - 0x13c];
    char field_0164;
};

extern "C" void FUN_004e4688(void* a, void* b);
extern "C" void FUN_004e4988(void* a);

extern "C" void FUN_004e89a0(Outer_4e89a0* self) {
    FUN_004e4688(&self->field_0164, self);
    if ((self->inner->flags & 0x10) == 0) return;
    FUN_004e4988(self);
    self->vtable->fn(self);
}
