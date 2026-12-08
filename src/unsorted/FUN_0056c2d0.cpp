// 0x56C2D0: clears the byte flag at +0x19, calls FUN_00301e60 on the
// 0x80-byte block at +0x38 with 0x80 (its size, so likely a clear/reset),
// then clears the byte flag at +0xB8.
struct Object56c2d0 {
    unsigned char unknown_00[0x19];
    unsigned char flag_19;            // +0x19
    unsigned char unknown_1a[0x1E];
    unsigned char block_38[0x80];     // +0x38
    unsigned char flag_b8;            // +0xB8
};

extern "C" void FUN_00301e60(void* block, int size);

extern "C" void FUN_0056c2d0(Object56c2d0* object)
{
    object->flag_19 = 0;
    FUN_00301e60(object->block_38, 0x80);
    object->flag_b8 = 0;
}
