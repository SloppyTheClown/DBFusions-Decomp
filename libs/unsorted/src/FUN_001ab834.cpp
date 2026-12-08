// armcc: 4.1
// 0x1AB834. Clears the int behind the second argument, then returns the int
// at +0x4DC of the first.
struct Object1ab834 {
    unsigned char unknown_000[0x4DC];
    int value;  // +0x4DC
};

extern "C" int FUN_001ab834(Object1ab834* self, int* cleared)
{
    *cleared = 0;
    return self->value;
}
