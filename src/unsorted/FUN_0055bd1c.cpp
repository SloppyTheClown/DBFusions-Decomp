// 0x55BD1C. Sets up an object: two floats (passed in s0, s1), an int, clears the
// float at +0xC, and copies the word at +0x0 to +0x4. The `.word 0x0` in the
// literal pool is the 0.0f.
struct Object55bd1c {
    int word_00;     // +0x00
    int word_04;     // +0x04, gets a copy of word_00
    float float_08;  // +0x08
    float float_0c;  // +0x0C
    float float_10;  // +0x10
    int value_14;    // +0x14
};

extern "C" void FUN_0055bd1c(Object55bd1c* self, int value, float first, float second)
{
    self->float_08 = first;
    self->float_10 = second;
    self->value_14 = value;
    int word = self->word_00;
    self->float_0c = 0.0f;
    self->word_04 = word;
}
