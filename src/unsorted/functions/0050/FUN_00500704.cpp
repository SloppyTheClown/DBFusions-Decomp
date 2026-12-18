// Same code as FUN_004f8884 (src/unsorted/functions/004f/FUN_004f8884.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x500704: constructor of a subclass: base constructor 0x5021D4 with fixed
// sizes, then the subclass vtable (0x6DE42C). Head of a family of 3.
typedef unsigned char u8;

struct Obj_00500704 {
    const void* vtable; // +0x0
};

// Subclass vtable (data at 0x6DE42C).
extern "C" u8 DAT_006deae0[];
// 0x5021D4: base constructor, not matched yet; returns the object.
extern "C" Obj_00500704* FUN_005021d4(Obj_00500704* object, int a, int b, int size0,
                                       int size1, int size2, int size3);

extern "C" Obj_00500704* FUN_00500704(Obj_00500704* object, int a, int b)
{
    // The four sizes are the base's buffer sizes (2 MB, 0x80, 6 MB, 22 MB);
    // what each buffer holds is not known yet.
    object = FUN_005021d4(object, a, b, 0x200000, 0x80, 0x600000, 0x1600000);
    object->vtable = DAT_006deae0;
    return object;
}
