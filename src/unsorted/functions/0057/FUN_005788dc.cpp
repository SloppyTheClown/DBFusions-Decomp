// Same code as FUN_00578738 (src/unsorted/functions/0057/FUN_00578738.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x5788dc: constructor of a class with two vtable pointers (a second base at
// +4): primary vtable 0x6E0460, secondary vtable 32 bytes into the same
// table group; clears the byte at +8. Head of a family of 2.
typedef unsigned char u8;

// Vtable group of this class (data at 0x6E0460); the secondary table starts
// 0x20 bytes in. Declared as one object so the compiler forms the second
// address as base+0x20 (retail `add r2, r1, #0x20`), not as its own symbol.
struct VtableGroup_005788dc {
    u8 primary[0x20];
    u8 secondary[0x20];
};
extern "C" VtableGroup_005788dc DAT_006e04b8;

struct Obj_005788dc {
    const void* vtable;  // +0x0
    const void* vtable2; // +0x4, second base
    u8 flag;             // +0x8
};

extern "C" void FUN_005788dc(Obj_005788dc* object)
{
    const u8* vtables = DAT_006e04b8.primary;
    object->flag = 0;
    object->vtable = vtables;
    object->vtable2 = vtables + 0x20; // secondary table, see above
}
