// armcc: 4.1
// 0x206B6C. Stores two values and a 0 into three consecutive ints at +0xD88
// (#0xC00 + #0x188), written with one `stm`.
struct Object206b6c {
    unsigned char unknown_000[0xD88];
    int first;   // +0xD88
    int second;  // +0xD8C
    int third;   // +0xD90, cleared
};

extern "C" void FUN_00206b6c(Object206b6c* self, int first, int second)
{
    self->first = first;
    self->second = second;
    self->third = 0;
}
