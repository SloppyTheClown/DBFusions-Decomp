// Same code as FUN_00390844 (src/unsorted/functions/0039/FUN_00390844.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x3d3fcc: constructor of a small object with a base class: clears the word
// at +4, then sets its vtable (0x6D92B0). Head of a family of 18 that differ
// only in the vtable address.
//
// Retail stores +4 first and the vtable second, as two separate stores. That
// is what a base-class constructor inlined into the derived one leaves: the
// base sets its own vtable, then its member; the derived constructor then
// overwrites the vtable, so the base's vtable store is dead and dropped. Two
// plain stores in source order become one `stm` instead.
typedef unsigned char u8;

// Vtable of this class (data at 0x6D92B0).
extern "C" u8 DAT_006db324[];

struct Obj_003d3fcc {
    const void* vtable; // +0x0
    int value;          // +0x4
};

// The base constructor: its vtable store is overwritten by the caller, so 0
// stands in for the base vtable (the store is eliminated either way).
static inline void ConstructBase_003d3fcc(Obj_003d3fcc* object)
{
    object->vtable = 0;
    object->value = 0;
}

extern "C" void FUN_003d3fcc(Obj_003d3fcc* object)
{
    ConstructBase_003d3fcc(object);
    object->vtable = DAT_006db324;
}
