// Same code as FUN_003e4d3c (src/unsorted/functions/003e/FUN_003e4d3c.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x57ECC4: true when the pointer at +4 is set.
struct HasPointerAt4 {
    int unknown_00;
    void* pointer; // +0x4
};
extern "C" bool FUN_0057ecc4(HasPointerAt4* object) { return object->pointer != 0; }
