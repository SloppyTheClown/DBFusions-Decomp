// 0x41A00C. Returns a signed byte from record `index` of a 0x58-byte record
// array (index * 0x58 is built as (i*3 + i*8) << 3). Only the combined offset
// 0x99 is in the code; the array start (+0x48) and field offset (+0x51) are
// a guess (any split with the field inside the 0x58-byte record fits).
struct Record41a00c {
    unsigned char unknown_00[0x51];
    signed char value;  // +0x51
    unsigned char unknown_52[0x58 - 0x52];
};

struct Owner41a00c {
    unsigned char unknown_00[0x48];
    Record41a00c records[1];  // +0x48, length unknown
};

extern "C" int FUN_0041a00c(Owner41a00c* owner, int index)
{
    return owner->records[index].value;
}
