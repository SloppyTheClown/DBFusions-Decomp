// Same code as FUN_0058f0d0 (src/unsorted/functions/0058/FUN_0058f0d0.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x593E4C: forwards the object at +0x13A0 to the function the linker placed
// right after it (0x58F0DC); the tail `b` became armlink's `mov r0,r0`.
// Head of a family of 2.
typedef unsigned char u8;

struct Part_0058f0dc;

struct Owner_00593e4c {
    u8 pad0[0x13a0];
    Part_0058f0dc* part; // +0x13A0
};

// 0x58F0DC: not matched yet.
extern "C" void FUN_0058fd60(Part_0058f0dc* part, int arg1);

extern "C" void FUN_00593e4c(Owner_00593e4c* object, int arg1)
{
    FUN_0058fd60(object->part, arg1);
}
