// Same code as FUN_00588350 (src/unsorted/functions/0058/FUN_00588350.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x588430: forwards the object at +0x3BD4 to the function the linker placed
// right after it (0x58835C); the tail `b` became armlink's `mov r0,r0`.
// Head of a family of 6.
typedef unsigned char u8;

struct Part_0058835c;

struct Owner_00588430 {
    u8 pad0[0x3bd4];
    Part_0058835c* part; // +0x3BD4
};

// 0x58835C: not matched yet.
extern "C" void FUN_0058843c(Part_0058835c* part, int arg);

extern "C" void FUN_00588430(Owner_00588430* object, int arg)
{
    FUN_0058843c(object->part, arg);
}
