// Same code as FUN_003a241c (src/unsorted/functions/003a/FUN_003a241c.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x3C67E0: runs 0x37FD18 on each of the 5 entries (0x6C bytes each) from +0xC.
// Head of a family of 2.
typedef unsigned char u8;

struct Entry_003c67e0 {
    u8 data[0x6c];
};

struct Owner_003c67e0 {
    u8 pad0[0xc];
    Entry_003c67e0 entries[5]; // +0xC
};

// 0x37FD18: not matched yet.
extern "C" void FUN_0037fd18(Entry_003c67e0* entry);

extern "C" void FUN_003c67e0(Owner_003c67e0* object)
{
    for (unsigned int i = 0; i < 5; i++) {
        FUN_0037fd18(&object->entries[i]);
    }
}
