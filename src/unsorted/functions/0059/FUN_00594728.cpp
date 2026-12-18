// Same code as FUN_004b8730 (src/unsorted/functions/004b/FUN_004b8730.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x594728: forwards the object at +0x25E8 to the function the linker placed
// right after it (0x4B873C). Retail ends in `mov r0,r0`: armlink's branchnop
// turned the tail `b` to the next instruction into a NOP. Head of a family of
// 14 forwarders.
typedef unsigned char u8;

struct Part_004b873c;

struct Owner_00594728 {
    u8 pad0[0x25e8];
    Part_004b873c* part; // +0x25E8
};

// 0x4B873C: not matched yet.
extern "C" void FUN_00594734(Part_004b873c* part);

extern "C" void FUN_00594728(Owner_00594728* object)
{
    FUN_00594734(object->part);
}
