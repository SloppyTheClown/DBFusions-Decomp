// Game functions that allocate with operator new(size, Heap*) (0x12ADF0).
// Field names are placeholders.
#include "unsorted/LibraryCallees.h"

struct HeapOwner {
    unsigned char unknown0[0x14];
    Heap* heap;  // +0x14
};

extern "C" void* FUN_0053f898(void* object, HeapOwner* owner);

// 0x53C988: allocates an object from the owner's heap and constructs it
// with 0x53F898 (a non-inline constructor taking the owner).
extern "C" void* FUN_0053c988(HeapOwner* self) {
    // 0x4E4: the object's size (retail pool word; 0x54B4E4 allocates the same).
    return FUN_0053f898(operator new(0x4E4, self->heap), self);
}

struct System6FBD2C {
    unsigned char unknown0[0xA14];
    Heap* heap;  // +0xa14
};
extern "C" System6FBD2C* DAT_006fbd2c;

// The object 0x55ED38 initializes; only its size (0xE0, the retail
// allocation and clear size) is known.
struct Object55ED38 {
    unsigned char unknown0[0xE0];
};
extern "C" void FUN_0055ed38(Object55ED38* object);

struct SlotTable {
    unsigned char unknown0[0x54];
    Object55ED38* slots[1];  // +0x54, count unknown
};

// 0x4909D8: creates the object in slot `index` on first use.
extern "C" Object55ED38* FUN_004909d8(SlotTable* self, int index) {
    if (self->slots[index] == 0) {
        Object55ED38* object = NewZeroed<Object55ED38>(DAT_006fbd2c->heap);
        self->slots[index] = object;
        FUN_0055ed38(object);
    }
    return self->slots[index];
}

struct Flags6FD868 {
    unsigned char unknown0[0x538];
    unsigned char flags538;  // +0x538, bit 0 set by 0x38FD8C
};
extern "C" Flags6FD868* DAT_006fd868;

// 0x3711A0: non-inline constructor of a 0x2A18-byte object; returns it.
extern "C" void* FUN_003711a0(void* object, Heap* heap, unsigned int nameHash, int zero, int one);

struct Owner38FD8C {
    unsigned char unknown0[0x20];
    Heap* heap;  // +0x20
    unsigned char unknown24[0x1D4 - 0x24];
    void* object1D4;  // +0x1d4
};

// 0x38FD8C: creates the object at +0x1d4 and sets bit 0 of the global's
// +0x538 flags. 0x2A18 is the retail allocation size; 0xAB2C8F4E is the retail
// pool word passed to the constructor (a name hash, name unknown).
extern "C" void FUN_0038fd8c(Owner38FD8C* self) {
    self->object1D4 = FUN_003711a0(operator new(0x2A18, self->heap), self->heap, 0xAB2C8F4E, 0, 1);
    Flags6FD868* flags = DAT_006fd868;
    flags->flags538 |= 1;
}

extern "C" char DAT_006dcf6c;  // the class's vtable

// Singleton created by 0x4BA024; 0xA8 bytes (retail allocation size).
struct Singleton4BA024 {
    void* vtable;                 // +0x0
    unsigned char block4[0x90];   // +0x4, cleared by the constructor
    Heap* heap;                   // +0x94
    int value98;                  // +0x98
    int value9C;                  // +0x9c
    int valueA0;                  // +0xa0
    int valueA4;                  // +0xa4

    Singleton4BA024(Heap* heap_)
        : vtable(&DAT_006dcf6c), heap(heap_), value98(0), value9C(0), valueA0(0), valueA4(0) {
        FUN_00301e60(block4, sizeof(block4));
    }
};
extern "C" Singleton4BA024* DAT_006fbf80;

// 0x4BA024: creates the singleton once.
extern "C" void FUN_004ba024(Heap* heap) {
    if (DAT_006fbf80 == 0) {
        DAT_006fbf80 = new (heap) Singleton4BA024(heap);
    }
}
