// Same code as FUN_0048d834 (src/unsorted/functions/0048/FUN_0048d834.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x490090: forwards the object at +0x25F0 to the function the linker placed
// right after it (0x48D840). Retail ends in `mov r0,r0`: armlink's branchnop
// turned the tail `b` to the next instruction into a NOP. Head of a family of
// 32 identical forwarders (each with its own callee).
typedef unsigned char u8;

struct Part_0048d840;

struct Owner_00490090 {
    u8 pad0[0x25f0];
    Part_0048d840* part; // +0x25F0
};

// 0x48D840: not matched yet.
extern "C" void FUN_0049009c(Part_0048d840* part, int bit);

extern "C" void FUN_00490090(Owner_00490090* object, int bit)
{
    FUN_0049009c(object->part, bit);
}
