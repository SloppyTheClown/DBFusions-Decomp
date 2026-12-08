// 0x46F978. Stores a halfword into record `index` of a 0x10-byte record array.
// The code only shows the combined offset 0xB240 (+0xB200, then #0x40 because
// strh takes at most an 8-bit offset); where the array starts and where the
// field sits in a record is a guess.
struct Record46f978 {
    unsigned short value;       // +0x0
    unsigned char unknown_2[0xE];
};

struct Owner46f978 {
    unsigned char unknown_0000[0xB240];
    Record46f978 records[1];    // +0xB240, length unknown
};

extern "C" void FUN_0046f978(Owner46f978* owner, int index, unsigned short value)
{
    owner->records[index].value = value;
}
