// armcc: 4.1
// 0x598BB4: maps the byte at +0x0E to 0 (0), 1 (1) or 2 (anything else).
struct Object598bb4 {
    unsigned char unknown_00[0x0E];
    unsigned char state;  // +0x0E
};

extern "C" int FUN_00598bb4(Object598bb4* object)
{
    unsigned char state = object->state;
    if (state == 0)
        return 0;
    if (state == 1)
        return 1;
    return 2;
}
