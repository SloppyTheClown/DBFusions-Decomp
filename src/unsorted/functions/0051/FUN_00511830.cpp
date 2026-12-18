// 0x511830: returns &records[index] for the array of 0x6C-byte records at
// +0x24 (index * 0x6C is built as (i*9)*3*4).
struct Record511830 {
    unsigned char unknown[0x6C];
};

struct Owner511830 {
    int unknown_00[9];       // 0x00-0x23
    Record511830* records;   // +0x24
};

extern "C" Record511830* FUN_00511830(Owner511830* owner, int index)
{
    return &owner->records[index];
}
