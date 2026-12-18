// Same code as FUN_0058b908 (src/unsorted/functions/0058/FUN_0058b908.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x5940A4: forwards the object at +0x24 and a 16-bit id to the function the
// linker placed right after it (0x58B914); the tail `b` became armlink's
// `mov r0,r0`. Head of a family of 7.
typedef unsigned char u8;

struct Part_0058b914;

struct Owner_005940a4 {
    u8 pad0[0x24];
    Part_0058b914* part; // +0x24
};

// 0x58B914: not matched yet.
extern "C" void FUN_0058b914(Part_0058b914* part, unsigned short id);

extern "C" void FUN_005940a4(Owner_005940a4* object, int id)
{
    FUN_0058b914(object->part, (unsigned short)id);
}
