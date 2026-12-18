// Same code as FUN_00463868 (src/unsorted/functions/0046/FUN_00463868.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x463990: zeroes the first 0x18 bytes of a struct: ints at 0x00/0x04/0x08,
// bytes at 0x10-0x13 (written in this order), and an int at 0x14.
struct ZeroedBlock_463990 {
    int f0;
    int f1;
    int f2;
    char pad[4];
    unsigned char b10;
    unsigned char b11;
    unsigned char b12;
    unsigned char b13;
    int f14;
};

extern "C" void FUN_00463990(ZeroedBlock_463990* block) {
    block->f0 = 0;
    block->f1 = 0;
    block->f2 = 0;
    block->b11 = 0;
    block->b10 = 0;
    block->b12 = 0;
    block->b13 = 0;
    block->f14 = 0;
}
