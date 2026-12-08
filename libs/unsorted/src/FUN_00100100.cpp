// armcc: 4.1
// 0x100100 (Thumb): allocates a 0x88-byte object and clears its first byte.
// 0x2FEA10 is an ARM allocator that forwards the size to the heap kept at
// 0x6FECDC (maybe the game's operator new, not proven), so it keeps its
// placeholder name. The Thumb -> ARM call links as `blx`.
#pragma thumb

extern "C" void* FUN_002fea10(unsigned size);

struct Object0x88 {
    char flag; // +0x00, cleared here
    char unknown_01[0x87];
};

extern "C" Object0x88* FUN_00100100() {
    Object0x88* object = (Object0x88*)FUN_002fea10(sizeof(Object0x88));
    if (object != 0) {
        object->flag = 0;
    }
    return object;
}
