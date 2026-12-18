// 0x58F0D0: forwards the object at +0x13A0 to the function the linker placed
// right after it (0x58F0DC); the tail `b` became armlink's `mov r0,r0`.
// Head of a family of 2.
typedef unsigned char u8;

struct Part_0058f0dc;

struct Owner_0058f0d0 {
    u8 pad0[0x13a0];
    Part_0058f0dc* part; // +0x13A0
};

// 0x58F0DC: not matched yet.
extern "C" void FUN_0058f0dc(Part_0058f0dc* part, int key);

extern "C" void FUN_0058f0d0(Owner_0058f0d0* object, int key)
{
    FUN_0058f0dc(object->part, key);
}
