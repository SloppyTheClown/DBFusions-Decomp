// 0x594D0C. Follows the pointer at +0x1C to an array of 0x28-byte records and
// returns the int at +0xC of the index-th one (retail: index * 0x28 via
// add/lsl, then `ldr [rX, #0xc]`).
struct Record594d0c {
    int unknown_00[3];
    int value;            // +0xC
    int unknown_10[6];    // rest of the 0x28 bytes
};

struct Owner594d0c {
    int unknown_00[7];        // 0x00-0x1B
    Record594d0c* records;    // +0x1C
};

extern "C" int FUN_00594d0c(Owner594d0c* owner, int index)
{
    return owner->records[index].value;
}
