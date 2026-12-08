// 0x578738: constructor of a class with two vtable pointers (a second base at
// +4): primary vtable 0x6E0460, secondary vtable 32 bytes into the same
// table group; clears the byte at +8. Head of a family of 2.
typedef unsigned char u8;

// Vtable group of this class (data at 0x6E0460); the secondary table starts
// 0x20 bytes in. Declared as one object so the compiler forms the second
// address as base+0x20 (retail `add r2, r1, #0x20`), not as its own symbol.
struct VtableGroup_00578738 {
    u8 primary[0x20];
    u8 secondary[0x20];
};
extern "C" VtableGroup_00578738 DAT_006e0460;

struct Obj_00578738 {
    const void* vtable;  // +0x0
    const void* vtable2; // +0x4, second base
    u8 flag;             // +0x8
};

extern "C" void FUN_00578738(Obj_00578738* object)
{
    const u8* vtables = DAT_006e0460.primary;
    object->flag = 0;
    object->vtable = vtables;
    object->vtable2 = vtables + 0x20; // secondary table, see above
}
