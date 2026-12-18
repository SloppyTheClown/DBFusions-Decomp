// Same code as FUN_0048d834 (src/unsorted/functions/0048/FUN_0048d834.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x49000C: forwards the object at +0x25F0 to the function the linker placed
// right after it (0x48D840). Retail ends in `mov r0,r0`: armlink's branchnop
// turned the tail `b` to the next instruction into a NOP. Head of a family of
// 32 identical forwarders (each with its own callee).
typedef unsigned char u8;

struct Part_0048d840;

struct Owner_0049000c {
    u8 pad0[0x25f0];
    Part_0048d840* part; // +0x25F0
};

// 0x48D840: not matched yet.
extern "C" void FUN_00490018(Part_0048d840* part, int value, int third);

extern "C" void FUN_0049000c(Owner_0049000c* object, int value, int third)
{
    FUN_00490018(object->part, value, third);
}
