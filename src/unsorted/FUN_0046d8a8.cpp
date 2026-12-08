// 0x46D8A8. Returns a signed byte from the index-th 0x10-byte record of an
// array inside the object (retail: `add r0, r0, r1, lsl #4`, `add #0xB200`,
// `ldrsb [r0, #0x39]`; the 0xB239 offset is split because it does not fit a
// load immediate). The array start (+0xB230) and the byte's place in a record
// (+0x9) are a guess: only their sum, 0xB239, is in the code.
struct Record46d8a8 {
    char unknown_0[9];
    signed char value;    // +0x9
    char unknown_a[6];    // rest of the 0x10 bytes
};

struct Owner46d8a8 {
    char unknown_0000[0xB230];
    Record46d8a8 records[1];  // +0xB230, count unknown
};

extern "C" int FUN_0046d8a8(Owner46d8a8* owner, int index)
{
    return owner->records[index].value;
}
