// 0x3C892C: runs 0x37FD18 on the part at +0x10 of each of the 2 items
// (0x6C bytes each) at +0x44E4,
// then tail-calls 0x3F3494 on the object. Head of a family of 2.
typedef unsigned char u8;

struct Item_003c892c {
    u8 pad0[0x10];
    u8 part[0x5c]; // +0x10; item size 0x6C (retail stride i*9*3*4)
};

struct Owner_003c892c {
    u8 pad0[0x44e4];
    Item_003c892c items[2]; // +0x44E4
};

// 0x37FD18: not matched yet.
extern "C" void FUN_0037fd18(void* part);
// 0x3F3494: not matched yet.
extern "C" void FUN_003f3494(void* object);

extern "C" void FUN_003c892c(Owner_003c892c* object)
{
    // The array base is kept in a register (retail `add r5, r0, #0x44E4`).
    Item_003c892c* items = object->items;
    for (unsigned int i = 0; i < 2; i++) {
        FUN_0037fd18(items[i].part);
    }
    FUN_003f3494(object);
}
