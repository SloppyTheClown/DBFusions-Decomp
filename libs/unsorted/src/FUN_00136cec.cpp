// armcc: 4.1
// 0x136CEC. ORs the two signed bytes at +0x3BCC and +0x3BCD: non-zero when
// either is set (retail: two `ldrsb`, one `orr`). The object is large (over
// 15 KB) and not identified yet.
struct Object136cec {
    char unknown_0000[0x3BCC];
    signed char first;    // +0x3BCC
    signed char second;   // +0x3BCD
};

extern "C" int FUN_00136cec(Object136cec* self)
{
    int first = self->first;
    int second = self->second;
    return second | first;
}
