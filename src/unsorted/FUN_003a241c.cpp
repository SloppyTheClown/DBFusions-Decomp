// 0x3A241C: runs 0x37FD18 on each of the 5 entries (0x6C bytes each) from +0xC.
// Head of a family of 2.
typedef unsigned char u8;

struct Entry_003a241c {
    u8 data[0x6c];
};

struct Owner_003a241c {
    u8 pad0[0xc];
    Entry_003a241c entries[5]; // +0xC
};

// 0x37FD18: not matched yet.
extern "C" void FUN_0037fd18(Entry_003a241c* entry);

extern "C" void FUN_003a241c(Owner_003a241c* object)
{
    for (unsigned int i = 0; i < 5; i++) {
        FUN_0037fd18(&object->entries[i]);
    }
}
