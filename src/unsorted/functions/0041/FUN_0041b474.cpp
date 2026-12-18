// 0x41B474: returns field +0 of records[index] (0x58-byte records). Only the
// sum array-start + field-offset (0x88) is in the code, so the split into a
// 0x88-byte header and a field at +0 of each record is a guess.
struct Record41b474 {
    int value;                   // +0x00
    unsigned char unknown[0x54]; // up to 0x58: the index scale in the code
};

struct Owner41b474 {
    unsigned char unknown_00[0x88];
    Record41b474 records[1];     // +0x88, length unknown
};

extern "C" int FUN_0041b474(Owner41b474* owner, int index)
{
    return owner->records[index].value;
}
