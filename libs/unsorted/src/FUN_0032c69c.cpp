// armcc: 4.1
// 0x32C69C. Sets a word to 1000 and the byte after it to 1 (retail:
// `str` of 0x3E8 at +0, `strb` of 1 at +4). Probably a small init
// (a 1000 ms timer or count plus an enabled flag); not identified yet.
struct Unknown32c69c {
    int value;            // +0x0, set to 1000
    unsigned char flag;   // +0x4, set to 1
};

extern "C" void FUN_0032c69c(Unknown32c69c *self) {
    self->value = 1000;
    self->flag = 1;
}
