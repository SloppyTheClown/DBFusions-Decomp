// 0x5998B0. Fills a 9-byte block with one byte value: the byte is spread to
// all four bytes of a word (v | v << 8 | v << 16) and stored as two words plus
// one byte. An inlined memset of 9 bytes would look the same; the explicit
// form is what matches.
struct Block5998b0 {
    int word_0;           // +0x0
    int word_4;           // +0x4
    unsigned char byte_8; // +0x8
};

extern "C" void FUN_005998b0(Block5998b0* block, int value)
{
    value &= 0xFF;
    value |= value << 8;
    value |= value << 16;
    block->word_0 = value;
    block->word_4 = value;
    block->byte_8 = (unsigned char)value;
}
